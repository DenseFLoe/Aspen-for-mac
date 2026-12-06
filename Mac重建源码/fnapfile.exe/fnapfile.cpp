#include <copyfile.h>
#include <sys/stat.h>
#include <unistd.h>

#include <algorithm>
#include <cerrno>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

namespace {
namespace fs = std::filesystem;
using Arguments = std::vector<std::string>;

constexpr char help[] =
    "Use fnapfile to expand arguments that contain references to Aspen files.\n"
    "\n"
    "Syntax: fnapfile [-noquotes] [-function [-option]] arguments\n"
    "\n"
    "References between '#' characters are resolved under APLUS_TOPS, ASPTOP,\n"
    "APRSYSTEM_TOP, OOMFTOP and AOSTOP in that order. ## yields a literal #.\n"
    "#@# expands to the APLUS_TOPS entries, or ASPTOP when the list is empty.\n"
    "Without a built-in function, fnapfile prints the expanded arguments.\n"
    "Empty arguments and arguments with spaces are quoted unless -noquotes is set.\n"
    "\n"
    "   -echo [-n] arg1 arg2 ...\n"
    "   -del [-force] file       (alias: -erase)\n"
    "   -attrib [-r | +r] file\n"
    "   -copy from_file to_file\n"
    "   -rename from_file to_file (alias: -ren)\n"
    "   -search [-quiet] [-dironly] [pathv=env] [setv=env] file\n";

const char *environment(const char *name) {
    const char *value = std::getenv(name);
    return value ? value : "";
}

std::string native_path(std::string path) {
    std::replace(path.begin(), path.end(), '\\', '/');
    return path;
}

// Windows top lists split at spaces, tabs and semicolons. Quoted roots also
// allow macOS installations with spaces in their directory names.
Arguments top_list(std::string_view value) {
    Arguments roots;
    std::string root;
    bool quoted = false;
    for (char ch : value) {
        if (ch == '"') {
            quoted = !quoted;
        } else if (!quoted && (ch == ' ' || ch == '\t' || ch == ';')) {
            if (!root.empty()) {
                roots.push_back(native_path(root));
                root.clear();
            }
        } else {
            root += ch;
        }
    }
    if (!root.empty()) {
        roots.push_back(native_path(root));
    }
    return roots;
}

bool exists(const std::string &path) {
    struct stat info {};
    return !path.empty() && stat(path.c_str(), &info) == 0;
}

struct Expansion {
    bool verbose = false;
    Arguments tops = top_list(environment("APLUS_TOPS"));

    std::string try_root(const std::string &root, const fs::path &reference) const {
        std::string path = reference.empty()
            ? root
            : (fs::path(root) / reference.relative_path()).string();
        const bool found = exists(path);
        if (verbose) {
            std::fprintf(stderr, "%s %s\n", found ? "Found" : "Try", path.c_str());
        }
        return found ? path : std::string{};
    }

    std::string resolve(const std::string &reference) const {
        const std::string asptop = native_path(environment("ASPTOP"));
        if (reference == "@") {
            if (tops.empty()) {
                if (verbose && asptop.empty()) {
                    std::fputs("Get_AspTop returns empty string\n", stderr);
                }
                return asptop;
            }
            std::string joined;
            for (const auto &root : tops) {
                if (!joined.empty()) {
                    joined += ' ';
                }
                joined += root;
            }
            return joined;
        }

        const fs::path relative = native_path(reference);
        for (const auto &root : tops) {
            if (auto found = try_root(root, relative); !found.empty()) {
                return found;
            }
        }

        const struct {
            const char *variable;
            const char *missing;
        } fallback[] = {
            {"ASPTOP", "Get_AspTop"},
            {"APRSYSTEM_TOP", "Get_APrSystem_Top"},
            {"OOMFTOP", "GetOOMFTop"},
            {"AOSTOP", "GetAOSTop"},
        };
        for (const auto &top : fallback) {
            std::string root = native_path(environment(top.variable));
            if (root.empty()) {
                if (verbose) {
                    std::fprintf(stderr, "%s returns empty string\n", top.missing);
                }
                // An unset ASPTOP used the current drive root on Windows.
                if (std::string_view(top.variable) == "ASPTOP" && !reference.empty()) {
                    root = "/";
                } else {
                    continue;
                }
            }
            if (auto found = try_root(root, relative); !found.empty()) {
                return found;
            }
        }

        if (verbose) {
            std::fprintf(stderr, "Failed to find %s\n", reference.c_str());
        }
        return reference;
    }

