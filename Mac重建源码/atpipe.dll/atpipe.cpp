#include "atpipe.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <limits>
#include <memory>
#include <mutex>
#include <new>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>

#include <dirent.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

#define EXPORT __attribute__((visibility("default")))

enum class PipeKind { Terminal, History, Journal, Embedded, File };

struct Atpipe {
    Atpipe(PipeKind type, const AtpipeHost &binding) : kind(type), host(binding) {}

    PipeKind kind;
    AtpipeHost host;
    std::string pending;

    int32_t script = 0;
    int64_t cursor = 0;
    std::array<char, ATPIPE_SCRIPT_LINE_CAPACITY> line{};
    size_t line_pos = 0;
    size_t line_end = 0;
    bool eof = false;
    bool line_overflow = false;

    std::FILE *file = nullptr;
    std::string filename;
    bool text_eof = false;
};

namespace {

constexpr size_t formatted_columns = 130;
constexpr size_t journal_pending_limit = 4094;
std::mutex binding_lock;
AtpipeHost binding{};
std::atomic<bool> suspend_journal{false};

AtpipeHost current_host() {
    const std::lock_guard<std::mutex> lock(binding_lock);
    return binding;
}

Atpipe *fail(int error) {
    errno = error;
    return nullptr;
}

Atpipe *new_pipe(PipeKind kind, const AtpipeHost &host) {
    auto *pipe = new (std::nothrow) Atpipe(kind, host);
    return pipe ? pipe : fail(ENOMEM);
}

Atpipe *create_output(PipeKind kind) {
    const AtpipeHost host = current_host();
    if (!host.text_length || !host.write_record ||
        (kind == PipeKind::Terminal && !host.terminal_batch) ||
        (kind == PipeKind::Journal && (!host.journal_is_open || !host.journal_flush))) {
        return fail(ENOSYS);
    }
    return new_pipe(kind, host);
}

bool resolve_container(const AtpipeHost &host, int64_t &container) {
    if (container != ATPIPE_TOP_CONTAINER) {
        return true;
    }
    if (!host.top_container) {
        errno = ENOSYS;
        return false;
    }
    container = host.top_container(host.context);
    return true;
}

Atpipe *create_embedded(const AtpipeHost &host, bool local, int64_t container, const char *name) {
    if ((local ? !host.find_local : !host.find_global) || !host.history_diagnostic) {
        return fail(ENOSYS);
    }
    if (local && !resolve_container(host, container)) {
        return nullptr;
    }
    const int32_t script = local ? host.find_local(host.context, container, name)
                                 : host.find_global(host.context, name);
    if (script == 0) {
        const char *type = local ? "LOCALSCRIPT" : "GLOBALSCRIPT";
        const std::string message = std::string("Unable to find ") + type + " \"" + name + "\"\n";
        host.history_diagnostic(host.context, message.c_str());
        return fail(ENOENT);
    }
    if (!host.read_script_line) {
        return fail(ENOSYS);
    }
    Atpipe *pipe = new_pipe(PipeKind::Embedded, host);
    if (pipe) {
        pipe->script = script;
    }
    return pipe;
}

std::string_view trim_method_path(std::string_view value) {
    const size_t first = value.find_first_not_of(" \t");
    if (first == std::string_view::npos) {
        return {};
    }
    return value.substr(first, value.find_last_not_of(" \t") - first + 1);
}

unsigned char ascii_lower(unsigned char byte) {
    return byte >= 'A' && byte <= 'Z' ? byte + ('a' - 'A') : byte;
}

bool ascii_case_equal(std::string_view lhs, std::string_view rhs) {
    return lhs.size() == rhs.size() &&
           std::equal(lhs.begin(), lhs.end(), rhs.begin(), [](unsigned char a, unsigned char b) {
               return ascii_lower(a) == ascii_lower(b);
           });
}

std::string case_matched_entry(const std::filesystem::path &parent, std::string_view name) {
    const std::unique_ptr<DIR, decltype(&closedir)> dir(opendir(parent.c_str()), closedir);
    if (!dir) {
        return {};
    }
    std::string match;
    while (const dirent *entry = readdir(dir.get())) {
        if (ascii_case_equal(entry->d_name, name)) {
            if (!match.empty()) {
                return {}; // A case-sensitive volume may contain both spellings.
            }
            match = entry->d_name;
        }
    }
    return match;
}

std::string find_path(std::string path, int mode) {
    if (path.empty() || access(path.c_str(), mode) == 0) {
        return path;
    }
    // Windows _access normally resolves case through the filesystem.
    const std::filesystem::path requested(path);
    auto resolved = requested.is_absolute() ? requested.root_path() : std::filesystem::path(".");
    for (const auto &part : requested.relative_path()) {
        if (access((resolved / part).c_str(), F_OK) == 0) {
            resolved /= part;
        } else {
            const std::string match = case_matched_entry(resolved, part.native());
            if (match.empty()) {
                return {};
            }
            resolved /= match;
        }
    }
    return access(resolved.c_str(), mode) == 0 ? resolved.native() : std::string();
}

std::string method_filename(std::string_view value) {
    // The original copies back the trimmed choice only if a semicolon is present.
    const size_t separator = value.find(';');
    if (separator == std::string_view::npos) {
        return std::string(value);
    }
    const std::string first(trim_method_path(value.substr(0, separator)));
    if (!find_path(first, F_OK).empty()) {
        return first;
    }
    return std::string(trim_method_path(value.substr(separator + 1)));
}

std::string script_location(std::string_view name, std::string_view search_path) {
    if (name.empty()) {
        return {};
    }
    std::string stem(name);
    if (auto path = find_path(stem, R_OK); !path.empty()) {
        return path;
    }
    if (auto path = find_path(stem + ".ebs", R_OK); !path.empty()) {
        return path;
    }
    while (!search_path.empty()) {
        const size_t separator = search_path.find(';');
        std::string prefix(search_path.substr(0, separator));
        if (!prefix.empty()) {
            if (prefix.back() != '/') {
                prefix += '/';
            }
            if (auto path = find_path(prefix + stem, R_OK); !path.empty()) {
                return path;
            }
            if (auto path = find_path(prefix + stem + ".ebs", R_OK); !path.empty()) {
                return path;
            }
        }
        if (separator == std::string_view::npos) {
            break;
        }
        search_path.remove_prefix(separator + 1);
    }
    return {};
}

Atpipe *create_file(const AtpipeHost &host, std::string_view name) {
    if (!host.script_path || !host.history_diagnostic) {
        return fail(ENOSYS);
    }
    const char *search_path = host.script_path(host.context);
    std::string filename = script_location(name, search_path ? search_path : "");
    if (filename.empty()) {
        const std::string base(name);
        const std::string message = "Unable to find script file " + base + " or " + base + ".ebs\n";
        host.history_diagnostic(host.context, message.c_str());
        return fail(ENOENT);
    }
    std::unique_ptr<Atpipe> pipe(new_pipe(PipeKind::File, host));
    if (!pipe) {
        return nullptr;
    }
    pipe->filename = std::move(filename);
    const int fd = open(pipe->filename.c_str(), O_RDONLY | O_CLOEXEC | O_NONBLOCK);
    if (fd < 0) {
        return nullptr;
    }
    struct stat info{};
    if (fstat(fd, &info) != 0) {
        const int error = errno;
        close(fd);
        return fail(error);
    }
    if (!S_ISREG(info.st_mode)) {
        close(fd);
        return fail(S_ISDIR(info.st_mode) ? EISDIR : EINVAL);
    }
    pipe->file = fdopen(fd, "r");
    if (!pipe->file) {
        const int error = errno;
        close(fd);
        return fail(error);
    }
    return pipe.release();
}

struct TerminalBatch {
    explicit TerminalBatch(const AtpipeHost &binding) : host(binding) {}

