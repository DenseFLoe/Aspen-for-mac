#ifndef RTMAIN_HOST_HPP
#define RTMAIN_HOST_HPP

#include <cstdint>

namespace rtmain {

// A provider and rtmain use Apple clang and the same macOS C++ ABI.
// The opaque objects and their ownership belong to the provider.
struct Pipe;
struct Container;
struct Frame;
struct Configuration;
struct Context;
struct Command;

enum class FailureKind : std::int32_t { allocation, terminal, other };

struct [[gnu::visibility("default")]] RuntimeFailure {
    FailureKind kind;
    // Optional borrowed diagnostic text. Keep it alive until the process exits.
    const char *name = nullptr;
    const char *file = nullptr;
    int line = 0;
};

class Runtime {
public:
    virtual void global_init() = 0;
    virtual void global_destroy() = 0;
    virtual void emergency_shutdown() = 0;

    virtual Pipe *output_pipe() = 0;
    virtual void set_output_pipe(Pipe *) = 0;
    virtual Pipe *retain_pipe(Pipe *) = 0;
    virtual void destroy_pipe(Pipe *) = 0;
    virtual void set_report_pipe(Pipe *) = 0;
    virtual void set_history_pipe(Pipe *) = 0;
    // Write a complete NUL-terminated fragment through the current stdout pipe.
    virtual void write_output(const char *) = 0;
    // Clear flag bit 0 on the current stdout pipe for a script.
    virtual void clear_batch_output_flag() = 0;

    virtual const char *major_version() = 0;
    virtual int minor_version() = 0;
    virtual const char *build_date() = 0;
    virtual const char *build_user() = 0;

    virtual void intercept_ctrlc() = 0;
    virtual void cancel_pending_ctrlc() = 0;
    virtual bool ctrlc_pressed() = 0;
    virtual void set_mode(int mode) = 0;
    virtual void set_block_depth(int depth) = 0;

    virtual void set_problem_id(const char *) = 0;
    virtual const char *problem_id() = 0;
    // 0 is success; nonzero is the original problem-file open status.
    virtual std::int64_t open_problem(const char *) = 0;
    virtual void close_problem() = 0;
    virtual Container *top_container() = 0;
    virtual void initialize_dmo() = 0;

    virtual Frame *container_frame(Container *) = 0;
    virtual Configuration *configuration(Frame *) = 0;
    // True corresponds to a zero return from the loaded-config query.
    virtual bool configuration_is_empty(Configuration *) = 0;
    virtual void update_model(Container *, void *reserved, int mode, bool sync) = 0;

    virtual Frame *create_root_frame(bool new_frame) = 0;
    virtual void set_root_frame(Frame *) = 0;
    virtual void register_simulation_services(Frame *, void *reserved) = 0;
    virtual void initialize_new_frame(Frame *, void *reserved) = 0;
    virtual void create_connections(Configuration *, bool enabled) = 0;
    virtual void add_commands(Frame *) = 0;
    virtual void destroy_root_frame(Frame *) = 0;

    virtual Context *create_context(Frame *, int flags) = 0;
    virtual void destroy_context(Context *) = 0;
    // The provider obtains its parser namespace from the context.
    virtual Command *invoke_script(Context *, const char *path) = 0;
    virtual Command *parse_command(Context *) = 0;
    // Recover the input pipe after a null parse and return its resulting EOF bit.
    virtual bool recover_input_at_eof() = 0;
    virtual int execute(Context *, Command *) = 0;
    virtual void destroy_command(Command *) = 0;

    virtual void quit_frame() = 0;
    virtual void close_value_files() = 0;
    virtual void release_interfaces() = 0;
    virtual void quit_acm_blocks() = 0;

protected:
    ~Runtime() = default;
};

} // namespace rtmain

// Export from the host library. The returned provider lives for the process.
// Use RuntimeFailure to translate a trapped CII exception. Never longjmp across
// the bridge. Use a new entry point when changing the runtime's binary interface.
extern "C" [[gnu::visibility("default")]] rtmain::Runtime *rtmain_host_v1() noexcept;

#endif
