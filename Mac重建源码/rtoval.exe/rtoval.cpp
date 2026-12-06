#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <sys/stat.h>
#include <unordered_map>
#include <utility>
#include <vector>

namespace {
constexpr std::size_t maxRuns = 6;
constexpr double missing = 1e35;
constexpr double blank = 1.1e35;
constexpr std::string_view whitespace = " \n\r\t";
constexpr std::string_view pipeHeader = "| VARIABLES |";
constexpr std::string_view tableHeader = "------------variable------------";
constexpr std::string_view measurement = "MSMT.";
constexpr std::array<std::string_view, 7> specNames{
    "Const", "Calc", "Meas", "Param", "Recon", "Indep", "Optim"
};
constexpr std::array<std::string_view, 7> specFlags{
    "FFFF", "    ", " FF ", "F  F", "FFFI", "FFII", "FFFI"
};

using File = std::unique_ptr<std::FILE, decltype(&std::fclose)>;

enum class Column : std::size_t { lower, value, upper };
enum class Format { undetected, pipe, table };
enum class Section { looking, separator, rows };

struct Options {
    std::vector<const char *> inputs;
    const char *output = nullptr;
    const char *tags = nullptr;
    double relativeTolerance = 0.0005;
    double absoluteTolerance = 1e-10;
    Column column = Column::value;
    bool last = false;
    bool common = false;
    int specMode = 0;
};

struct Sample {
    double value = missing;
    char flag = 'N';
};

struct Variable {
    std::string name;
    std::array<Sample, maxRuns> runs{};
};

struct Variables {
    std::vector<Variable> ordered;
    std::unordered_map<std::string, std::size_t> byName;