    void send() {
        if (used != 0) {
            host.terminal_batch(host.context, rows, used);
            used = 0;
        }
    }

    void append(std::string_view line) {
        constexpr size_t text_columns = ATPIPE_TERMINAL_COLUMNS - 1;
        do {
            if (used == ATPIPE_TERMINAL_ROWS) {
                send();
            }
            auto &row = rows[used++];
            const size_t count = std::min(line.size(), text_columns);
            std::memset(row, ' ', sizeof(row));
            if (count != 0) {
                std::memcpy(row, line.data(), count);
                line.remove_prefix(count);
            }
        } while (!line.empty());
    }

    const AtpipeHost &host;
    char rows[ATPIPE_TERMINAL_ROWS][ATPIPE_TERMINAL_COLUMNS];
    size_t used = 0;
};

bool write_line(const AtpipeHost &host, AtpipeOutput output, std::string_view line,
                TerminalBatch &terminal) {
    const bool journal = output == ATPIPE_JOURNAL;
    if (journal && !host.journal_is_open(host.context)) {
        return true;
    }
    const int64_t effective = host.text_length(host.context, line.data(), line.size());
    if (effective > 0 && static_cast<uint64_t>(effective) > line.size()) {
        errno = EIO;
        return false;
    }
    line = line.substr(0, effective > 0 ? static_cast<size_t>(effective) : 0);
    if (line.empty() && !journal) {
        host.write_record(host.context, output, " ", 1);
    }
    for (size_t offset = 0; offset < line.size(); offset += formatted_columns) {
        const auto record = line.substr(offset, formatted_columns);
        host.write_record(host.context, output, record.data(), record.size());
    }
    if (journal) {
        host.journal_flush(host.context);
    } else if (output == ATPIPE_TERMINAL) {
        terminal.append(line);
    }
    return true;
}

int write_output(Atpipe &pipe, const char *text, size_t size) {
    const bool journal = pipe.kind == PipeKind::Journal;
    const bool history = pipe.kind == PipeKind::History;
    if (journal && suspend_journal.load()) {
        return 1;
    }
    if ((text == nullptr && size != 0) || size > static_cast<size_t>(PTRDIFF_MAX)) {
        errno = EINVAL;
        return 0;
    }
    if (!journal && size == 2 && text[1] == '\0') {
        if (text[0] == '\x0e') {
            return 1;
        }
        if (text[0] == '\x0f') {
            text = "\n";
            size = 1;
        }
    }
    if (size != 0) {
        pipe.pending.append(text, strnlen(text, size));
    }

    const AtpipeOutput output = journal ? ATPIPE_JOURNAL : history ? ATPIPE_HISTORY : ATPIPE_TERMINAL;
    TerminalBatch terminal(pipe.host);
    bool ok = true;
    size_t start = 0;
    for (size_t end = pipe.pending.find_first_of("\r\n"); end != std::string::npos;
         end = pipe.pending.find_first_of("\r\n", start)) {
        if (journal) {
            ok = write_line(pipe.host, output, "TOEO", terminal) && ok;
        }
        size_t next = end + 1;
        if (pipe.pending[end] == '\r' && pipe.pending[next] == '\n') {
            ++next;
        }
        pipe.pending[end] = '\0';
        ok = write_line(pipe.host, output,
                        std::string_view(pipe.pending.data() + start, end - start), terminal) && ok;
        start = next;
    }
    pipe.pending.erase(0, start);
    if (journal) {
        if (pipe.pending.size() > journal_pending_limit) {
            pipe.pending.resize(journal_pending_limit);
        }
        if (start != 0) {
            ok = write_line(pipe.host, output, "QUIT", terminal) && ok;
        }
    }
    terminal.send();
    return ok ? 1 : 0;
}

int64_t read_embedded(Atpipe &pipe, void *bytes, size_t capacity) {
    if (pipe.line_overflow) {
        errno = EOVERFLOW;
        return -1;
    }
    if (pipe.line_pos == pipe.line_end) {
        const int64_t count = pipe.host.read_script_line(pipe.host.context, pipe.script,
                                                        &pipe.cursor, pipe.line.data(),
                                                        pipe.line.size());
        if (count < 0) {
            pipe.eof = true;
            return 0;
        }
        if (static_cast<uint64_t>(count) >= pipe.line.size()) {
            pipe.line_overflow = true;
            pipe.host.history_diagnostic(pipe.host.context,
                                         "EBSCRIPT line exceeds 255 bytes; read stopped.\n");
            errno = EOVERFLOW;
            return -1;
        }
        pipe.line_pos = 0;
        pipe.line_end = static_cast<size_t>(count) + 1;
        pipe.line[pipe.line_end - 1] = '\n';
    }
    const size_t count = std::min(capacity, pipe.line_end - pipe.line_pos);
    if (count != 0) {
        std::memcpy(bytes, pipe.line.data() + pipe.line_pos, count);
        pipe.line_pos += count;
    }
    return static_cast<int64_t>(count);
}

int file_byte(Atpipe &pipe) {
    if (pipe.text_eof) {
        return EOF;
    }
    const int byte = std::fgetc(pipe.file);
    if (byte == 0x1a) {
        pipe.text_eof = true;
        return EOF;
    }
    if (byte == '\r') {
        const int next = std::fgetc(pipe.file);
        if (next == '\n') {
            return '\n';
        }
        if (next != EOF) {
            std::ungetc(next, pipe.file);
        }
    }
    return byte;
}

int64_t read_file(Atpipe &pipe, void *bytes, size_t capacity) {
    auto *destination = static_cast<unsigned char *>(bytes);
    size_t count = 0;
    while (count < capacity) {
        const int byte = file_byte(pipe);
        if (byte == EOF) {
            break;
        }
        destination[count++] = static_cast<unsigned char>(byte);
    }
    if (count == 0) {
        if (std::ferror(pipe.file)) {
            return -1;
        }
        if (pipe.text_eof || std::feof(pipe.file)) {
            pipe.eof = true;
        }
    }
    return static_cast<int64_t>(count);
}

} // namespace

