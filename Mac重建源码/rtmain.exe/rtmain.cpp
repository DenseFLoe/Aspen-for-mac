#include "rtmain_host.hpp"

#include <cstdio>
#include <cstdlib>
#include <dlfcn.h>
#include <new>
#include <string>
#include <string_view>
#include <sysexits.h>
#include <utility>
#include <vector>

namespace {

using namespace rtmain;

constexpr const char *allocation_error = "Memory allocation error. Shutting down...\n";
constexpr const char *terminal_error = "Encountered a ASPEN PLUS terminal error. Shutting down...\n";

enum class Sync { none, always, if_empty };

struct Options {
    std::vector<const char *> positional;
    bool load = false;
    Sync sync = Sync::none;
};

char ascii_lower(char character)
{
    if (character >= 'A' && character <= 'Z')
        return static_cast<char>(character + ('a' - 'A'));
    return character;
}

bool same_word(std::string_view value, std::string_view expected)
{
    if (value.size() != expected.size())
        return false;
    for (std::size_t i = 0; i < value.size(); ++i) {
        if (ascii_lower(value[i]) != expected[i])
            return false;
    }
    return true;
}

Options parse_options(int argc, char *const argv[])
{
    Options options;
    options.positional.reserve(static_cast<std::size_t>(argc));
    for (int i = 1; i < argc; ++i) {
        const char *argument = argv[i];
        if (*argument != '-' && *argument != '/') {
            options.positional.push_back(argument);
            continue;
        }
        const char *flag = argument + 1;
        if (same_word(flag, "load"))
            options.load = true;
        else if (same_word(flag, "noload"))
            options.load = false;
        else if (same_word(flag, "sync"))
            options.sync = Sync::always;
        else if (same_word(flag, "syncempty"))
            options.sync = Sync::if_empty;
        else if (same_word(flag, "nosync"))
            options.sync = Sync::none;
    }
    return options;
}

int run_mode(const Options &options)
{
    if (options.positional.size() == 3) {
        const char *mode = options.positional[2];
        if (same_word(mode, "par"))
            return 1;
        if (same_word(mode, "rec"))
            return 2;
        if (same_word(mode, "opt"))
            return 3;
    }
    return 0;
}

bool configure_path()
{
    const char *root = std::getenv("AOSTOP");
    if (!root || root[0] == '\0')
        return true;
    if (root[0] != '/' || std::string_view(root).find(':') != std::string_view::npos) {
        std::fputs("rtmain: AOSTOP must be an absolute directory without a colon\n", stderr);
        return false;
    }
    std::string path(root);
    if (path.back() != '/')
        path += '/';
    path += "bin";
    const char *old_path = std::getenv("PATH");
    if (old_path && old_path[0] != '\0') {
        path += ':';
        path += old_path;
    }
    if (setenv("PATH", path.c_str(), 1) == 0)
        return true;
    std::fputs("rtmain: cannot set PATH\n", stderr);
    return false;
}

Runtime *load_runtime()
{
    const char *path = std::getenv("ASPEN_RTMAIN_HOST");
    if (!path || path[0] != '/') {
        std::fputs("rtmain: set ASPEN_RTMAIN_HOST to an absolute path to an arm64 OOMF host library\n",
                   stderr);
        return nullptr;
    }
    // Let the provider stay loaded through process exit and its runtime teardown.
    void *library = dlopen(path, RTLD_NOW | RTLD_LOCAL | RTLD_FIRST);
    if (!library) {
        std::fputs("rtmain: cannot load the configured OOMF host library\n", stderr);
        return nullptr;
    }
    auto factory = reinterpret_cast<decltype(&rtmain_host_v1)>(dlsym(library, "rtmain_host_v1"));
    if (!factory) {
        std::fputs("rtmain: OOMF host library is missing rtmain_host_v1\n", stderr);
        return nullptr;
    }
    Runtime *runtime = factory();
    if (!runtime)
        std::fputs("rtmain: rtmain_host_v1 did not supply an OOMF runtime\n", stderr);
    return runtime;
}

struct MissingHostObject {
    const char *operation;
};

template <typename T>
T *require_object(T *value, const char *operation)
{
    if (!value)
        throw MissingHostObject{operation};
    return value;
}

void print_banner(Runtime &runtime)
{
    const char *major = require_object(runtime.major_version(), "rtoMajorVersion");
    runtime.write_output((std::string("OOMF ") + major).c_str());
    if (runtime.minor_version() != 0)
        runtime.write_output(("p" + std::to_string(runtime.minor_version())).c_str());
    const char *date = require_object(runtime.build_date(), "rtoBuildDate");
    runtime.write_output((std::string(" (build: ") + date).c_str());
    const char *user = require_object(runtime.build_user(), "rtoBuildUserName");
    if (same_word(user, "oomf")) {
        runtime.write_output(")\n");
    } else {
        user = require_object(runtime.build_user(), "rtoBuildUserName");
        runtime.write_output((std::string(" by ") + user + ")\n").c_str());
    }
    runtime.write_output("Initializing...\n");
}

Frame *prepare_frame(Runtime &runtime, const Options &options, Container *top, Pipe *saved_output)
{
    if (!options.load) {
        Frame *root = require_object(runtime.create_root_frame(true), "AMFRootFrame");
        runtime.set_root_frame(root);
        runtime.register_simulation_services(root, nullptr);
        runtime.initialize_new_frame(root, nullptr);
        Configuration *cfg = require_object(runtime.configuration(root), "get_cfg");
        runtime.create_connections(cfg, true);
        runtime.add_commands(root);
        return root;
    }

    require_object(top, "apHier_GetTopCntr");
    Frame *frame = require_object(runtime.container_frame(top), "apHier_CntrGetFrame");
    if (saved_output) {
        Pipe *current = runtime.output_pipe();
        if (current != saved_output) {
            runtime.destroy_pipe(current);
            current = runtime.retain_pipe(saved_output);
            runtime.set_output_pipe(current);
        }
        runtime.set_report_pipe(current);
        runtime.set_history_pipe(runtime.output_pipe());
    }

    bool update = options.sync == Sync::always;
    if (options.sync == Sync::if_empty) {
        Configuration *cfg = require_object(runtime.configuration(frame), "get_cfg");
        update = runtime.configuration_is_empty(cfg);
    }
    if (update)
        runtime.update_model(top, nullptr, 2, true);
    return frame;
}

void bind_history_then_report(Runtime &runtime)
{
    runtime.set_history_pipe(runtime.output_pipe());
    runtime.set_report_pipe(runtime.output_pipe());
}

void dispatch_commands(Runtime &runtime, Context *context, const Options &options)
{
    if (options.positional.size() > 1) {
        runtime.clear_batch_output_flag();
        runtime.set_block_depth(-1);
        Command *command = runtime.invoke_script(context, options.positional[1]);
        runtime.execute(context, command);
        runtime.destroy_command(command);
        return;
    }

    for (;;) {
        runtime.cancel_pending_ctrlc();
        Command *command = runtime.parse_command(context);
        if (!command) {
            if (runtime.recover_input_at_eof())
                return;
            continue;
        }
        const int result = runtime.execute(context, command);
        runtime.destroy_command(command);
        if (result == 1 || result == 3)
            return;
        if (result == 2 || runtime.ctrlc_pressed())
            bind_history_then_report(runtime);
    }
}

int run(Runtime &runtime, Options options)
{
    Pipe *saved_output = nullptr;
    try {
        runtime.global_init();
        if (!options.load && options.sync != Sync::none) {
            runtime.write_output("Cannot specify  -sync or -syncempty unless -load is specified\n"
                                 "Defaulting to -nosync.\n");
            options.sync = Sync::none;
        }
        saved_output = runtime.retain_pipe(runtime.output_pipe());
    } catch (const RuntimeFailure &failure) {
        if (failure.kind != FailureKind::allocation)
            throw;
        runtime.write_output(allocation_error);
        return 1;
    }

    if (options.positional.size() == 1)
        runtime.intercept_ctrlc();
    print_banner(runtime);
    runtime.set_problem_id(options.positional.front());
    const char *problem = require_object(runtime.problem_id(), "rto_getprobId");
    const std::int64_t open_status = runtime.open_problem(problem);
    if (open_status != 0) {
        runtime.emergency_shutdown();
        // A macOS parent observes the low 8 bits of a normal process exit status.
        return static_cast<int>(static_cast<std::uint64_t>(open_status) & 0xff);
    }
    Container *top = runtime.top_container();
    runtime.initialize_dmo();

    Frame *frame = prepare_frame(runtime, options, top, saved_output);
    Context *context = require_object(runtime.create_context(frame, 0), "EBSContext");
    bind_history_then_report(runtime);
    runtime.set_mode(run_mode(options));

    try {
        dispatch_commands(runtime, context, options);
    } catch (const RuntimeFailure &failure) {
        switch (failure.kind) {
        case FailureKind::allocation:
            runtime.write_output(allocation_error);
            break;
        case FailureKind::terminal:
            runtime.write_output(terminal_error);
            break;
        default:
            throw;
        }
    }

    runtime.destroy_context(context);
    if (options.load) {
        runtime.quit_frame();
    } else {
        runtime.set_root_frame(nullptr);
        runtime.destroy_root_frame(frame);
    }
    runtime.close_problem();
    runtime.global_destroy();
    if (options.load)
        runtime.quit_frame();
    runtime.close_value_files();
    runtime.release_interfaces();
    runtime.quit_acm_blocks();
    return 0;
}

[[noreturn]] void report_uncaught(const RuntimeFailure &failure)
{
    const char *name = failure.name;
    if (!name) {
        switch (failure.kind) {
        case FailureKind::allocation:
            name = "rtmalloc_allocate_failed";
            break;
        case FailureKind::terminal:
            name = "aplus_terminal_error";
            break;
        default:
            name = "OOMF";
            break;
        }
    }
    std::fprintf(stderr, "Uncaught exception %s", name);
    if (failure.file && failure.line > 0)
        std::fprintf(stderr, " raised at %s:%d", failure.file, failure.line);
    std::fputs("\naborting...\n", stderr);
    std::fflush(stderr);
    std::abort();
}

} // namespace

int main(int argc, char **argv)
{
    try {
        Options options = parse_options(argc, argv);
        if (options.positional.empty()) {
            std::fputs("usage: rtmain [flags] problem-id [script [SIM|PAR|REC|OPT]]\n", stderr);
            return EX_USAGE;
        }
        if (!configure_path())
            return EX_CONFIG;
        Runtime *runtime = load_runtime();
        if (!runtime)
            return EX_UNAVAILABLE;
        return run(*runtime, std::move(options));
    } catch (const RuntimeFailure &failure) {
        report_uncaught(failure);
    } catch (const MissingHostObject &failure) {
        std::fprintf(stderr, "rtmain: %s did not supply a required object\n", failure.operation);
        return EX_SOFTWARE;
    } catch (const std::bad_alloc &) {
        std::fputs(allocation_error, stderr);
        return 1;
    } catch (...) {
        std::fputs("rtmain: an unexpected C++ exception crossed the OOMF host bridge\n", stderr);
        return EX_SOFTWARE;
    }
}