    void record(std::string name, std::size_t run, Sample value) {
        const auto index = ordered.size();
        const auto [entry, inserted] = byName.try_emplace(name, index);
        if (inserted) {
            ordered.push_back({std::move(name), {}});
        }
        ordered[entry->second].runs[run] = value;
    }
};

char uppercase(char c) {
    return c >= 'a' && c <= 'z' ? static_cast<char>(c - 'a' + 'A') : c;
}

std::string upper(std::string_view value) {
    std::string result(value);
    std::transform(result.begin(), result.end(), result.begin(), uppercase);
    return result;
}

bool startsWith(std::string_view text, std::string_view prefix) {
    return text.substr(0, prefix.size()) == prefix;
}

double number(std::string text) {
    if (text.find_first_not_of(' ') == std::string::npos) {
        return blank;
    }
    auto exponent = text.find('D');
    if (exponent == std::string::npos) {
        exponent = text.find('d');
    }
    if (exponent != std::string::npos) {
        text[exponent] = 'e';
    }
    return std::atof(text.c_str());
}

bool parseArgs(int argc, char **argv, Options &options) {
    for (int index = 1; index < argc; ++index) {
        const std::string_view arg = argv[index];
        if (!startsWith(arg, "-")) {
            options.inputs.push_back(argv[index]);
            continue;
        }
        const auto suffix = arg.substr(1);
        const char code = suffix.empty() ? '\0' : suffix.front();
        if (code >= '0' && code <= '9') {
            options.specMode = code - '0';
        } else if (code == 'f') {
            options.specMode = -1;
        } else if (startsWith(suffix, "lb")) {
            options.column = Column::lower;
        } else if (startsWith(suffix, "ub")) {
            options.column = Column::upper;
        } else if (code == 'o') {
            options.output = ++index < argc ? argv[index] : nullptr;
        } else if (arg == "-last") {
            options.last = true;
        } else if (arg == "-tag") {
            options.tags = ++index < argc ? argv[index] : nullptr;
        } else if (const auto key = upper(arg); key == "-COMMON" || key == "-COMM") {
            options.common = true;
        } else if (code == 'r' || code == 'a') {
            const char *value = arg.size() > 2 ? argv[index] + 2
                : ++index < argc ? argv[index] : "";
            (code == 'r' ? options.relativeTolerance : options.absoluteTolerance) = number(value);
        } else {
            return false;
        }
    }
    return options.inputs.size() >= 2 && options.inputs.size() <= maxRuns;
}

File openInput(const char *path) {
    File input(std::fopen(path, "r"), std::fclose);
    struct stat statBuffer {};
    if (input && fstat(fileno(input.get()), &statBuffer) == 0 && S_ISDIR(statBuffer.st_mode)) {
        input.reset();
    }
    if (!input) {
        std::fprintf(stderr, "Can't open %s\n", path);
    }
    return input;
}

// Match the original text-mode input and fgets(…, 256, …) read boundary.
bool readLine(std::FILE *input, std::string &line) {
    line.clear();
    for (int c; line.size() < 255 && (c = std::getc(input)) != EOF;) {
        if (c == 0x1a) {
            // Text-mode Ctrl-Z marks EOF. Leave the marker for the next call.
            std::ungetc(c, input);
            break;
        }
        if (c == '\r') {
            const int next = std::getc(input);
            if (next == '\n') {
                c = next;
            } else if (next != EOF) {
                std::ungetc(next, input);
            }
        }
        line.push_back(static_cast<char>(c));
        if (c == '\n') {
            break;
        }
    }
    const bool read = !line.empty();
    if (const auto end = line.find('\0'); end != std::string::npos) {
        line.resize(end);
    }
    return read;
}

std::optional<std::string> variableName(std::string_view token) {
    auto name = upper(token);
    if (!startsWith(name, measurement)) {
        return name;
    }
    const auto dot = name.rfind('.');
    const std::string_view suffix = std::string_view(name).substr(dot);
    if (suffix == ".CBIAS" || suffix == ".EFFAC" || suffix == ".MDLEU" || suffix == ".VBIAS") {
        return std::nullopt;
    }
    if (suffix == ".MDLSI") {
        name.replace(dot, std::string::npos, "_MODEL");
    } else if (suffix == ".PLTEU") {
        name.replace(dot, std::string::npos, "_PLANT");
    } else if (suffix == ".OFFST") {
        name.replace(dot, std::string::npos, "_OFFSET");
    } else {
        const auto underscore = name.rfind('_');
        if (underscore != std::string::npos) {
            const auto ending = std::string_view(name).substr(underscore);
            const auto secondDot = name.find('.', measurement.size());
            if (secondDot != std::string::npos &&
                (ending == "_MODEL" || ending == "_PLANT" || ending == "_OFFSET")) {
                name.erase(measurement.size(), secondDot - measurement.size() + 1);
            }
        }
    }
    return name;
}

// For a marked column, the field begins immediately after the preceding space.
void locateColumn(std::string_view line, std::string_view primary, std::string_view alternate,
                  std::size_t &column) {
    auto mark = line.find(primary);
    if (mark == std::string::npos) {
        mark = line.find(alternate);
    }
    if (mark != std::string::npos) {
        const auto separator = line.substr(0, mark).rfind(' ');
        if (separator != std::string::npos) {
            column = separator + 1;
        }
    }
}

std::string_view field(std::string_view line, std::size_t start) {
    if (start >= line.size()) {
        return {};
    }
    auto first = line.find_first_not_of(' ', start);
    if (first == std::string::npos) {
        return {};
    }
    return line.substr(first, line.find(' ', first) - first);
}

int specColumn(const char *path, int mode) {
    if (mode != 0) {
        return mode;
    }
    const char *suffix = std::strrchr(path, '_');
    if (suffix) {
        switch (uppercase(suffix[1])) {
        case 'P': return 2;
        case 'D':
        case 'R': return 3;
        case 'O': return 4;
        default: break;
        }
    }
    return 1;
}

char specFlag(std::string_view spec, int slot) {
    const auto match = std::find(specNames.begin(), specNames.end(), spec);
    if (match == specNames.end()) {
        return ' ';
    }
    const auto index = static_cast<std::size_t>(match - specNames.begin());
    if (slot <= 0) {
        return static_cast<char>(index);
    }
    // Each source flag string occupies eight bytes, with zero padding after four.
    return slot <= 4 ? specFlags[index][static_cast<std::size_t>(slot - 1)] : '\0';
}

void readReport(const char *path, std::size_t run, const Options &options, Variables &variables) {
    auto input = openInput(path);
    if (!input) {
        // The original main continues with the other runs if an input cannot be opened.
        return;
    }
    Format format = Format::undetected;
    Section section = Section::looking;
    std::array<std::size_t, 3> columns{52, 65, 78};
    std::size_t code = 0;
    std::size_t spec = 0;
    const auto column = static_cast<std::size_t>(options.column);
    const int slot = specColumn(path, options.specMode);
    std::string storage;
    while (readLine(input.get(), storage)) {
        std::string_view line = storage;
        const auto bar = line.find('|');
        const bool pipeStart = bar != std::string::npos && startsWith(line.substr(bar), pipeHeader);
        const bool tableStart = line.find(tableHeader) != std::string::npos;
        if (format == Format::undetected) {
            if (pipeStart) {
                format = Format::pipe;
                section = Section::separator;
                columns = {42, 53, 64};
                code = 77;
            } else if (bar == std::string::npos && tableStart) {
                format = Format::table;
                section = Section::rows;
                if (const auto mark = line.find("code"); mark != std::string::npos) {
                    code = mark + 3;
                }
                if (const auto mark = line.find("-spec-"); mark != std::string::npos) {
                    spec = mark;
                }
                locateColumn(line, "---xlb", "----lower", columns[0]);
                locateColumn(line, "----x(", "---value", columns[1]);
                locateColumn(line, "---xub", "----upper", columns[2]);
            }
            continue;
        }

        if (section == Section::looking) {
            // Only the pipe format can resume after its first block.
            if (format == Format::pipe && pipeStart) {
                section = Section::separator;
            }
            continue;
        }
        if (section == Section::separator) {
            if (line.size() >= 2 && startsWith(line.substr(2), "===============")) {
                section = Section::rows;
            }
            continue;
        }

        std::string_view name;
        std::string_view value;
        char flag = ' ';
        bool row = false;
        if (format == Format::pipe) {
            const auto start = line.find_first_not_of(whitespace);
            if (line.size() >= 63 && start != std::string::npos) {
                name = line.substr(start, line.find_first_of(whitespace, start) - start);
                row = name.find('.') != std::string::npos;
                if (line.size() > code) {
                    flag = line[code];
                }
                value = line.substr(std::min(columns[column], line.size()), 11);
            }
        } else if (line.size() > columns[column]) {
            if (line.back() == '\n') {
                line.remove_suffix(1);
            }
            const auto first = line.find_first_not_of(' ');
            if (first != std::string::npos && line[first] >= '0' && line[first] <= '9') {
                const auto space = line.find(' ', first);
                name = space == std::string::npos ? std::string_view{} : field(line, space);
                const auto end = name.empty() ? std::string::npos :
                    static_cast<std::size_t>(name.data() - line.data()) + name.size();
                const auto splitLine = end < line.size() && columns[column] <= end
                    ? line.substr(0, end) : line;
                value = field(splitLine, columns[column]);
                if (!value.empty()) {
                    row = end < line.size();
                    const auto valueEnd = static_cast<std::size_t>(value.data() - line.data()) + value.size();
                    if (code != 0 && code <= line.size()) {
                        flag = code != end && code != valueEnd && code < line.size() ? line[code] : '\0';
                    } else if (code == 0 && spec != 0) {
                        flag = specFlag(field(line, spec), slot);
                    }
                }
            }
        }
        if (row) {
            if (auto normalized = variableName(name)) {
                variables.record(std::move(*normalized), run, {number(std::string(value)), flag});
            }
        } else if (!options.last) {
            break;
        } else {
            section = Section::looking;
        }
    }
}

std::unordered_map<std::string, std::string> readTags(std::FILE *input) {
    std::unordered_map<std::string, std::string> tags;
    if (input) {
        std::string line;
        while (readLine(input, line)) {
            char *rest = nullptr;
            const char *name = strtok_r(line.data(), whitespace.data(), &rest);
            const char *tag = strtok_r(nullptr, whitespace.data(), &rest);
            const char *next = strtok_r(nullptr, whitespace.data(), &rest);
            if (name && tag && upper(name) != "TAGS" && (!next || next[0] == '\\')) {
                tags.try_emplace(upper(name), upper(tag));
            }
        }
    }
    return tags;
}

int difference(double reference, double value, const Options &options) {
    const double delta = std::abs(reference - value);
    const double relative = (std::abs(reference) + std::abs(value)) * 0.5 * options.relativeTolerance;
    if (relative > delta || options.absoluteTolerance > delta) {
        return 0;
    }
    return reference == missing || value == missing ? 1 : 2;
}

void printSample(std::FILE *output, Sample sample, int specMode) {
    if (sample.value == missing) {
        std::fprintf(output, " %15s", " ");
    } else if (sample.flag != '\0' && std::strchr(" iIfF", sample.flag)) {
        std::fprintf(output, " %13g %c", sample.value, sample.flag);
    } else {
        const auto code = static_cast<unsigned char>(sample.flag);
        const auto label = specMode < 0 && code < specNames.size() ? specNames[code] : "unknown";
        std::fprintf(output, " %13g %-4s", sample.value, label.data());
    }
}

int compare(std::FILE *output, const Options &options, const Variables &variables,
            const std::unordered_map<std::string, std::string> &tags) {
    const char *label = "initial values";
    if (options.column == Column::lower) {
        label = "lower bounds";
    } else if (options.column == Column::upper) {
        label = "upper bounds";
    } else if (options.last) {
        label = "final values";
    }
    std::fprintf(output, "Comparing %s of the following RTOPT runs\n", label);
    for (const auto *input : options.inputs) {
        std::fprintf(output, "   %s\n", input);
    }

    bool found = false;
    for (const auto &variable : variables.ordered) {
        const auto end = variable.runs.begin() + options.inputs.size();
        const auto reference = std::find_if(variable.runs.begin(), end,
            [](const Sample &sample) { return sample.value != missing; });
        const double baseline = reference == end ? missing : reference->value;
        const int threshold = options.common ? 1 : 0;
        if (std::none_of(variable.runs.begin(), end, [&](const Sample &sample) {
            return difference(baseline, sample.value, options) > threshold;
        })) {
            continue;
        }
        if (!found) {
            std::fputs("--Variable---------------------------------------values and flags----------------------\n", output);
            found = true;
        }
        std::fprintf(output, "%-40s", variable.name.c_str());
        for (auto run = variable.runs.begin(); run != end; ++run) {
            printSample(output, *run, options.specMode);
        }
        if (startsWith(variable.name, measurement)) {
            const auto tail = std::string_view(variable.name).substr(measurement.size());
            if (const auto delimiter = tail.find('_'); delimiter != std::string::npos) {
                if (const auto tag = tags.find(std::string(tail.substr(0, delimiter))); tag != tags.end()) {
                    std::fprintf(output, " %s", tag->second.c_str());
                }
            }
        }
        std::fputc('\n', output);
    }

    if (found) {
        std::fputs("\n Legend: 'F' = Fixed, ' ' = Free, 'N' = Not present\n"
                   "         'I' = Independent, 'L' = Lower, 'U' = Upper bound\n", output);
    }
    return found ? 3 : 1;
}

void usage() {
    std::fputs(
        "\nUse Rtoval to compare variable values from 2 to 6 A+/RTOPT runs\n\n"
        "   Rtoval [-o out_file] [-r reltol] [-a abstol] [-common] [-f]\n"
        "          [-last] [-lb | -ub] [-tag tag_file] file1 file2 ...\n\n"
        "Options:\n"
        "   -o out_file   - send output to out_file\n"
        "   -r reltol     - specify relative tolerance for comparison\n"
        "   -a reltol     - specify absolute tolerance for comparison\n"
        "   -last         - use last set of values in files\n"
        "   -lb, -ub      - compare lower/upper bounds instead of values\n"
        "   -tag tag_file - specifiy tag name file for additional info\n"
        "   -common       - ignore variables not common to files\n"
        "   -f            - print full spec such as Const if applicable\n\n"
        "Return code: 1 = no diff, 3 = some diff, 11 = error\n", stdout);
}
} // namespace

int main(int argc, char **argv) {
    Options options;
    if (!parseArgs(argc, argv, options)) {
        usage();
        return 11;
    }

    File tagInput(nullptr, std::fclose);
    if (options.tags) {
        tagInput = openInput(options.tags);
        if (!tagInput) {
            return 11;
        }
    }
    File output(nullptr, std::fclose);
    if (options.output) {
        output.reset(std::fopen(options.output, "w"));
        if (!output) {
            std::fprintf(stderr, "Can't open %s\n", options.output);
            return 11;
        }
    }
    Variables variables;
    for (std::size_t run = 0; run < options.inputs.size(); ++run) {
        readReport(options.inputs[run], run, options, variables);
    }
    return compare(output ? output.get() : stdout, options, variables, readTags(tagInput.get()));
}