extern "C" {

EXPORT int atpipe_bind_host(const AtpipeHost *host) {
    if (host && (host->abi_version != ATPIPE_HOST_ABI_V1 || host->struct_size < sizeof(AtpipeHost))) {
        errno = EINVAL;
        return 0;
    }
    const std::lock_guard<std::mutex> lock(binding_lock);
    binding = host ? *host : AtpipeHost{};
    return 1;
}

EXPORT Atpipe *create_aphis_rtopipe(void) {
    return create_output(PipeKind::History);
}

EXPORT Atpipe *create_apjrnl_rtopipe(void) {
    return create_output(PipeKind::Journal);
}

EXPORT Atpipe *create_apterm_rtopipe(void) {
    return create_output(PipeKind::Terminal);
}

EXPORT void suspend_apjrnl_rtopipe(int32_t mode) {
    suspend_journal.store(mode == 1);
}

EXPORT Atpipe *rtopipe_create_ap_global(const char *name) {
    if (!name) {
        return fail(EINVAL);
    }
    try {
        return create_embedded(current_host(), false, 0, name);
    } catch (const std::bad_alloc &) {
        return fail(ENOMEM);
    } catch (const std::length_error &) {
        return fail(EOVERFLOW);
    }
}

EXPORT Atpipe *rtopipe_create_ap_local(int64_t container, const char *name) {
    if (!name) {
        return fail(EINVAL);
    }
    try {
        return create_embedded(current_host(), true, container, name);
    } catch (const std::bad_alloc &) {
        return fail(ENOMEM);
    } catch (const std::length_error &) {
        return fail(EOVERFLOW);
    }
}

EXPORT Atpipe *rtopipe_create_ap_meth(int64_t container, const char *method, int32_t *status) {
    if (!status) {
        return fail(EINVAL);
    }
    const AtpipeHost host = current_host();
    if (!method || !host.method_info) {
        *status = 1;
        return fail(method ? ENOSYS : EINVAL);
    }
    if (!resolve_container(host, container)) {
        *status = 1;
        return nullptr;
    }
    int64_t kind = -1;
    std::array<char, ATPIPE_METHOD_NAME_CAPACITY> name{};
    if (host.method_info(host.context, container, method, &kind, name.data(), name.size()) != 1) {
        *status = 1;
        return fail(EIO);
    }
    if (kind != 0 && kind != 1 && kind != 2) {
        *status = 0;
        errno = 0;
        return nullptr;
    }
    if (name.back() != '\0' && std::memchr(name.data(), 0, name.size()) == nullptr) {
        *status = 1;
        return fail(EOVERFLOW);
    }
    Atpipe *pipe = nullptr;
    try {
        pipe = kind == 2 ? create_file(host, method_filename(name.data()))
                         : create_embedded(host, kind == 0, container, name.data());
    } catch (const std::bad_alloc &) {
        errno = ENOMEM;
    } catch (const std::length_error &) {
        errno = EOVERFLOW;
    }
    if (!pipe) {
        *status = 1;
    }
    return pipe;
}

EXPORT int atpipe_write(Atpipe *pipe, const char *text, size_t size) {
    if (!pipe || pipe->kind == PipeKind::Embedded || pipe->kind == PipeKind::File) {
        errno = pipe ? EBADF : EINVAL;
        return 0;
    }
    try {
        return write_output(*pipe, text, size);
    } catch (const std::bad_alloc &) {
        errno = ENOMEM;
    } catch (const std::length_error &) {
        errno = EOVERFLOW;
    }
    return 0;
}

EXPORT int64_t atpipe_read(Atpipe *pipe, void *bytes, size_t capacity) {
    if (!pipe || (!bytes && capacity != 0) || capacity > static_cast<size_t>(INT64_MAX)) {
        errno = EINVAL;
        return -1;
    }
    if (pipe->kind == PipeKind::Embedded) {
        return read_embedded(*pipe, bytes, capacity);
    }
    if (pipe->kind == PipeKind::File) {
        return read_file(*pipe, bytes, capacity);
    }
    errno = EBADF;
    return -1;
}

EXPORT int atpipe_flush(Atpipe *pipe) {
    if (!pipe) {
        errno = EINVAL;
        return 0;
    }
    return !pipe->file || std::fflush(pipe->file) == 0;
}

EXPORT int atpipe_eof(const Atpipe *pipe) {
    return pipe && pipe->eof;
}

EXPORT const char *atpipe_description(const Atpipe *pipe) {
    if (!pipe) {
        return nullptr;
    }
    switch (pipe->kind) {
        case PipeKind::Terminal:
        case PipeKind::Journal:
            return "a+ terminal output pipe";
        case PipeKind::History:
            return "a+ history output pipe";
        case PipeKind::Embedded:
            return "*ebscript*";
        case PipeKind::File:
            return pipe->filename.c_str();
    }
    return nullptr;
}

EXPORT int atpipe_close(Atpipe *pipe) {
    const int result = !pipe || !pipe->file || std::fclose(pipe->file) == 0;
    delete pipe;
    return result;
}

} // extern "C"
