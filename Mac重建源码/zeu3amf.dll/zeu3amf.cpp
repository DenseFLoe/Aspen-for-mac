#include "zeu3amf.h"

#include <algorithm>
#include <array>
#include <bit>
#include <cstring>
#include <limits>
#include <new>
#include <string>
#include <unordered_map>
#include <unistd.h>

struct Zeu3amfSession {
    struct SavedFrame {
        void *frame;
        int64_t block;
    };
    Zeu3amfHost host;
    std::unordered_map<std::string, SavedFrame> frames;
};

namespace {
using Host = Zeu3amfHost;
thread_local Zeu3amfSession *session = nullptr;
thread_local Zeu3amfStatus last_status = ZEU3AMF_OK;

constexpr const char *entry_name = "USER3I__C";
constexpr const char *run_name = "RTO_U3_APRUN";
constexpr const char *script_error = "THE EXECUTION OF SCRIPT ";
constexpr const char *no_solution =
    "BECAUSE OF PREVIOUS ERROR(S), NO SOLUTION WILL BE PERFORMED.";

template<class Cleanup>
struct OnExit {
    Cleanup cleanup;
    ~OnExit() { cleanup(); }
};

template<class Callback>
Callback require(Callback callback) {
    if (!callback) {
        throw ZEU3AMF_MISSING_SERVICE;
    }
    return callback;
}

void check(Zeu3amfStatus status) {
    switch (status) {
    case ZEU3AMF_OK:
        return;
    case ZEU3AMF_ALLOCATION_FAILED:
        throw std::bad_alloc();
    case ZEU3AMF_MISSING_SERVICE:
        throw status;
    default:
        throw ZEU3AMF_HOST_FAILED;
    }
}

int32_t low_int(int64_t value) {
    return std::bit_cast<int32_t>(static_cast<uint32_t>(value));
}

std::string fortran_text(const char *field, size_t length, bool &absent) {
    if ((!field && length) || length > static_cast<size_t>(PTRDIFF_MAX)) {
        throw ZEU3AMF_BAD_ARGUMENT;
    }
    absent = length >= 4 && std::memcmp(field, "\0\0\0\0", 4) == 0;
    if (absent || length == 0) {
        return {};
    }
    if (const auto *nul = static_cast<const char *>(std::memchr(field, 0, length))) {
        return std::string(field, nul);
    }
    while (length && field[length - 1] == ' ') {
        --length;
    }
    return std::string(field, length);
}

void signal(const Host &host, Zeu3amfSeverity severity, int64_t block, int32_t code,
            const char *origin, const std::string &message) {
    require(host.diagnostic)(host.context, severity, block, code, origin, message.c_str());
}

// Standalone prompt at 0x19e0 and the equivalent loop for mode 1 at 0x33c2.
void prompt(const Host &host, void *frame, int32_t kind,
            const std::string *greeting = nullptr) {
    require(host.prompt_end);
    require(host.input_interactive);
    require(host.print_prompt);
    require(host.cancel_interrupt);
    require(host.parse_command);
    require(host.clear_input);
    require(host.input_eof);
    require(host.prompt_execute);
    require(host.interrupt_pressed);
    require(host.reset_output_devices);
    require(host.prompt_destroy_command);

    void *context = nullptr;
    check(require(host.prompt_begin)(host.context, frame, kind, &context));
    if (!context) {
        throw ZEU3AMF_HOST_FAILED;
    }
    const OnExit end{[&] { host.prompt_end(host.context, context); }};
    if (greeting) {
        signal(host, ZEU3AMF_OUTPUT, 0, 0, "", *greeting);
    }
    for (;;) {
        if (!host.input_interactive(host.context, context)) {
            host.print_prompt(host.context, context);
        }
        host.cancel_interrupt(host.context);
        void *command = host.parse_command(host.context, context);
        if (!command) {
            host.clear_input(host.context, context);
            if (host.input_eof(host.context, context)) {
                return;
            }
            continue;
        }
        const int32_t result = host.prompt_execute(host.context, context, command);
        if (result == 1 || result == 3) {
            return;
        }
        if (result == 2 || host.interrupt_pressed(host.context)) {
            host.reset_output_devices(host.context, context);
        }
        host.prompt_destroy_command(host.context, command);
    }
}

const char *solver(int64_t option) {
    constexpr std::array<const char *, 5> commands{
        "solver nsolve", "solver optrnd", "solver srqp", "solver lssqp", "solver dmo"
    };
    if (option >= 0 && option < static_cast<int64_t>(commands.size())) {
        return commands[static_cast<size_t>(option)];
    }
    return "solver nopt";
}

void switch_events(const Host &host, int32_t argument, int32_t first) {
    host.event_switch(host.context, argument, first);
    host.event_switch(host.context, argument, first + 1);
}

// Error codes 5–11 index the seven targets at 0x1dd8.
int64_t build_block(const Host &host, void *frame, int64_t block, const std::string &name) {
    require(host.event_switch);
    require(host.first_block_index);
    require(host.add_aspen_block);
    switch_events(host, 0, 3);
    const int32_t result = host.add_aspen_block(host.context, frame, block, name.c_str());
    switch_events(host, 1, 3);
    if (result == 0) {
        if (const int64_t index = host.first_block_index(host.context, frame)) {
            return index;
        }
    }
    if (result < 5 || result > 11) {
        signal(host, ZEU3AMF_ERROR, block, 1, run_name,
               "BLOCK " + name + " WAS NOT BUILT AND INITIALIZED SUCCESSFULLY.");
        return 0;
    }
    constexpr std::array<const char *, 7> reasons{
        "THE SPECIFIED DLL (OR ONE ON WHICH IT DEPENDS) WAS MISSING",
        "THE SPECIFIED DLL HAD A DYNAMIC LINK FAILURE",
        "THE SPECIFIED DLL IMPLEMENTS AN OLD VERSION OF A REQUIRED INTERFACE",
        "THE SPECIFIED DLL DID NOT IMPLEMENT A REQUIRED INTERFACE",
        "THE SPECIFIED DLL FAILED TO INITIALIZE CORRECTLY",
        "THE SPECIFIED DLL DID NOT PROVIDE A REQUIRED SYMBOL",
        "THE SPECIFIED DLL FAILED TO LOAD (BAD LOADLIB SYNTAX?)"
    };
    char subid[] = "           ";
    require(host.block_subid)(host.context, block, subid, sizeof subid - 1);
    constexpr char export_id[] = "ACMDLL  ";
    bool acmdll = true;
    for (size_t i = 0; i < sizeof export_id - 1; ++i) {
        const auto c = static_cast<unsigned char>(subid[i]);
        const auto upper = (c >= 'a' && c <= 'z') ? c - 'a' + 'A' : c;
        acmdll = acmdll && upper == export_id[i];
    }
    std::string message = "BLOCK " + name + " WAS NOT INITIALIZED SUCCESSFULLY\n";
    message += reasons[static_cast<size_t>(result - 5)];
    message += ",\n";
    if (acmdll) {
        message += "RE-EXPORT THE SPECIFIED FLOWSHEET DLL,\n";
    }
    message += "CHECK THE HISTORY FILE FOR MORE INFORMATION.";
    signal(host, ZEU3AMF_SEVERE, block, 1, run_name, message);
    return 0;
}

bool square_problem(const Host &host, void *frame, int64_t block) {
    int64_t overspecified = 0, free = 0;
    require(host.degrees_of_freedom)(host.context, frame, &overspecified, &free);
    constexpr const char *origin = "RTO_U3_ANALYZE_DOF";
    if (overspecified > 0) {
        signal(host, ZEU3AMF_SEVERE, block, 3, origin,
               "PROBLEM IS STRUCTURALLY SINGULAR. " +
               std::to_string(low_int(overspecified)) + " TOO MANY SPECIFICATION(S).");
    } else if (free > 0) {
        signal(host, ZEU3AMF_SEVERE, block, 2, origin,
               "PROBLEM HAS " + std::to_string(low_int(free)) + " DEGREES OF FREEDOM.");
    } else if (overspecified != 0 || free != 0) {
        signal(host, ZEU3AMF_SEVERE, block, 1, origin,
               "AN ERROR OCCURRED WHILE ANALYZING DOF.");
    } else {
        if (host.diagnostic_level(host.context, block) >= 4) {
            signal(host, ZEU3AMF_MESSAGE, block, 4, "", "PROBLEM IS SQUARE.");
        }
        return true;
    }
    return false;
}

struct MethodResult {
    bool present;
    int32_t code;
};

MethodResult method(const Host &host, void *frame, int64_t block, const std::string &name,
                    const char *entry, int32_t &info, bool as_command_pipe = false) {
    const auto create = require(host.method_pipe);
    require(host.destroy_pipe);
    if (as_command_pipe) {
        require(host.execute_pipe);
    } else {
        require(host.execute_block_method);
    }
    void *pipe = create(host.context, block, entry, &info);
    if (!pipe) {
        return {false, 0};
    }
    const OnExit close{[&] { host.destroy_pipe(host.context, pipe); }};
    return {true, as_command_pipe ? host.execute_pipe(host.context, frame, pipe) :
                                    host.execute_block_method(host.context, frame, name.c_str(), pipe)};
}

void report_mode(const Host &host, void *frame, int64_t block, const std::string &name,
                 bool reused, int32_t &retain, int64_t &status) {
    int32_t info = 0;
    const auto result = method(host, frame, block, name,
                               reused ? "RESTART_OPTIONS" : "SIM_OPTIONS", info);
    int64_t reported = result.code;
    if (!reused) {
        retain = 0;
        if (reported == 0) {
            const auto start = require(host.get_start)(host.context, block);
            require(host.set_start);
            require(host.load_results);
            require(host.write_report);
            int64_t index;
            {
                const OnExit restore{[&] { host.set_start(host.context, block, low_int(start)); }};
                if (low_int(start) == -1) {
                    host.set_start(host.context, block, 3);
                }
                index = build_block(host, frame, block, name);
            }
            if (!index) {
                reported = -7;
            } else {
                host.load_results(host.context, index);
                host.write_report(host.context, index, &reported);
            }
        }
    } else if (reported == 0) {
        const auto index = require(host.first_block_index)(host.context, frame);
        if (index && require(host.can_report_apblk)(host.context, index)) {
            require(host.write_report)(host.context, index, &reported);
        }
    }
    status = low_int(reported);
}

void main_script(const Host &host, void *frame, int64_t block, const std::string &name,
                 bool reused, int32_t &retain) {
    int32_t info = 0;
    const char *entry = reused ? "MAIN_RESTART" : "MAIN";
    const auto result = method(host, frame, block, name, entry, info);
    if (!result.present) {
        signal(host, ZEU3AMF_SEVERE, block, 4, entry_name,
               std::string("UNABLE TO EXECUTE SCRIPT ") + entry + ".");
    } else if (result.code != 0) {
        signal(host, ZEU3AMF_ERROR, block, 3, entry_name,
               std::string(script_error) + entry + " GENERATED ERROR(S).");
        retain = 0;
    }
}

void solve_mode(const Host &host, void *frame, int64_t block, const std::string &name,
                bool reused, int64_t &status) {
    const auto command = require(host.execute_command);
    const auto warn = [&] { signal(host, ZEU3AMF_WARNING, block, 4, run_name, no_solution); };
    const auto options_error = [&](const char *entry) {
        signal(host, ZEU3AMF_ERROR, block, 1, run_name,
               std::string(script_error) + entry + " GENERATED ERROR(S).");
        warn();
    };
    int32_t info = 0;
    status = low_int(status);
    const char *options = reused ? "RESTART_OPTIONS" : "SIM_OPTIONS";
    if (method(host, frame, block, name, options, info).code != 0) {
        options_error(options);
        return;
    }

    int64_t index;
    if (reused) {
        index = require(host.first_block_index)(host.context, frame);
        if (!index) {
            signal(host, ZEU3AMF_ERROR, block, 1, "RTO_U3_CM_INIT_BLOCK",
                   "BLOCK " + name + " IS MISSING FROM THE CURRENT CONFIGURATION.");
        }
        if (!index || command(host.context, frame, ("initialize block '" + name + "'").c_str())) {
            status = -9;
            warn();
            return;
        }
    } else {
        index = build_block(host, frame, block, name);
        if (!index) {
            status = -7;
            warn();
            return;
        }
        if (!square_problem(host, frame, block)) {
            status = -8;
            warn();
            return;
        }
    }
    command(host.context, frame, solver(require(host.solver_option)(host.context, block)));
    if (method(host, frame, block, name, "SOLVER_OPTIONS", info, true).code != 0) {
        options_error("SOLVER_OPTIONS");
        return;
    }

    require(host.invoke_script);
    require(host.script_name);
    const auto invoke = [&](int32_t index_in_table, bool scope, int32_t diagnostic_code) {
        const char *script = host.script_name(host.context, index_in_table);
        if (!script) {
            throw ZEU3AMF_HOST_FAILED;
        }
        if (!host.invoke_script(host.context, index, script, scope)) {
            return true;
        }
        const char *method_name = scope ? "SCOPE INVOKE" : "INVOKE";
        signal(host, ZEU3AMF_ERROR, block, diagnostic_code, run_name,
               std::string("THE COMMAND \"") + method_name + " '" + name + "', '" + script +
               "'\" GENERATED ERROR(S).");
        return false;
    };
    if (!invoke(5, false, 2) || !invoke(6, true, 2)) {
        warn();
        return;
    }
    for (int32_t script = 7; script <= 12; ++script) {
        if (!invoke(script, true, 3)) {
            warn();
            return;
        }
    }

    require(host.event_switch);
    require(host.convergence_int);
    switch_events(host, 0, 5);
    command(host.context, frame, "solve none");
    switch_events(host, 1, 5);
    const auto result = host.convergence_int(host.context, frame, "STATUS");
    if (result == 99999999) {
        signal(host, ZEU3AMF_MESSAGE, block, 1, "",
               "BLOCK " + name + " CONVERGENCE INFORMATION UNAVAILABLE.");
    } else {
        const auto count = host.convergence_int(host.context, frame, "NUM_ITER");
        if (result == 1) {
            signal(host, ZEU3AMF_MESSAGE, block, 1, "",
                   "BLOCK " + name + " CONVERGED IN " + std::to_string(count) + " ITERATION(S).");
        } else {
            signal(host, ZEU3AMF_ERROR, block, 1, "RTO_U3_CM_SOLVE",
                   "BLOCK " + name + " FAILED TO CONVERGE AFTER " +
                   std::to_string(count) + " ITERATION(S).");
            status = -5;
        }
    }
    invoke(13, true, 3);
}

void remote_debug_mode(const Host &host, void *frame, int64_t block) {
    require(host.sync);
    require(host.cancel_interrupt);
    require(host.hierarchy_name);
    require(host.top_frame);
    require(host.query_simulation_interface);
    require(host.release_simulation_interface);
    require(host.register_simulation);
    require(host.unregister_simulation);
    require(host.remote_debug);
    require(host.wait_remote);
    require(host.interrupt_pressed);

    host.sync(host.context, ZEU3AMF_RELEASE_MUTEX);
    host.cancel_interrupt(host.context);
    host.sync(host.context, ZEU3AMF_BLOCK_SYNC);
    const auto fail = [&](const char *message) {
        host.sync(host.context, ZEU3AMF_RELEASE_SYNC);
        signal(host, ZEU3AMF_SEVERE, block, 4, entry_name, message);
    };

    char name[128]{};
    void *top = nullptr;
    if (host.hierarchy_name(host.context, block, name, sizeof name) == 0 &&
        std::memchr(name, 0, sizeof name)) {
        top = host.top_frame(host.context);
    }
    void *global = top ? host.query_simulation_interface(host.context, top) : nullptr;
    if (!global) {
        fail("UNABLE TO CONNECT TO GLOBAL SIMULATION FOR INTERACTIVE EXECUTION");
        return;
    }
    void *local = host.query_simulation_interface(host.context, frame);
    if (!local) {
        host.release_simulation_interface(host.context, global);
        fail("UNABLE TO LOCATE LOCAL KERNEL FOR INTERACTIVE EXECUTION");
        return;
    }
    const auto release = [&] {
        host.release_simulation_interface(host.context, local);
        host.release_simulation_interface(host.context, global);
    };
    if (!host.register_simulation(host.context, global, local, name)) {
        host.release_simulation_interface(host.context, global);
        host.release_simulation_interface(host.context, local);
        fail("UNABLE TO REGISTER LOCAL KERNEL FOR INTERACTIVE EXECUTION");
        return;
    }

    constexpr size_t field_size = sizeof name - 1;
    std::array<char, field_size> padded;
    padded.fill(' ');
    const auto length = std::strlen(name);
    std::copy_n(name, length, padded.data());
    int64_t state = static_cast<int64_t>(length);
    host.remote_debug(host.context, padded.data(), field_size, &state);
    host.wait_remote(host.context, 500, host.interrupt_pressed, host.context);
    host.cancel_interrupt(host.context);
    state = 0;
    host.remote_debug(host.context, padded.data(), field_size, &state);
    host.unregister_simulation(host.context, global, name);
    release();
    host.sync(host.context, ZEU3AMF_ACQUIRE_MUTEX);
}

void user3(Zeu3amfSession &active, int32_t block, int32_t mode, const char *block_field,
           const char *job_field, int64_t *status, size_t block_len, size_t job_len) {
    const Host &host = active.host;
    bool block_absent, job_absent;
    const auto block_name = fortran_text(block_field, block_len, block_absent);
    const auto job_name = fortran_text(job_field, job_len, job_absent);
    if (block < 0) {
        signal(host, ZEU3AMF_HISTORY, block, 0, "", "!! Error in user3i__c: bad arguments.\n");
        return;
    }
    const int32_t diagnostic_level = require(host.diagnostic_level)(host.context, block);
    if (mode < -2 || mode > 2) {
        signal(host, ZEU3AMF_SEVERE, block, 2, entry_name,
               "ERROR IN USER3I__C: UNKNOWN EXECUTION MODE.");
        return;
    }
    if (mode == -2 && block != 0) {
        if (const auto caller = require(host.calling_block)(host.context, block)) {
            int64_t report_status = 0;
            require(host.write_report)(host.context, caller, &report_status);
            return;
        }
    }

    const bool uses_history = mode <= 0;
    const bool updates_status = mode == -2 || mode == 0;
    if ((uses_history && job_absent) || block_absent || (updates_status && !status)) {
        throw ZEU3AMF_BAD_ARGUMENT;
    }
    require(host.kernel_begin);
    require(host.kernel_end);
    require(host.set_frame);
    require(host.restart_option);
    if (uses_history) {
        require(host.execute_command);
    }

    const bool dump_history = uses_history && mode != -2 && diagnostic_level > 3;
    if (dump_history) {
        require(host.dump_history);
    }

    std::string path;
    std::string padded_path;
    if (uses_history) {
        // The original trims the job name again even when it was already NUL terminated.
        const auto last = job_name.find_last_not_of(' ');
        path = job_name.substr(0, last == std::string::npos ? 0 : last + 1) + ".u3h";
        if (dump_history) {
            padded_path = path;
            if (padded_path.size() < 255) {
                padded_path.resize(255, ' ');
            }
        }
    }

    auto saved = active.frames.find(block_name);
    if (saved != active.frames.end() &&
        require(host.get_frame)(host.context, block) != saved->second.frame) {
        require(host.destroy_frame)(host.context, saved->second.frame);
        host.set_frame(host.context, block, nullptr);
        active.frames.erase(saved);
        saved = active.frames.end();
    }
    const bool reused = saved != active.frames.end();
    void *existing = reused ? saved->second.frame : nullptr;

    FILE *history = uses_history ? std::fopen(path.c_str(), "w") : nullptr;
    bool began = false;
    const OnExit close_history{[&] {
        if (history) {
            std::fclose(history);
        }
        if (began && dump_history) {
            host.dump_history(host.context, padded_path.c_str(), padded_path.size());
        }
        if (history) {
            ::unlink(path.c_str());
        }
    }};
    if (uses_history && !history) {
        signal(host, ZEU3AMF_OUTPUT, block, 0, "", "!! Error in rto_u3_kernel_ini:\n");
        signal(host, ZEU3AMF_OUTPUT, block, 0, "", "   Could not open file " + path + ".\n");
    }

    void *frame = nullptr;
    check(host.kernel_begin(host.context, mode, job_absent ? nullptr : job_name.c_str(),
                            existing, history, uses_history ? path.c_str() : nullptr, &frame));
    if (!frame) {
        throw ZEU3AMF_HOST_FAILED;
    }
    began = true;
    int32_t retain = 0;
    const OnExit end{[&] {
        host.kernel_end(host.context, frame, retain);
        host.set_frame(host.context, block, retain ? frame : nullptr);
        if (!retain) {
            active.frames.erase(block_name);
        }
    }};

    // The queued command is sent after the kernel's pipes and frame are installed (0x17ac).
    if (uses_history) {
        host.execute_command(host.context, frame, "DMO.SCREENFORM = 0");
    }
    int32_t restart = low_int(host.restart_option(host.context, block));
    int64_t next_status = mode == 0 ? *status : 0;
    switch (mode) {
    case -2:
        report_mode(host, frame, block, block_name, reused, restart, next_status);
        break;
    case -1:
        main_script(host, frame, block, block_name, reused, restart);
        break;
    case 0:
        solve_mode(host, frame, block, block_name, reused, next_status);
        restart = 0;
        break;
    case 1: {
        const std::string greeting =
            (reused ? "Restarting ASPEN PLUS block " : "Executing ASPEN PLUS block ") +
            block_name + "\n";
        prompt(host, frame, ZEU3AMF_PROMPT_AP_TERMINAL, &greeting);
        break;
    }
    case 2:
        remote_debug_mode(host, frame, block);
        break;
    }
    if (restart) {
        require(host.get_frame);
        require(host.destroy_frame);
        // Allocate the map node before the kernel is told to retain its frame.
        active.frames.insert_or_assign(block_name, Zeu3amfSession::SavedFrame{frame, block});
        retain = restart;
    }
    if (updates_status) {
        *status = next_status;
    }
}

template<class Action>
void with_status(Action action) {
    last_status = ZEU3AMF_OK;
    try {
        if (!session) {
            throw ZEU3AMF_NO_SESSION;
        }
        action(*session);
        last_status = ZEU3AMF_OK;
    } catch (Zeu3amfStatus error) {
        last_status = error;
    } catch (const std::bad_alloc &) {
        last_status = ZEU3AMF_ALLOCATION_FAILED;
    } catch (...) {
        last_status = ZEU3AMF_HOST_FAILED;
    }
}
} // namespace

