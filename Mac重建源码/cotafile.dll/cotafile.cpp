#include "cotafile.h"

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstdio>
#include <cstdlib>
#include <fcntl.h>
#include <limits>
#include <mutex>
#include <sys/stat.h>
#include <unistd.h>
#include <unordered_map>
#include <utility>

namespace {

using std::string;
using std::string_view;
using std::filesystem::path;

constexpr string_view details = "Property Package Details";
constexpr string_view object_type = "Object Type";
constexpr string_view package_name = "Property Package Name";
constexpr string_view package_description = "Property Package Description";
constexpr string_view properties = "Properties";
constexpr string_view property_count = "Number of Properties";
constexpr string_view flash = "Flash";
constexpr string_view calc_routine = "CalcRoutine";
constexpr string_view display_name = "ObjectDisplayName";
constexpr string_view missing_value = "Invalid";
constexpr string_view begin_bkp = "[Begin BKP File]";
constexpr string_view end_bkp = "[End BKP File]";
constexpr string_view crlf = "\r\n";
constexpr std::size_t profile_value_limit = 254;
constexpr std::uint32_t property_list_limit = 65535;

std::mutex file_write_mutex;

struct FileDescriptor {
    int value;
    explicit FileDescriptor(int descriptor) : value(descriptor) {}
    ~FileDescriptor() { if (value >= 0) close(value); }
    FileDescriptor(const FileDescriptor&) = delete;
    FileDescriptor& operator=(const FileDescriptor&) = delete;
};

enum class ReadStatus { ok, missing, failed };
struct FileData {
    ReadStatus status;
    string bytes;
};

bool valid_path(const path& file)
{
    return !file.empty() && file.native().find('\0') == string::npos;
}

FileData read_file(const path& file)
{
    if (!valid_path(file)) return {ReadStatus::failed, {}};
    FileDescriptor fd(open(file.c_str(), O_RDONLY | O_CLOEXEC | O_NONBLOCK));
    if (fd.value < 0) return {errno == ENOENT ? ReadStatus::missing : ReadStatus::failed, {}};
    struct stat info {};
    if (fstat(fd.value, &info) != 0 || !S_ISREG(info.st_mode)) return {ReadStatus::failed, {}};

    string bytes;
    std::array<char, 16384> buffer;
    while (true) {
        const ssize_t count = read(fd.value, buffer.data(), buffer.size());
        if (count < 0 && errno == EINTR) continue;
        if (count < 0) return {ReadStatus::failed, {}};
        if (count == 0) return {ReadStatus::ok, std::move(bytes)};
        if (string_view(buffer.data(), static_cast<std::size_t>(count)).find('\0') != string_view::npos) {
            return {ReadStatus::failed, {}};
        }
        bytes.append(buffer.data(), static_cast<std::size_t>(count));
    }
}

bool replace_file(const path& file, string_view bytes)
{
    if (!valid_path(file)) return false;
    struct stat info {};
    mode_t mode = S_IRUSR | S_IWUSR;
    if (lstat(file.c_str(), &info) == 0) {
        if (!S_ISREG(info.st_mode)) return false;
        FileDescriptor existing(open(file.c_str(), O_WRONLY | O_NOFOLLOW | O_CLOEXEC | O_NONBLOCK));
        if (existing.value < 0) return false;
        mode = info.st_mode & (S_IRWXU | S_IRWXG | S_IRWXO);
    } else if (errno != ENOENT) {
        return false;
    }

    string temporary = (file.parent_path() / ".cotafile.XXXXXX").native();
    FileDescriptor fd(mkstemp(temporary.data()));
    if (fd.value < 0) return false;

    bool ok = fchmod(fd.value, mode) == 0;
    while (ok && !bytes.empty()) {
        const std::size_t size = std::min(bytes.size(), std::size_t{65536});
        const ssize_t count = write(fd.value, bytes.data(), size);
        if (count < 0 && errno == EINTR) continue;
        ok = count > 0;
        if (ok) bytes.remove_prefix(static_cast<std::size_t>(count));
    }
    const bool closed = close(std::exchange(fd.value, -1)) == 0;
    if (ok && closed && rename(temporary.c_str(), file.c_str()) == 0) return true;
    unlink(temporary.c_str());
    return false;
}

struct Line {
    string_view text;
    std::size_t begin;
    std::size_t after;
};

std::vector<Line> split_lines(string_view bytes)
{
    std::vector<Line> lines;
    for (std::size_t offset = 0; offset < bytes.size();) {
        const std::size_t lf = bytes.find('\n', offset);
        const std::size_t after = lf == string_view::npos ? bytes.size() : lf + 1;
        std::size_t end = lf == string_view::npos ? bytes.size() : lf;
        if (lf != string_view::npos && end > offset && bytes[end - 1] == '\r') --end;
        lines.push_back({bytes.substr(offset, end - offset), offset, after});
        offset = after;
    }
    return lines;
}

string_view trim(string_view value)
{
    constexpr string_view space = " \t\r\n\v\f";
    const auto first = value.find_first_not_of(space);
    if (first == string_view::npos) return {};
    return value.substr(first, value.find_last_not_of(space) - first + 1);
}

string fold_name(string_view value)
{
    string folded(value);
    for (char& c : folded) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    }
    return folded;
}

