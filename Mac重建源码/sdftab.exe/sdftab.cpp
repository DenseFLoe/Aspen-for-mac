#include "report_backend.h"

#include <algorithm>
#include <array>
#include <charconv>
#include <dlfcn.h>
#include <iostream>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace {

struct Table {
    std::string_view name;
    uint32_t kind;
    uint32_t selector;
    const char *library;
    const char *symbol;
    int64_t variant;
};

struct Group {
    std::string_view name;
    std::span<const std::string_view> entries;
};

#include "catalog.inc"

constexpr std::size_t pageSize = 20;
constexpr std::size_t matchLimit = 20;
constexpr uint32_t keyed = 2;
constexpr int runtimeError = 2;

std::string_view trimRight(std::string_view text)
{
    const auto last = text.find_last_not_of(' ');
    return text.substr(0, last == text.npos ? 0 : last + 1);
}

std::optional<std::string> readRecord(std::size_t width)
{
    std::string record;
    if (!std::getline(std::cin, record))
        return std::nullopt;
    if (!record.empty() && record.back() == '\r')
        record.pop_back();
    record.resize(std::min(record.size(), width));
    for (auto &ch : record) {
        if (ch >= 'a' && ch <= 'z')
            ch = static_cast<char>(ch - 'a' + 'A');
    }
    record.resize(trimRight(record).size());
    return record;
}

bool askYesNo(std::string_view prompt)
{
    while (std::cin) {
        std::cout << prompt << '\n';
        const auto answer = readRecord(79);
        if (!answer)
            break;
        const auto first = answer->find_first_not_of(' ');
        if (first != answer->npos && (*answer)[first] == 'Y')
            return true;
        if (first != answer->npos && (*answer)[first] == 'N')
            return false;
        std::cout << "Please answer yes or no\n";
    }
    return false;
}

std::vector<std::size_t> findNames(std::span<const std::string_view> names,
                                   std::string query, std::size_t width)
{
    // The source appends a trailing wildcard when the field has room for it.
    if (query.size() < width && !query.ends_with('?'))
        query.push_back('?');
    const bool leading = query.starts_with('?');
    const bool trailing = query.ends_with('?');
    std::string_view pattern = query;
    if (leading)
        pattern.remove_prefix(1);
    if (trailing && !pattern.empty())
        pattern.remove_suffix(1);

    std::vector<std::size_t> matches;
    for (std::size_t i = 0; i < names.size(); ++i) {
        const auto name = names[i];
        bool matchesPattern;
        if (leading && trailing)
            matchesPattern = name.find(pattern) != name.npos;
        else if (leading)
            matchesPattern = name.ends_with(pattern);
        else if (trailing)
            matchesPattern = name.starts_with(pattern);
        else
            matchesPattern = name == pattern;
        if (matchesPattern)
            matches.push_back(i);
    }
    return matches;
}

enum class NumberResult { next, valid, outOfRange, invalid, end };

struct MenuNumber {
    NumberResult result;
    std::size_t index = 0;
};

MenuNumber readNumber(std::string_view prompt, std::size_t count)
{
    while (true) {
        std::cout << prompt << '\n';
        const auto record = readRecord(5);
        if (!record)
            return {NumberResult::end};
        if (record->empty())
            return {NumberResult::next};
        if (record->starts_with('*') || record->starts_with(';'))
            continue;

        std::string_view field = *record;
        const auto first = field.find_first_not_of(' ');
        field.remove_prefix(first);
        if (field.starts_with('+'))
            field.remove_prefix(1);
        std::size_t number = 0;
        const auto end = field.data() + field.size();
        const auto result = std::from_chars(field.data(), end, number);
        if (result.ec != std::errc{} || result.ptr != end)
            return {NumberResult::invalid};
        if (number == 0 || number > count)
            return {NumberResult::outOfRange};
        return {NumberResult::valid, number - 1};
    }
}

std::optional<std::size_t> showPages(std::span<const std::string_view> names,
                                     std::string_view prompt)
{
    for (std::size_t i = 0; i < names.size();) {
        std::cout << i + 1 << "  " << names[i] << '\n';
        ++i;
        if (i % pageSize != 0 && i != names.size())
            continue;
        const auto selection = readNumber(prompt, names.size());
        if (selection.result == NumberResult::end)
            return std::nullopt;
        if (selection.result == NumberResult::valid)
            return selection.index;
        if (selection.result == NumberResult::invalid)
            i = 0;
    }
    return std::nullopt;
}

std::optional<std::size_t> chooseMatch(std::span<const std::string_view> names,
                                       std::span<const std::size_t> matches)
{
    if (matches.size() == 1)
        return matches.front();
    while (std::cin) {
        for (std::size_t i = 0; i < matches.size(); ++i)
            std::cout << i + 1 << "  " << names[matches[i]] << '\n';
        const auto answer = readNumber("Enter the number of the name to report:", matches.size());
        if (answer.result == NumberResult::valid)
            return matches[answer.index];
        if (answer.result == NumberResult::end || answer.result == NumberResult::outOfRange)
            break;
    }
    return std::nullopt;
}

void narrowSearch(std::size_t count)
{
    std::cout << count << " matching inquiries. Please narrow search.\n";
}

constexpr auto tableNames = [] {
    std::array<std::string_view, std::size(tables)> names{};
    for (std::size_t i = 0; i < names.size(); ++i)
        names[i] = tables[i].name;
    return names;
}();

