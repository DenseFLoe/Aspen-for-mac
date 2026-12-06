#include <array>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <memory>
#include <new>
#include <string>
#include <strings.h>
#include <sys/stat.h>
#include <utility>
#include <vector>

namespace {

constexpr int max_runs = 4;
constexpr int usage_error = 11;
constexpr double missing = 1.0e35;
constexpr std::size_t line_capacity = 256;
constexpr char delimiters[] = " \n\r\t";

struct Options {
    std::array<const char *, max_runs> runs{};
    int count = 0;
    const char *output_path = nullptr;
    double relative_tolerance = 0.0005;
    double absolute_tolerance = 0.000001;
    bool common_only = false;
};

using File = std::unique_ptr<std::FILE, decltype(&std::fclose)>;
using Element = std::pair<std::string, std::string>;
using Values = std::array<double, max_runs>;
using Elements = std::map<Element, Values>;

bool is_digit(char value) {
    return value >= '0' && value <= '9';
}

double fortran_number(const char *field) {
    if (!field || field[std::strspn(field, " ")] == '\0') {
        return missing;
    }
    std::string number(field);
    auto exponent = number.find('D');
    if (exponent == std::string::npos) {
        exponent = number.find('d');
    }
    if (exponent != std::string::npos) {
        number[exponent] = 'e';
    }
    return std::atof(number.c_str());
}

bool parse_options(int argc, char *argv[], Options &options) {
    bool valid = true;
    for (int i = 1; i < argc; ++i) {
        const char *argument = argv[i];
        if (argument[0] != '-') {
            if (options.count == max_runs) {
                valid = false;
            } else {
                options.runs[options.count++] = argument;
            }
        } else if (is_digit(argument[1])) {
            continue;
        } else if (argument[1] == 'o') {
            options.output_path = argv[++i];
        } else if (strcasecmp(argument, "-common") == 0 || strcasecmp(argument, "-comm") == 0) {
            options.common_only = true;
        } else if (argument[1] == 'r' || argument[1] == 'a') {
            const char *value = argument[2] ? argument + 2 : argv[++i];
            double &tolerance = argument[1] == 'r' ? options.relative_tolerance
                                                   : options.absolute_tolerance;
            tolerance = fortran_number(value);
        } else {
            valid = false;
        }
    }
    return valid && options.count >= 2;
}

void print_usage() {
    std::fputs(
        "\nUse Rtojac to compare jacobian values from 2 to 4 A+/RTOPT runs\n\n"
        "   Rtojac [-o out_file] [-r reltol] [-a abstol] [-common]\n"
        "              [-scale] file1 file2 ...\n\n"
        "The residual files are generated with the 'print equation' command\n"
        "Options:\n"
        "   -o out_file   - send output to out_file\n"
        "   -r reltol     - specify relative tolerance for comparison\n"
        "   -a reltol     - specify absolute tolerance for comparison\n"
        "   -common       - ignore equations not common to files\n\n"
        "Return code: 1 = no diff, 3 = some diff, 11 = error\n",
        stdout);
}

std::string uppercase(const char *name) {
    std::string result(name);
    for (char &ch : result) {
        if (ch >= 'a' && ch <= 'z') {
            ch -= 'a' - 'A';
        }
    }
    return result;
}

// The PE reader uses CRT text mode with a 256-byte fgets buffer.
bool read_line(std::FILE *input, char (&line)[line_capacity], bool &text_eof) {
    std::memset(line, 0, sizeof(line));
    std::size_t used = 0;
    while (!text_eof && used < sizeof(line) - 1) {
        int ch = std::getc(input);
        if (ch == EOF || ch == 0x1a) {
            text_eof = true;
            break;
        }
        if (ch == '\r') {
            const int next = std::getc(input);
            if (next == '\n') {
                ch = '\n';
            } else if (next != EOF) {
                std::ungetc(next, input);
            }
        }
        line[used++] = static_cast<char>(ch);
        if (ch == '\n') {
            break;
        }
    }
    return used > 0;
}

bool table_header(char *line, std::size_t &value_column) {
    const char *start = std::strchr(line, '-');
    if (!start ||
        (std::strncmp(start, "---i---  --irn--  --icn--  ---------", 35) != 0 &&
         std::strncmp(start, "-index-  --irn--  --icn--  ---------", 35) != 0)) {
        return false;
    }
    if (char *scaled = std::strstr(line, "scaled value")) {
        *scaled = '\0';
        if (const char *separator = std::strrchr(line, ' ')) {
            value_column = static_cast<std::size_t>(separator + 1 - line);
        }
        *scaled = 's';
    }
    return true;
}

bool parse_row(char *line, std::size_t value_column, Element &element, double &value) {
    char *rest = nullptr;
    char *index = strtok_r(line, delimiters, &rest);
    char *row = strtok_r(nullptr, delimiters, &rest);
    char *column = strtok_r(nullptr, delimiters, &rest);
    if (!index || !row || !column || !is_digit(*index) || !is_digit(*row) || !is_digit(*column)) {
        return false;
    }
    char *fourth = strtok_r(nullptr, delimiters, &rest);
    if (!fourth) {
        return false;
    }
    const char *equation = row;
    const char *variable = column;
    const auto offset = fourth - column;
    // The middle layout uses the row index for both sides of the label.
    if (offset > 10 && offset <= 80) {
        variable = row;
    } else if (offset <= 10) {
        equation = fourth;
        const char *fifth = strtok_r(nullptr, delimiters, &rest);
        if (fifth && fifth - fourth <= 80) {
            variable = fifth;
        }
    }

    value = fortran_number(line + value_column);
    element = {uppercase(equation), uppercase(variable)};
    return true;
}

void load_run(const char *path, int run, Elements &elements,
              std::vector<const Elements::value_type *> &report_order) {
    File input(std::fopen(path, "rb"), &std::fclose);
    struct stat info {};
    if (!input || (fstat(fileno(input.get()), &info) == 0 && S_ISDIR(info.st_mode))) {
        std::fprintf(stderr, "Can't open %s\n", path);
        return;
    }

    bool text_eof = false;
    bool in_table = false;
    std::size_t value_column = 49;
    char line[line_capacity];
    while (read_line(input.get(), line, text_eof)) {
        if (!in_table) {
            in_table = table_header(line, value_column);
            continue;
        }
        Element element;
        double value;
        in_table = parse_row(line, value_column, element, value);
        if (!in_table) {
            continue;
        }
        auto [entry, inserted] = elements.try_emplace(std::move(element));
        if (inserted) {
            entry->second.fill(missing);
            report_order.push_back(&*entry);
        }
        entry->second[run] = value;
    }
}

enum class Difference { none, missing_element, value };

Difference difference(double left, double right, const Options &options) {
    const double delta = std::fabs(left - right);
    const double scale = (std::fabs(left) + std::fabs(right)) * 0.5;
    if (scale * options.relative_tolerance > delta || options.absolute_tolerance > delta) {
        return Difference::none;
    }
    if (left == missing || right == missing) {
        return Difference::missing_element;
    }
    return Difference::value;
}

bool should_report(const Values &values, const Options &options) {
    double reference = missing;
    for (int i = 0; i < options.count; ++i) {
        if (values[i] != missing) {
            reference = values[i];
            break;
        }
    }
    const auto threshold = options.common_only ? Difference::missing_element : Difference::none;
    for (int i = 0; i < options.count; ++i) {
        if (difference(reference, values[i], options) > threshold) {
            return true;
        }
    }
    return false;
}

int write_report(std::FILE *output, const Options &options) {
    Elements elements;
    std::vector<const Elements::value_type *> report_order;
    for (int i = 0; i < options.count; ++i) {
        load_run(options.runs[i], i, elements, report_order);
    }

    std::fputs("Comparing jacobian values of the following RTOPT runs\n", output);
    for (int i = 0; i < options.count; ++i) {
        std::fprintf(output, "   %s\n", options.runs[i]);
    }
    std::fputs("------Jacobian element (equation:variable)------------------------------"
               "            ---------values------------\n", output);
    bool any_difference = false;
    for (const auto *entry : report_order) {
        const auto &[element, values] = *entry;
        if (!should_report(values, options)) {
            continue;
        }
        any_difference = true;
        const auto label = element.first + "/" + element.second;
        std::fprintf(output, "%-80s", label.c_str());
        for (int i = 0; i < options.count; ++i) {
            if (values[i] == missing) {
                std::fprintf(output, " %15s", "-----");
            } else {
                std::fprintf(output, " %13g  ", values[i]);
            }
        }
        std::fputc('\n', output);
    }
    return any_difference ? 3 : 1;
}

int run(int argc, char *argv[]) {
    Options options;
    if (!parse_options(argc, argv, options)) {
        print_usage();
        return usage_error;
    }

    File report(nullptr, &std::fclose);
    if (options.output_path) {
        report.reset(std::fopen(options.output_path, "w"));
        if (!report) {
            std::fprintf(stderr, "Can't open %s\n", options.output_path);
            return usage_error;
        }
    }
    auto *output = report ? report.get() : stdout;
    const int status = write_report(output, options);
    const bool write_failed = std::ferror(output);
    const int flush_status = report ? std::fclose(report.release()) : std::fflush(output);
    if (write_failed || flush_status != 0) {
        std::fputs("Can't write comparison report\n", stderr);
        return usage_error;
    }
    return status;
}

}  // namespace

int main(int argc, char *argv[]) {
    try {
        return run(argc, argv);
    } catch (const std::bad_alloc &) {
        std::fputs("Can't allocate comparison data\n", stderr);
        return usage_error;
    }
}