struct ProfileKey {
    Line line;
    string_view value;
};
struct ProfileSection {
    std::size_t insertion;
    std::unordered_map<string, ProfileKey> keys;
};
using Fields = std::vector<std::pair<string, string_view>>;

class Profile {
public:
    explicit Profile(string_view bytes) : bytes_(bytes), new_section_(bytes.size())
    {
        ProfileSection* active = nullptr;
        bool in_bkp = false;
        for (const Line& line : split_lines(bytes)) {
            if (line.text == begin_bkp) {
                new_section_ = std::min(new_section_, line.begin);
                active = nullptr;
                in_bkp = true;
            }
            if (in_bkp) {
                if (line.text == end_bkp) in_bkp = false;
                continue;
            }
            const auto text = trim(line.text);
            if (text.starts_with('[') && text.ends_with(']')) {
                auto [section, inserted] = sections_.try_emplace(
                    fold_name(trim(text.substr(1, text.size() - 2))), ProfileSection{line.after, {}});
                active = inserted ? &section->second : nullptr;
                continue;
            }
            if (!active || text.empty() || text.starts_with(';')) continue;
            const auto eq = text.find('=');
            if (eq == string_view::npos) continue;
            auto value = trim(text.substr(eq + 1));
            if (value.size() >= 2 && (value.front() == '"' || value.front() == '\'') &&
                value.front() == value.back()) {
                value = value.substr(1, value.size() - 2);
            }
            active->keys.try_emplace(fold_name(trim(text.substr(0, eq))), ProfileKey{line, value});
            active->insertion = line.after;
        }
    }

    string_view value(string_view section, string_view key) const
    {
        const auto found = sections_.find(fold_name(section));
        if (found == sections_.end()) return missing_value;
        const auto field = found->second.keys.find(fold_name(key));
        if (field == found->second.keys.end()) return missing_value;
        return field->second.value.substr(0, profile_value_limit);
    }

    string update(string_view section, const Fields& fields) const
    {
        struct Edit {
            std::size_t offset;
            std::size_t length;
            string value;
        };
        std::vector<Edit> edits;
        string addition;
        const auto found = sections_.find(fold_name(section));
        const bool new_section = found == sections_.end();
        const auto insertion = new_section ? new_section_ : found->second.insertion;
        if (new_section) addition = "[" + string(section) + "]" + string(crlf);
        for (const auto& [key, value] : fields) {
            if (!new_section) {
                const auto field = found->second.keys.find(fold_name(key));
                if (field != found->second.keys.end()) {
                    const auto& line = field->second.line;
                    // Preserve key casing, indentation, and the existing line ending.
                    const auto prefix = line.text.substr(0, line.text.find('=') + 1);
                    edits.push_back({line.begin, line.text.size(), string(prefix) + string(value)});
                    continue;
                }
            }
            addition.append(key).append("=").append(value).append(crlf);
        }
        if (!addition.empty()) {
            if (insertion != 0 && bytes_[insertion - 1] != '\n') addition.insert(0, crlf);
            edits.push_back({insertion, 0, std::move(addition)});
        }
        std::sort(edits.begin(), edits.end(), [](const Edit& a, const Edit& b) {
            return a.offset > b.offset;
        });
        string output(bytes_);
        for (const auto& edit : edits) output.replace(edit.offset, edit.length, edit.value);
        return output;
    }

private:
    string_view bytes_;
    std::size_t new_section_;
    std::unordered_map<string, ProfileSection> sections_;
};

bool is_profile_text(string_view value)
{
    return value.find_first_of(string_view("\r\n\0", 3)) == string_view::npos;
}

