#include <algorithm>
#include <array>
#include <cerrno>
#include <charconv>
#include <cctype>
#include <cstdio>
#include <crt_externs.h>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <glob.h>
#include <iomanip>
#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>
#include <string_view>
#include <strings.h>
#include <unistd.h>
#include <sys/stat.h>
#include <vector>

namespace fs = std::filesystem;
using namespace std::string_view_literals;

namespace {

constexpr auto selection_key = "CompilerSection64"sv;
constexpr auto config_name = "Compilers64.cfg";
constexpr int no_section_status = 999;

bool equal(std::string_view a, std::string_view b) {
    return a.size() == b.size() && (a.empty() || strncasecmp(a.data(), b.data(), a.size()) == 0);
}

bool starts(std::string_view value, std::string_view prefix) {
    return equal(value.substr(0, prefix.size()), prefix);
}

bool whitespace(char c) {
    return std::isspace(static_cast<unsigned char>(c));
}

std::string_view trim(std::string_view text) {
    while (!text.empty() && whitespace(text.front())) text.remove_prefix(1);
    while (!text.empty() && whitespace(text.back())) text.remove_suffix(1);
    return text;
}

bool identifier(std::string_view word) {
    const auto letter = [](char c) {
        return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == '_';
    };
    return !word.empty() && letter(word.front()) &&
        std::all_of(word.begin() + 1, word.end(), [&](char c) {
            return letter(c) || (c >= '0' && c <= '9');
        });
}

std::string environment(const char* name) {
    const char* value = std::getenv(name);
    return value ? value : "";
}

bool developer_default() {
    return std::getenv("VSNET") && std::getenv("TOP");
}

enum class Action { usage, output, set_user, set_machine, unset_user, unset_machine, list, select };

struct Options {
    Action action = Action::usage;
    std::optional<fs::path> config;
    std::string section;
    int debug = 0;
};

std::optional<Options> parse_options(int argc, char** argv) {
    constexpr std::array actions{
        std::pair{"-outenv"sv, Action::output}, std::pair{"-env"sv, Action::output},
        std::pair{"-setuser"sv, Action::set_user}, std::pair{"-set"sv, Action::set_user},
        std::pair{"-setmachine"sv, Action::set_machine},
        std::pair{"-unsetuser"sv, Action::unset_user}, std::pair{"-unset"sv, Action::unset_user},
        std::pair{"-unsetmachine"sv, Action::unset_machine},
        std::pair{"-list"sv, Action::list}, std::pair{"-listsect"sv, Action::list},
        std::pair{"-listsects"sv, Action::list}, std::pair{"-select"sv, Action::select},
        std::pair{"-selectsect"sv, Action::select},
    };
    Options options;
    for (int index = 1; index < argc; ++index) {
        const std::string_view arg(argv[index]);
        const auto command = std::find_if(actions.begin(), actions.end(),
            [&](const auto& entry) { return entry.first == arg; });
        if (command != actions.end()) {
            options.action = command->second;
        } else if (starts(arg, "-sect=")) {
            options.section = arg.substr(6);
        } else if (starts(arg, "-cfg=")) {
            options.config = arg.substr(5);
        } else if (arg == "-debug") {
            options.debug = 3;
        } else if (starts(arg, "-debug=")) {
            options.debug = 0;
            std::from_chars(arg.data() + 7, arg.data() + arg.size(), options.debug);
        } else {
            return std::nullopt;
        }
    }
    return options;
}

fs::path native_path(std::string path) {
    std::replace(path.begin(), path.end(), '\\', '/');
    auto normalized = fs::path(path).lexically_normal();
    if (normalized.has_relative_path() && !normalized.has_filename()) {
        normalized = normalized.parent_path();
    }
    return normalized;
}

fs::path config_under(std::string_view root) {
    const auto directory = native_path(std::string(root));
    for (const char* name : {"xeq", "Xeq"}) {
        const auto candidate = directory / name / config_name;
        if (fs::is_regular_file(candidate)) return candidate;
    }
    return {};
}

fs::path find_config(const Options& options) {
    if (options.config) return *options.config;

    const std::string roots = environment("APLUS_TOPS");
    for (std::size_t start = 0; start < roots.size();) {
        const auto end = roots.find(';', start);
        const auto root = trim(std::string_view(roots).substr(start, end - start));
        if (!root.empty()) {
            const auto candidate = config_under(root);
            if (!candidate.empty()) return candidate;
        }
        if (end == std::string::npos) break;
        start = end + 1;
    }

    for (const char* name : {"ASPTOP", "APRSYS", "APRSYSTEM", "OOMFTOP", "AOSTOP"}) {
        const auto root = environment(name);
        if (root.empty()) continue;
        const auto candidate = config_under(root);
        if (!candidate.empty()) return candidate;
    }
    return config_name;
}

enum class Scope { user, machine };

fs::path selection_path(Scope scope) {
    if (scope == Scope::machine) {
        const auto override = environment("APSETCOMP_MACHINE_CONFIG_DIR");
        return (override.empty() ? fs::path("/Library/Application Support/AspenTech/ApSetComp")
                                 : fs::path(override)) / selection_key;
    }
    const auto home = environment("HOME");
    if (home.empty()) throw std::runtime_error("HOME is required for user settings");
    return fs::path(home) / "Library/Application Support/AspenTech/ApSetComp" / selection_key;
}

std::string read_selection(Scope scope) {
    const auto path = selection_path(scope);
    std::ifstream file(path);
    std::string value;
    if (std::getline(file, value)) return std::string(trim(value));
    if (fs::exists(path)) throw std::runtime_error("cannot read " + path.string());
    return "";
}

void write_selection(Scope scope, const std::string& value) {
    const auto destination = selection_path(scope);
    if (value.empty()) {
        fs::remove(destination);
        return;
    }
    if (value.find_first_of("\r\n") != std::string::npos) {
        throw std::runtime_error("invalid compiler section name");
    }

    fs::create_directories(destination.parent_path());
    std::string temporary = destination.string() + ".XXXXXXXX";
    const std::string data = value + '\n';
    const int fd = mkstemp(temporary.data());
    if (fd < 0) throw std::runtime_error("cannot create " + temporary);
    std::size_t offset = 0;
    while (offset < data.size()) {
        const auto count = write(fd, data.data() + offset, data.size() - offset);
        if (count < 0 && errno == EINTR) continue;
        if (count <= 0) break;
        offset += static_cast<std::size_t>(count);
    }
    const bool written = offset == data.size();
    const bool mode_ok = scope == Scope::user || fchmod(fd, 0644) == 0;
    const bool closed = close(fd) == 0;
    if (written && mode_ok && closed && std::rename(temporary.c_str(), destination.c_str()) == 0) {
        return;
    }
    std::remove(temporary.c_str());
    throw std::runtime_error("cannot write " + destination.string());
}

struct Section {
    std::string name;
    std::string description;
    std::vector<std::string> lines;
    bool closed = false;
};

struct Config {
    std::string default_section;
    std::vector<Section> sections;
};

Config read_config(const fs::path& path) {
    if (fs::is_directory(path)) throw std::runtime_error("configuration is a directory: " + path.string());
    std::ifstream file(path);
    if (!file) throw std::runtime_error("cannot open " + path.string());

    Config config;
    Section* current = nullptr;
    bool skip_next = false;
    for (std::string data; std::getline(file, data);) {
        if (data.find('\0') != std::string::npos) {
            throw std::runtime_error("invalid NUL byte in " + path.string());
        }
        auto line = trim(data);
        if (line.empty()) continue;
        if (starts(line, "#!")) {
            skip_next = true;
            line.remove_prefix(2);
        } else if (line.front() == '#') {
            continue;
        } else if (skip_next) {
            skip_next = false;
            continue;
        }

        if (starts(line, "CompilerSection64=")) {
            config.default_section = line.substr(selection_key.size() + 1);
        } else if (line.size() > 5 && starts(line, "begin") && whitespace(line[5])) {
            auto content = trim(line.substr(5));
            const auto end = std::find_if(content.begin(), content.end(), whitespace);
            const auto name_length = static_cast<std::size_t>(end - content.begin());
            const auto name = content.substr(0, name_length);
            auto description = trim(content.substr(name_length));
            if (description.size() >= 2 && description.front() == '"' && description.back() == '"') {
                description = description.substr(1, description.size() - 2);
            }
            config.sections.push_back({std::string(name), std::string(description), {}, false});
            current = &config.sections.back();
        } else if (equal(line, "end") ||
                   (line.size() > 3 && starts(line, "end") && whitespace(line[3]))) {
            if (current) current->closed = true;
            current = nullptr;
        } else if (current) {
            current->lines.emplace_back(line);
        }
    }
    if (!file.eof()) throw std::runtime_error("cannot read " + path.string());
    return config;
}

struct Assignment {
    std::string name;
    std::string value;
};

using Variables = std::vector<Assignment>;

auto find_variable(Variables& variables, std::string_view name) {
    return std::find_if(variables.begin(), variables.end(),
        [&](const auto& variable) { return equal(variable.name, name); });
}

std::string read_variable(Variables& variables, std::string_view name) {
    const auto entry = find_variable(variables, name);
    if (entry != variables.end()) return entry->value;

    // Windows lookup is case-insensitive. On Mac prefer an exact spelling when both exist.
    const std::string key(name);
    if (const char* value = std::getenv(key.c_str())) return value;
    for (char** item = *_NSGetEnviron(); *item != nullptr; ++item) {
        const std::string_view variable(*item);
        const auto separator = variable.find('=');
        if (separator != std::string_view::npos && equal(variable.substr(0, separator), name)) {
            return std::string(variable.substr(separator + 1));
        }
    }
    return "";
}

std::optional<std::string> path_function(std::string_view function, const std::string& argument) {
    if (equal(function, "Exist")) {
        const auto suffix = std::string_view(argument).rfind(',');
        const auto qualifier = suffix == std::string_view::npos ? ""sv :
            std::string_view(argument).substr(suffix + 1);
        const bool directory = equal(qualifier, "Dir");
        const bool file = equal(qualifier, "File");
        const auto path = native_path(argument.substr(0, directory || file ? suffix : argument.size()));
        std::error_code error;
        const auto type = fs::status(path, error);
        if (!fs::exists(type) || (directory && !fs::is_directory(type)) ||
            (file && fs::is_directory(type))) return std::nullopt;
        return path.string();
    }

    const bool versions = equal(function, "GetVer");
    auto pattern = native_path(argument);
    if (argument.find_first_of("*?") == std::string::npos) pattern /= "*";
    glob_t matches{};
    std::string best;
    if (glob(pattern.c_str(), GLOB_NOSORT, nullptr, &matches) == 0) {
        for (std::size_t index = 0; index < matches.gl_pathc; ++index) {
            const auto name = fs::path(matches.gl_pathv[index]).filename().string();
            if ((!versions || (!name.empty() && name.front() >= '0' && name.front() <= '9')) &&
                name > best) best = name;
        }
    }
    globfree(&matches);
    if (best.empty()) return std::nullopt;
    return best;
}

bool registry_function(std::string_view name) {
    constexpr std::array keys{
        "HKCR"sv, "HKCC"sv, "HKCU"sv, "HKLM"sv, "HKU"sv, "HKEY_CLASSES_ROOT"sv,
        "HKEY_CURRENT_CONFIG"sv, "HKEY_CURRENT_USER"sv, "HKEY_LOCAL_MACHINE"sv, "HKEY_USERS"sv,
    };
    return std::any_of(keys.begin(), keys.end(), [&](auto key) { return equal(name, key); });
}

std::optional<std::string> expand(std::string_view text, Variables& variables,
                                  unsigned depth = 0) {
    if (depth > 64) return std::nullopt;
    std::string result;
    for (std::size_t index = 0; index < text.size();) {
        // The expression operators end at an opening parenthesis. Literal text
        // such as "Program Files (x86)" keeps its parentheses.
        const auto opening = text.find_first_not_of(
            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_", index);
        std::string_view operation;
        if (text.substr(index, 2) == "$(") {
            operation = "$";
        } else if (opening != std::string_view::npos && text[opening] == '(') {
            const auto name = text.substr(index, opening - index);
            if (equal(name, "Exist") || equal(name, "GetVer") || equal(name, "GetEnt") ||
                registry_function(name)) operation = name;
        }
        if (operation.empty()) {
            // Advance past a literal word in one step, without matching an
            // operator as a suffix of that word.
            const auto next = opening == index ? index + 1 : std::min(opening, text.size());
            result.append(text.substr(index, next - index));
            index = next;
            continue;
        }

        const auto begin = index + operation.size() + 1;
        unsigned nesting = 1;
        auto end = begin;
        for (; end < text.size(); ++end) {
            if (text[end] == '(') ++nesting;
            if (text[end] == ')' && --nesting == 0) break;
        }
        if (end == text.size()) return std::nullopt;
        if (registry_function(operation)) return std::nullopt;
        auto argument = expand(text.substr(begin, end - begin), variables, depth + 1);
        if (!argument) return std::nullopt;
        auto value = operation == "$"
            ? std::optional<std::string>(read_variable(variables, *argument))
            : path_function(operation, *argument);
        if (!value) return std::nullopt;
        result += *value;
        index = end + 1;
    }
    return result;
}

std::optional<std::string> alternatives(std::string_view expression, Variables& variables) {
    std::size_t start = 0;
    unsigned depth = 0;
    for (std::size_t index = 0; index < expression.size(); ++index) {
        if (expression[index] == '(') ++depth;
        if (expression[index] == ')' && depth > 0) --depth;
        if (depth != 0 || expression.substr(index, 2) != "||") continue;
        if (auto value = expand(expression.substr(start, index - start), variables)) return value;
        start = index + 2;
        ++index;
    }
    return expand(expression.substr(start), variables);
}

int evaluate(const Section& section, Variables& variables, int debug) {
    int errors = 0;
    for (const auto& line : section.lines) {
        const auto separator = line.find('=');
        const auto name = std::string_view(line).substr(0, separator);
        if (separator == std::string::npos || !identifier(name)) {
            ++errors;
            if (debug > 0) std::cerr << "ERROR: invalid assignment in " << section.name << '\n';
            continue;
        }

        auto value = alternatives(std::string_view(line).substr(separator + 1), variables);
        if (!value) {
            ++errors;
            if (debug > 0) std::cerr << "ERROR: could not expand " << name << " in " << section.name << '\n';
            continue;
        }
        if (debug > 2) std::cerr << section.name << ": expanded " << name << '\n';
        auto prior = find_variable(variables, name);
        if (prior == variables.end()) {
            variables.push_back({std::string(name), std::move(*value)});
        } else {
            prior->value = std::move(*value);
        }
    }
    return errors;
}

std::string shell_quote(std::string_view value) {
    std::string quoted = "'";
    for (char c : value) {
        if (c == '\'') quoted += "'\\''";
        else quoted += c;
    }
    return quoted + "'";
}

void output_environment(const Config& config, const Options& options) {
    std::string selected = options.section;
    if (selected.empty()) selected = read_selection(Scope::user);
    if (selected.empty()) selected = read_selection(Scope::machine);
    if (selected.empty() && developer_default()) selected = config.default_section;

    Variables variables;
    int errors = 0;
    int status = no_section_status;
    bool matched = false;
    for (const auto& section : config.sections) {
        if (!equal(section.name, selected)) continue;
        matched = true;
        errors += evaluate(section, variables, options.debug);
        if (section.closed) status = errors;
    }
    if (!matched && options.debug > 0) {
        std::cerr << "ERROR: unknown compiler section " << selected << '\n';
    }

    for (auto& [name, value] : variables) {
        if (equal(name, "PATH")) {
            name = "PATH";
            std::replace(value.begin(), value.end(), ';', ':');
        }
        if (value.empty()) std::cout << "unset " << name << '\n';
        else std::cout << "export " << name << '=' << shell_quote(value) << '\n';
    }
    std::cout << "export ApSetCompStatus=" << status << '\n';
}

void print_selections(const Config& config) {
    const auto user = read_selection(Scope::user);
    const auto machine = read_selection(Scope::machine);
    std::cout << "\nCompiler selections in order of precedence\n"
              << "   " << (user.empty() ? "Not set" : user) << " for current user\n"
              << "   " << (machine.empty() ? "Not set" : machine) << " for current machine\n";
    if (!config.default_section.empty()) {
        std::cout << "   " << config.default_section << " in the configuration file"
                  << (developer_default() ? " for Aspen Plus developers\n" : " (ignored)\n");
    }
}

void choose_section(Scope scope, const Config& config, const std::vector<bool>& valid) {
    std::string input;
    for (;;) {
        std::cout << "\nEnter option (1:" << valid.size() << ") for current "
                  << (scope == Scope::user ? "USER" : "MACHINE (administrator)")
                  << ", 0 to skip, -1 to delete: " << std::flush;
        if (!std::getline(std::cin, input) || trim(input).empty()) return;

        const auto text = trim(input);
        int choice = 0;
        const auto number = std::from_chars(text.data(), text.data() + text.size(), choice);
        if (number.ec != std::errc{} || number.ptr != text.data() + text.size() ||
            choice < -1 || (choice > 0 && static_cast<std::size_t>(choice) > valid.size())) {
            std::cout << "   The choice is invalid\n";
            continue;
        }
        if (choice == 0) return;
        if (choice == -1) {
            write_selection(scope, "");
            return;
        }

        const auto index = static_cast<std::size_t>(choice - 1);
        const auto& section = config.sections[index];
        if (!valid[index]) {
            std::cout << "   The selected option " << section.name << " may be in error.\n"
                      << "Do you want to choose anyway? (y/n) " << std::flush;
            if (!std::getline(std::cin, input)) return;
            if (!equal(trim(input), "y")) continue;
        }
        write_selection(scope, section.name);
        return;
    }
}

int run(int argc, char** argv) {
    const auto options = parse_options(argc, argv);
    if (!options || options->action == Action::usage) {
        std::cout << "Manage Aspen Plus compiler environments\n"
                     "  ApSetComp -outenv [-sect=section_name] [-cfg=cfg_filename] [-debug[=level]]\n"
                     "  ApSetComp -setuser|-setmachine -sect=section_name\n"
                     "  ApSetComp -unsetuser|-unsetmachine\n"
                     "  ApSetComp -list|-selectsect [-cfg=cfg_filename] [-debug[=level]]\n";
        return 11;
    }

    const auto action = options->action;
    if (action == Action::set_user || action == Action::set_machine) {
        if (options->section.empty()) {
            std::cerr << "section_name is not specified\n";
            return 12;
        }
        write_selection(action == Action::set_user ? Scope::user : Scope::machine, options->section);
        return 0;
    }
    if (action == Action::unset_user || action == Action::unset_machine) {
        write_selection(action == Action::unset_user ? Scope::user : Scope::machine, "");
        return 0;
    }

    const auto path = find_config(*options);
    const auto config = read_config(path);
    if (action == Action::output) {
        output_environment(config, *options);
        return 0;
    }

    std::vector<bool> valid;
    std::cout << '\n' << config.sections.size() << " compiler sections in " << path.string() << "\n\n"
              << "## Section      State Description\n"
              << "-- ------------ ----- --------------------------------------------------\n";
    for (const auto& section : config.sections) {
        Variables variables;
        const auto errors = evaluate(section, variables, options->debug);
        const auto ok = section.closed && errors == 0;
        valid.push_back(ok);
        std::cout << std::right << std::setw(2) << valid.size() << ' '
                  << std::left << std::setw(12) << section.name << ' '
                  << std::setw(5) << (ok ? "OK" : "ERROR") << ' ' << section.description << '\n';
    }
    print_selections(config);
    if (action == Action::select) {
        choose_section(Scope::user, config, valid);
        choose_section(Scope::machine, config, valid);
        print_selections(config);
        std::cout << "\nRestart the Aspen Plus session to apply a new compiler selection.\n";
    }
    return 0;
}

} // namespace

int main(int argc, char** argv) {
    try {
        const int status = run(argc, argv);
        std::cout.flush();
        return std::cout ? status : 1;
    } catch (const std::exception& error) {
        std::cerr << "ApSetComp: " << error.what() << '\n';
        return 1;
    }
}