    std::string argument(std::string_view input) const {
        std::string result;
        result.reserve(input.size());
        auto opening = std::string::npos;
        for (std::size_t i = 0; i < input.size(); ++i) {
            if (input[i] != '#') {
                result += input[i];
            } else if (i + 1 < input.size() && input[i + 1] == '#') {
                result += '#';
                ++i;
            } else if (opening == std::string::npos) {
                opening = result.size();
                result += '#';
            } else {
                const auto resolved = resolve(result.substr(opening + 1));
                result.replace(opening, std::string::npos, resolved);
                opening = std::string::npos;
            }
        }
        return result;
    }
};

int error(const char *message) {
    std::fputs(message, stderr);
    return 1;
}

int print_arguments(const Arguments &args, bool no_quotes, bool echo) {
    if (args.empty()) {
        return 0;
    }
    const bool no_newline = echo && args.front() == "-n";
    const std::size_t first = no_newline ? 1 : 0;
    for (std::size_t i = first; i < args.size(); ++i) {
        if (i != first) {
            std::putchar(' ');
        }
        const auto &arg = args[i];
        const bool quote = !no_quotes && (arg.empty() || arg.find(' ') != std::string::npos);
        std::printf(quote ? "\"%s\"" : "%s", arg.c_str());
    }
    if (!no_newline) {
        std::putchar('\n');
    }
    return std::ferror(stdout) == 0 ? 0 : 1;
}

int attributes(const Arguments &args) {
    const std::string *file = nullptr;
    for (const auto &arg : args) {
        if (!arg.empty() && (arg.front() == '-' || arg.front() == '+')) {
            continue;
        }
        if (file) {
            return error("Syntax: fnapfile -attrib [-r | +r] simple_file\n");
        }
        file = &arg;
    }
    if (!file || file->find_first_of("*?") != std::string::npos) {
        return error("Syntax: fnapfile -attrib [-r | +r] simple_file\n");
    }
    const std::string path = native_path(*file);
    struct stat info {};
    if (stat(path.c_str(), &info) != 0) {
        std::fprintf(stderr, "fnapfile -attrib: file %s doex not exist\n", file->c_str());
        return 1;
    }

    mode_t mode = info.st_mode & ALLPERMS;
    for (const auto &arg : args) {
        if (arg.find('r', 1) == std::string::npos) {
            continue;
        }
        if (arg.front() == '-') {
            mode |= S_IWUSR;
        } else if (arg.front() == '+') {
            mode &= ~static_cast<mode_t>(S_IWUSR);
        }
    }
    if (chmod(path.c_str(), mode) != 0) {
        std::fprintf(stderr, "fnapfile -attrib: failed on file %s\n", file->c_str());
        return 1;
    }
    return 0;
}

int remove_file(const Arguments &args) {
    const std::string *file = nullptr;
    bool force = false;
    for (const auto &arg : args) {
        if (arg == "-force") {
            force = true;
        } else if (!file && (arg.empty() || (arg.front() != '-' && arg.front() != '+'))) {
            file = &arg;
        } else {
            return error("Syntax: fnapfile -del [-force] simple_file\n");
        }
    }
    if (!file || file->find_first_of("*?") != std::string::npos) {
        return error("Syntax: fnapfile -del [-force] simple_file\n");
    }
    const auto path = native_path(*file);
    struct stat info {};
    if (lstat(path.c_str(), &info) != 0) {
        return 1;
    }
    // On macOS unlink only needs permission on the containing directory.
    if (!force && S_ISREG(info.st_mode) && (info.st_mode & S_IWUSR) == 0) {
        return 1;
    }
    return unlink(path.c_str()) == 0 ? 0 : 1;
}

int copy_file(const std::string &source, const std::string &target) {
    struct stat from {};
    struct stat to {};
    if (stat(source.c_str(), &from) != 0) {
        return -1;
    }
    if (!S_ISREG(from.st_mode)) {
        errno = S_ISDIR(from.st_mode) ? EISDIR : EINVAL;
        return -1;
    }
    if (stat(target.c_str(), &to) == 0) {
        if (from.st_dev == to.st_dev && from.st_ino == to.st_ino) {
            errno = EINVAL;
            return -1;
        }
        if (!S_ISREG(to.st_mode) || !(to.st_mode & S_IWUSR)) {
            errno = EACCES;
            return -1;
        }
    }
    return copyfile(source.c_str(), target.c_str(), nullptr, COPYFILE_DATA | COPYFILE_STAT);
}

int transfer(const Arguments &args, bool rename_file) {
    const auto bad_operand = [](const std::string &arg) {
        return arg.empty() || arg.front() == '-' || arg.front() == '+';
    };
    if (args.size() != 2 || std::any_of(args.begin(), args.end(), bad_operand)) {
        return error(rename_file ? "Syntax: fnapfile -rename from_file to_file\n"
                                 : "Syntax: fnapfile -copy from_file to_file\n");
    }

    const auto source = native_path(args[0]);
    const auto target = native_path(args[1]);
    if (rename_file) {
        // The original branches to status 0 when CRT rename returns nonzero.
        // The successful rename reaches its failure message and status 1.
        if (renamex_np(source.c_str(), target.c_str(), RENAME_EXCL) != 0) {
            return 0;
        }
        std::fprintf(stderr, "fnapfile: failed to rename %s to %s\n",
                     args[0].c_str(), args[1].c_str());
        return 1;
    }

    if (copy_file(source, target) == 0) {
        return 0;
    }
    std::perror("copy");
    std::fprintf(stderr, "fnapfile: failed to copy %s to %s\n", args[0].c_str(), args[1].c_str());
    return 1;
}

std::string search_path(const std::string &file, std::string_view paths) {
    if (file.empty()) {
        return {};
    }
    const fs::path requested = native_path(file);
    if (exists(requested.string())) {
        std::error_code failure;
        auto absolute = fs::absolute(requested, failure);
        return failure ? requested.string() : absolute.lexically_normal().string();
    }
    if (requested.is_absolute()) {
        return {};
    }
    for (std::size_t start = 0; start < paths.size();) {
        const auto end = paths.find_first_of(":;", start);
        auto entry = paths.substr(start, end == std::string_view::npos ? end : end - start);
        if (entry.size() >= 2 && entry.front() == '"' && entry.back() == '"') {
            entry.remove_prefix(1);
            entry.remove_suffix(1);
        }
        const auto candidate = fs::path(native_path(std::string(entry))) / requested;
        if (!entry.empty() && exists(candidate.string())) {
            return candidate.string();
        }
        if (end == std::string_view::npos) {
            break;
        }
        start = end + 1;
    }
    return {};
}

int search(const Arguments &args) {
    constexpr char usage[] = "fnapfile -search [-quiet] [-dironly] [pathv=env] [setv=env] file\n";
    const std::string *file = nullptr;
    const char *variable = "PATH";
    const char *assignment = nullptr;
    bool quiet = false;
    bool directory_only = false;

    for (const auto &arg : args) {
        if (arg.rfind("pathv=", 0) == 0) {
            variable = arg.c_str() + 6;
        } else if (arg.rfind("setv=", 0) == 0) {
            assignment = arg.c_str() + 5;
        } else if (arg == "-quiet") {
            quiet = true;
        } else if (arg == "-dironly") {
            directory_only = true;
        } else if (!file) {
            file = &arg;
        } else {
            return error(usage);
        }
    }
    if (!file) {
        return error(usage);
    }

    std::string path = search_path(*file, environment(variable));
    const bool found = !path.empty();
    if (!found) {
        path = *file;
    }
    if (directory_only) {
        const auto separator = path.find_last_of("/\\");
        path.resize(separator == std::string::npos ? 0 : separator);
    }
    if (!quiet) {
        if (assignment) {
            std::printf("set %s=%s\n", assignment, path.c_str());
        } else {
            std::puts(path.c_str());
        }
    }
    return found && std::ferror(stdout) == 0 ? 0 : 1;
}

enum class Function { print, echo, attrib, copy, remove, rename, search };

Function builtin(std::string_view argument) {
    if (argument == "-echo") return Function::echo;
    if (argument == "-attrib") return Function::attrib;
    if (argument == "-copy") return Function::copy;
    if (argument == "-del" || argument == "-erase") return Function::remove;
    if (argument == "-ren" || argument == "-rename") return Function::rename;
    if (argument == "-search") return Function::search;
    return Function::print;
}
} // namespace

int main(int argc, char *argv[]) {
    if (argc == 1 || std::string_view(argv[1]) == "-help" || std::string_view(argv[1]) == "?") {
        return error(help);
    }

    Function function = Function::print;
    bool options = true;
    bool no_quotes = false;
    Expansion expansion;
    Arguments args;
    for (int i = 1; i < argc; ++i) {
        const std::string_view arg = argv[i];
        if (options) {
            if (arg == "-noquotes") {
                no_quotes = true;
                continue;
            }
            if (arg == "-verbose") {
                expansion.verbose = true;
                continue;
            }
            if (arg == "-test") {
                continue;
            }
            if (arg == "-") {
                options = false;
                continue;
            }
            if (function == Function::print) {
                function = builtin(arg);
                if (function != Function::print) {
                    continue;
                }
            }
        }
        options = false;
        args.push_back(expansion.argument(arg));
    }

    switch (function) {
        case Function::print: return print_arguments(args, no_quotes, false);
        case Function::echo: return print_arguments(args, no_quotes, true);
        case Function::attrib: return attributes(args);
        case Function::copy: return transfer(args, false);
        case Function::remove: return remove_file(args);
        case Function::rename: return transfer(args, true);
        case Function::search: return search(args);
    }
    return 1;
}