int write_fields(const path& file, string_view section, const Fields& fields)
{
    if (trim(section).empty() || !is_profile_text(section) ||
        section.find_first_of("[]") != string_view::npos ||
        std::any_of(fields.begin(), fields.end(), [](const auto& entry) {
            return !is_profile_text(entry.second);
        })) return 0;
    if (fields.empty()) return 1;

    std::lock_guard lock(file_write_mutex);
    const auto data = read_file(file);
    if (data.status == ReadStatus::failed) return 0;
    return replace_file(file, Profile(data.bytes).update(section, fields));
}

string read_value(const path& file, string_view section, string_view key)
{
    const auto data = read_file(file);
    return string(Profile(data.bytes).value(section, key));
}

int read_text(const path& file, string_view section, string_view key, string& result,
              bool zero_on_missing = false)
{
    const string value = read_value(file, section, key);
    if (value == missing_value && zero_on_missing) return 0;
    if (!value.empty() && value != missing_value) result = value;
    return static_cast<int>(value.size());
}

std::int32_t profile_integer(string_view value)
{
    // The Windows UCRT atoi saturates to a signed 32-bit value.
    const long parsed = std::strtol(string(value).c_str(), nullptr, 10);
    return static_cast<std::int32_t>(std::clamp(
        parsed, static_cast<long>(std::numeric_limits<std::int32_t>::min()),
        static_cast<long>(std::numeric_limits<std::int32_t>::max())));
}

struct BackupBlock {
    std::vector<Line> lines;
    std::size_t begin;
    std::size_t end;
};

BackupBlock backup_block(string_view bytes)
{
    auto lines = split_lines(bytes);
    const auto start = std::find_if(lines.begin(), lines.end(),
                                    [](const Line& line) { return line.text == begin_bkp; });
    const auto finish = std::find_if(start == lines.end() ? start : start + 1, lines.end(),
                                     [](const Line& line) { return line.text == end_bkp; });
    const auto first_index = static_cast<std::size_t>(start - lines.begin());
    const auto last_index = static_cast<std::size_t>(finish - lines.begin());
    return {std::move(lines), first_index, last_index};
}

} // namespace

CCOTAFile::CCOTAFile(path file) : path_(std::move(file)) {}
CCOTAFile::CCOTAFile(const CCOTAFile&) = default;
CCOTAFile::CCOTAFile(CCOTAFile&& other) : path_(other.path_) {}
CCOTAFile::~CCOTAFile() = default;
CCOTAFile& CCOTAFile::operator=(const CCOTAFile&) = default;
CCOTAFile& CCOTAFile::operator=(CCOTAFile&& other) { return *this = other; }

int CCOTAFile::ReadObjectType(std::int32_t& result) const
{
    const string value = read_value(path_, details, object_type);
    if (!value.empty() && value != missing_value) result = profile_integer(value);
    return static_cast<int>(value.size());
}

int CCOTAFile::ReadPropPkgName(string& result) const
{
    const string value = read_value(path_, details, package_name);
    if (!value.empty() && value != missing_value) result = value;
    if (value == missing_value) {
        string_view name = path_.native();
        const auto slash = name.find_last_of('/');
        if (slash != string_view::npos) name.remove_prefix(slash + 1);
        const auto backslash = name.find_last_of('\\');
        if (backslash != string_view::npos && backslash > 0) name.remove_prefix(backslash + 1);
        const auto dot = name.find_last_of('.');
        if (dot != string_view::npos && dot > 0) result.assign(name.substr(0, dot));
    }
    return static_cast<int>(value.size());
}

int CCOTAFile::ReadPropPkgDesc(string& result) const
{
    return read_text(path_, details, package_description, result);
}

int CCOTAFile::ReadNoOfProperties(std::uint32_t& result) const
{
    const string value = read_value(path_, properties, property_count);
    if (!value.empty() && value != missing_value) {
        result = static_cast<std::uint32_t>(profile_integer(value));
    }
    return static_cast<int>(value.size());
}

int CCOTAFile::ReadPropCalcRotnName(string_view property, string& result) const
{
    return read_text(path_, property, calc_routine, result);
}

int CCOTAFile::ReadPropCalcRotnObjDispName(string_view property, string& result) const
{
    return read_text(path_, property, display_name, result, true);
}

int CCOTAFile::ReadFlashCalcRotnName(string& result) const
{
    return read_text(path_, flash, calc_routine, result, true);
}

int CCOTAFile::ReadFlashCalcRotnObjDispName(string& result) const
{
    return read_text(path_, flash, display_name, result);
}