std::optional<std::string> chooseEntry(const Group &group)
{
    while (std::cin) {
        std::cout << "Enter <CR> to get a list or enter the name of the "
                  << group.name << ":\n";
        auto entry = readRecord(19);
        if (!entry)
            break;
        if (entry->empty()) {
            const auto index = showPages(group.entries,
                "Enter the entry number or press Return to continue.");
            if (index)
                return std::string(group.entries[*index]);
            continue;
        }
        const auto matches = findNames(group.entries, *entry, 19);
        if (matches.empty()) {
            // Windows still gives unlisted keys to the engine and handles its status 999.
            if (entry->ends_with('?'))
                entry->pop_back();
            return entry;
        }
        if (matches.size() > matchLimit) {
            narrowSearch(matches.size());
            continue;
        }
        const auto index = chooseMatch(group.entries, matches);
        if (index)
            return std::string(group.entries[*index]);
    }
    return std::nullopt;
}

class ReportBackend {
public:
    ~ReportBackend()
    {
        if (handle_)
            dlclose(handle_);
    }

    bool open(const char *path)
    {
        handle_ = dlopen(path, RTLD_NOW | RTLD_LOCAL | RTLD_FIRST);
        if (!handle_) {
            std::cerr << "sdftab: cannot open report backend: " << dlerror() << '\n';
            return false;
        }
        report_ = reinterpret_cast<decltype(report_)>(dlsym(handle_, "sdftab_report_v1"));
        if (!report_) {
            std::cerr << "sdftab: report backend must export sdftab_report_v1\n";
            return false;
        }
        return true;
    }

    int report(const SdftabReportRequestV1 &request) const
    {
        if (!report_) {
            std::cerr << "sdftab: report unavailable for " << request.table_name
                      << " (native SDF runtime required for "
                      << request.source_library << '!' << request.source_symbol << ")\n";
            return SDFTAB_REPORT_ERROR;
        }
        std::cout.flush();
        const auto result = report_(&request);
        if (result != SDFTAB_REPORT_OK && result != SDFTAB_REPORT_KEY_NOT_FOUND)
            std::cerr << "sdftab: report backend failed for " << request.table_name << '\n';
        return result;
    }

private:
    void *handle_ = nullptr;
    decltype(&sdftab_report_v1) report_ = nullptr;
};

int run(const ReportBackend &backend, const std::string &engineArgument)
{
    int status = 0;
    while (std::cin) {
        std::cout << "Enter in a name or <CR> to get a list:\n";
        const auto query = readRecord(42);
        if (!query)
            break;

        std::optional<std::size_t> index;
        if (query->empty() || query->starts_with("HELP")) {
            std::cout << "THE FOLLOWING ARE THE ALLOWED FIRST NAMES:\n";
            index = showPages(tableNames, "Enter the table number or press Return to continue.");
        } else {
            const auto matches = findNames(tableNames, *query, 42);
            if (matches.size() > matchLimit)
                narrowSearch(matches.size());
            else if (!matches.empty()) {
                index = chooseMatch(tableNames, matches);
                if (!index)
                    continue;
            }
            if (!index && !askYesNo("Do you wish to try again? (Y/N)"))
                break;
        }
        if (!index)
            continue;

        const auto &table = tables[*index];
        std::cout << "generating report for: " << table.name << '\n';
        std::string entry;
        if (table.kind == keyed) {
            auto selected = chooseEntry(groups[table.selector - 1]);
            if (!selected)
                break;
            entry = std::move(*selected);
        }

        const SdftabReportRequestV1 request{
            static_cast<uint32_t>(*index + 1), table.kind, table.selector, table.variant,
            table.name.data(), table.library, table.symbol, entry.c_str(), engineArgument.c_str(),
        };
        const auto result = backend.report(request);
        if (result == SDFTAB_REPORT_KEY_NOT_FOUND && table.kind == keyed) {
            std::cout << "Cannot find this " << groups[table.selector - 1].name
                      << "\nName: " << entry << '\n';
            if (askYesNo("Do you wish to try again? (Y/N)"))
                continue;
            break;
        }
        if (result != SDFTAB_REPORT_OK)
            status = runtimeError;
        if (!askYesNo("Do you want another table? (Y/N)"))
            break;
    }
    return std::cin.bad() || !std::cout ? 1 : status;
}

} // namespace

int main(int argc, char *argv[])
{
    if (argc == 2 && std::string_view(argv[1]) == "--help") {
        std::cout << "Usage: sdftab [--backend DYLIB] [ENGINE_ARGUMENT]\n"
                     "       sdftab --list\n"
                     "In the interactive menu, use Return for the catalog or start a name with ? "
                     "to find matches within it.\n";
        return std::cout ? 0 : 1;
    }
    if (argc == 2 && std::string_view(argv[1]) == "--list") {
        for (std::size_t i = 0; i < tableNames.size(); ++i)
            std::cout << i + 1 << "  " << tableNames[i] << '\n';
        return std::cout ? 0 : 1;
    }

    ReportBackend backend;
    int argument = 1;
    if (argc > 1 && std::string_view(argv[1]) == "--backend") {
        if (argc < 3 || argv[2][0] == '\0') {
            std::cerr << "sdftab: --backend requires the path to an arm64 dylib\n";
            return 1;
        }
        if (!backend.open(argv[2]))
            return runtimeError;
        argument = 3;
    }
    const auto engineArgument =
        argument < argc ? std::string(std::string_view(argv[argument]).substr(0, 256)) : std::string{};
    return run(backend, engineArgument);
}