#define PUBLIC __attribute__((visibility("default")))

extern "C" PUBLIC Zeu3amfSession *zeu3amf_create_session(const Zeu3amfHost *host) {
    if (!host || host->version != ZEU3AMF_HOST_VERSION || host->size < sizeof(Zeu3amfHost)) {
        last_status = ZEU3AMF_BAD_ARGUMENT;
        return nullptr;
    }
    auto *created = new (std::nothrow) Zeu3amfSession{*host, {}};
    last_status = created ? ZEU3AMF_OK : ZEU3AMF_ALLOCATION_FAILED;
    return created;
}

extern "C" PUBLIC void zeu3amf_destroy_session(Zeu3amfSession *active) {
    if (!active) {
        return;
    }
    if (session == active) {
        session = nullptr;
    }
    const Host &host = active->host;
    for (const auto &[name, saved] : active->frames) {
        (void)name;
        if (host.get_frame(host.context, saved.block) == saved.frame) {
            host.set_frame(host.context, saved.block, nullptr);
        }
        host.destroy_frame(host.context, saved.frame);
    }
    delete active;
}

extern "C" PUBLIC Zeu3amfSession *zeu3amf_bind_session(Zeu3amfSession *active) {
    auto *previous = session;
    session = active;
    return previous;
}

extern "C" PUBLIC Zeu3amfStatus zeu3amf_last_status() {
    return last_status;
}

extern "C" PUBLIC void USER3I_C(const int64_t *block, const int64_t *mode, const int64_t *,
                                const char *block_name, const char *job_name, int64_t *status,
                                size_t block_len, size_t job_len) {
    with_status([&](Zeu3amfSession &active) {
        if (!block || !mode) {
            throw ZEU3AMF_BAD_ARGUMENT;
        }
        const int32_t index = low_int(*block);
        try {
            user3(active, index, low_int(*mode), block_name, job_name, status, block_len, job_len);
        } catch (const std::bad_alloc &) {
            if (index >= 0) {
                if (active.host.diagnostic) {
                    active.host.diagnostic(active.host.context, ZEU3AMF_TERMINAL, index, 5,
                                           entry_name, "MEMORY ALLOCATION ERROR.");
                }
                if (status) {
                    *status = -6;
                }
            }
            throw;
        }
    });
}

extern "C" PUBLIC void rto_u3_kernel_prompt(void *frame) {
    with_status([&](Zeu3amfSession &active) {
        prompt(active.host, frame, ZEU3AMF_PROMPT_DIRECT);
    });
}