int CCOTAFile::GetPropList(std::vector<string>& names) const
{
    const auto data = read_file(path_);
    const Profile profile(data.bytes);
    const auto count_text = profile.value(properties, property_count);
    if (count_text.empty()) return 0;
    const auto count = count_text == missing_value ? 0 :
        static_cast<std::uint32_t>(profile_integer(count_text));
    if (count > property_list_limit) return 0;

    names.resize(count);
    int last = 0;
    for (std::uint32_t i = 0; i < count; ++i) {
        const auto value = profile.value(properties, "Property" + std::to_string(i + 1));
        last = static_cast<int>(value.size());
        if (last == 0) return 0;
        if (value != missing_value) names[i] = value;
    }
    return last;
}

int CCOTAFile::WriteObjectType(std::int32_t value) const
{
    return write_fields(path_, details, {{string(object_type), std::to_string(value)}});
}

int CCOTAFile::WritePropPkgName(string_view value) const
{
    return write_fields(path_, details, {{string(package_name), value}});
}

int CCOTAFile::WritePropPkgDesc(string_view value) const
{
    return write_fields(path_, details, {{string(package_description), value}});
}

int CCOTAFile::WriteNoOfProperties(std::uint32_t value) const
{
    return write_fields(path_, properties, {{string(property_count), std::to_string(value)}});
}

int CCOTAFile::WritePropNames(const std::vector<string>& names) const
{
    if (names.size() > std::numeric_limits<std::uint32_t>::max()) return 0;
    Fields fields;
    fields.reserve(names.size());
    for (std::size_t i = 0; i < names.size(); ++i) {
        fields.emplace_back("Property" + std::to_string(i + 1), names[i]);
    }
    return write_fields(path_, properties, fields);
}

int CCOTAFile::WritePropCalcRotnName(string_view property, string_view value) const
{
    return write_fields(path_, property, {{string(calc_routine), value}});
}

int CCOTAFile::WritePropCalcRotnObjDispName(string_view property, string_view value) const
{
    return write_fields(path_, property, {{string(display_name), value}});
}

int CCOTAFile::WriteFlashCalcRotnName(string_view value) const
{
    return write_fields(path_, flash, {{string(calc_routine), value}});
}

int CCOTAFile::WriteFlashCalcRotnObjDispName(string_view value) const
{
    return write_fields(path_, flash, {{string(display_name), value}});
}

int CCOTAFile::ReadBKPContents(std::vector<string>& result) const
{
    const auto data = read_file(path_);
    if (data.status != ReadStatus::ok) return 0;
    const auto block = backup_block(data.bytes);
    if (block.begin == block.lines.size()) return 1;
    if (block.end == block.lines.size()) return 0;
    for (std::size_t i = block.begin + 1; i < block.end; ++i) {
        result.emplace_back(block.lines[i].text);
    }
    return 1;
}

int CCOTAFile::WriteBKPContents(const std::vector<string>& lines) const
{
    for (const string& line : lines) {
        if (!is_profile_text(line) || line == end_bkp) return 0;
    }
    std::lock_guard lock(file_write_mutex);
    const auto data = read_file(path_);
    if (data.status == ReadStatus::failed) return 0;
    const auto block = backup_block(data.bytes);
    const bool exists = block.begin < block.lines.size();
    if (exists && block.end == block.lines.size()) return 0;

    const auto prefix = exists ? block.lines[block.begin].begin : data.bytes.size();
    string output = data.bytes.substr(0, prefix);
    if (!output.empty() && output.back() != '\n') output.append(crlf);
    output.append(begin_bkp).append(crlf);
    for (const string& line : lines) output.append(line).append(crlf);
    output.append(end_bkp);
    if (exists) {
        const auto& end = block.lines[block.end];
        output.append(data.bytes, end.begin + end.text.size(), string::npos);
    }
    return replace_file(path_, output);
}

int CCOTAFile::CreateBKPFile(const path& destination) const
{
    if (!valid_path(destination)) return 0;
    std::lock_guard lock(file_write_mutex);
    std::error_code error;
    if (std::filesystem::equivalent(path_, destination, error)) return 0;

    std::vector<string> lines;
    if (!ReadBKPContents(lines)) return 0;
    string output;
    for (const string& line : lines) output.append(line).append(crlf);
    return replace_file(destination, output);
}

int CCOTAFile::IsBKPStuffEmpty() const
{
    const auto data = read_file(path_);
    if (data.status != ReadStatus::ok) return 0;
    const auto block = backup_block(data.bytes);
    return block.begin == block.lines.size() ||
           (block.end < block.lines.size() && block.end == block.begin + 1);
}
