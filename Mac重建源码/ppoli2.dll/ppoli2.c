#include "ppoli2.h"

#include <dlfcn.h>
#include <errno.h>
#include <limits.h>
#include <pthread.h>
#include <stdbool.h>
#include <string.h>

typedef enum {
    EXPORT_INIT,
    EXPORT_EXIT,
    EXPORT_SETENGVER,
#define PPOLI2_ENTRY(name, count, check_arg, status, tag) EXPORT_##name,
#include "oli_entries.inc"
#undef PPOLI2_ENTRY
    EXPORT_COUNT
} oli_export;

static const char *const export_names[EXPORT_COUNT] = {
    [EXPORT_INIT] = "PPOLI_INIT",
    [EXPORT_EXIT] = "PPOLI_EXIT",
    [EXPORT_SETENGVER] = "SETENGVER",
#define PPOLI2_ENTRY(name, count, check_arg, status, tag) [EXPORT_##name] = "PPOLI_" #name,
#include "oli_entries.inc"
#undef PPOLI2_ENTRY
};

/* The codes used by the original INIT jump table (RVAs 0x10e0, 0x4f20). */
typedef enum {
    OLI_CHECKOUT_FAILED = -1,
    OLI_READY = 0,
    OLI_EXPORTS_MISSING = 2,
    OLI_LOAD_FAILED = 3,
    OLI_PATH_LOOKUP_FAILED = 4
} oli_result;

static struct {
    ppoli2_host host;
    void *image;
    void *exports[EXPORT_COUNT];
    bool complete;
    bool checked_out;
    bool close_pending;
} session;

static pthread_mutex_t session_lock = PTHREAD_MUTEX_INITIALIZER;
static _Thread_local bool in_call;

static bool enter_session(void)
{
    if (in_call) {
        errno = EDEADLK;
        return false;
    }
    int error = pthread_mutex_lock(&session_lock);
    if (error) {
        errno = error;
        return false;
    }
    in_call = true;
    return true;
}

static void leave_session(void)
{
    in_call = false;
    pthread_mutex_unlock(&session_lock);
}

int PPOLI2_BIND_HOST(const ppoli2_host *host)
{
    if (!enter_session())
        return errno;
    int error = 0;
    if (session.image || (session.host.oli_active && *session.host.oli_active)) {
        error = EBUSY;
    } else if (!host) {
        session.host = (ppoli2_host){0};
    } else if (host->abi_version != PPOLI2_HOST_ABI_VERSION ||
               host->struct_size < sizeof(*host) || !host->oli_active ||
               !host->verbosity || !host->get_library_path || !host->check ||
               !host->write_lines || !host->print || *host->oli_active) {
        error = EINVAL;
    } else {
        session.host = *host;
    }
    leave_session();
    return error;
}

typedef struct {
    const char *lines[5];
    size_t count;
} message_lines;

static const message_lines messages[] = {
    [PPOLI2_PATH_LOOKUP_FAILED] = {{"FAILED TO GET OLI REGISTRY KEY."}, 1},
    [PPOLI2_LOAD_FAILED] = {{
        "FAILED TO LOAD ppoli.dll. THE ASPEN ",
        "PLUS-OLI INTERFACE WAS NOT",
        "INSTALLED OR WAS INSTALLED IMPROPERLY. OLI ",
        "CALCULATIONS REQUIRE THE",
        "INTERFACE AND A VALID OLI LICENSE."
    }, 5},
    [PPOLI2_EXPORTS_MISSING] = {{
        "FAILED TO LOADED SOME EXPORTED FUNCTIONS FROM ", "ppoli.dll."
    }, 2},
    [PPOLI2_OLI_INFO] = {{" Failed to load PPOLI2 function pointer."}, 1},
    [PPOLI2_LICENSE_UNAVAILABLE] = {{
        "OLI LICENSE NOT AVAILABLE.  A VALID LICENSE OF ",
        "OLI ENGINE IS REQUIRED.",
        "PLEASE CONTACT OLI SYSTEMS INC. DIRECTLY TO ",
        "OBTAIN THE OLI LICENSE KEY.",
        "OLI CALCULATIONS CANNOT PROCEED."
    }, 5},
    [PPOLI2_LICENSE_CHECKED_OUT] = {{"OLI LICENSE CHECK-OUT SUCCESSFUL."}, 1},
    [PPOLI2_MODEL_UNAVAILABLE] = {{
        "OLI PROPERTY MODEL IS CALLED, BUT ASPEN PLUS ",
        "HAS NOT BEEN CUSTOMIZED",
        "TO USE THE OLI ELECTROLYTES PACKAGE. PLEASE ",
        "CONTACT ASPEN TECH. OR",
        "OLI SYSTEMS INC. TO OBTAIN AN OLI LICENSE"
    }, 5},
    [PPOLI2_FLASH_UNAVAILABLE] = {{
        "OLI PROPERTY METHOD IS USED AND OLI FLASH IS ",
        "CALLED, BUT YOU HAVE NOT",
        "INSTALLED THE ASPEN PLUS - OLI ALLIANCE SUITE ",
        "SOFTWARE. ",
        "PLEASE INSTALL THE ALLIANCE SUITE AND RUN AGAIN."
    }, 5},
    [PPOLI2_LICENSE_CHECKED_IN] = {{
        "OLI LICENSE CHECK-IN SUCCESSFUL; OLIAspenClient.dll", " UNLOADED."
    }, 2},
    [PPOLI2_UNLOAD_FAILED] = {{"FAILED TO UNLOAD ppoli.dll."}, 1},
};

static void write_diagnostic(const ppoli2_diagnostic *diagnostic)
{
    const message_lines *text = &messages[diagnostic->message];
    session.host.write_lines(session.host.context, diagnostic, text->lines, text->count);
}

static void write_oli_info(void)
{
    const ppoli2_diagnostic diagnostic = {
        PPOLI2_OLI_INFO, "OLII    NFO     ", 4, 1, session.host.info_check_argument, 1
    };
    if (session.host.check(session.host.context, &diagnostic) != 0) {
        write_diagnostic(&diagnostic);
        session.host.print(session.host.context, 1);
    }
}

static oli_result load_oli(void)
{
    if (session.close_pending)
        return OLI_LOAD_FAILED;
    if (session.image)
        return session.complete ? OLI_READY : OLI_EXPORTS_MISSING;

    char path[PATH_MAX] = {0};
    if (session.host.get_library_path(session.host.context, path, sizeof(path)) == 1)
        return OLI_PATH_LOOKUP_FAILED;
    if (path[0] != '/' || !memchr(path, '\0', sizeof(path)))
        return OLI_LOAD_FAILED;

    session.image = dlopen(path, RTLD_NOW | RTLD_LOCAL | RTLD_FIRST);
    if (!session.image)
        return OLI_LOAD_FAILED;

    session.complete = true;
    for (oli_export index = EXPORT_INIT; index < EXPORT_COUNT; ++index) {
        session.exports[index] = dlsym(session.image, export_names[index]);
        if (!session.exports[index])
            session.complete = false;
    }
    if (!session.complete) {
        write_oli_info();
        return OLI_EXPORTS_MISSING;
    }
    return OLI_READY;
}

static oli_result initialize_oli(void)
{
    oli_result result = load_oli();
    if (result != OLI_READY)
        return result;
    if (!session.checked_out) {
        int64_t (*checkout)(void) = (int64_t (*)(void))session.exports[EXPORT_INIT];
        if (checkout() != 0)
            return OLI_CHECKOUT_FAILED;
        session.checked_out = true;
    }

    void (*set_version)(const char *, size_t) =
        (void (*)(const char *, size_t))session.exports[EXPORT_SETENGVER];
    static const char version[] = "41.0";
    set_version(version, sizeof(version) - 1);
    return OLI_READY;
}

typedef struct {
    ppoli2_message message;
    int64_t check_arg3;
    int64_t print_level;
} init_diagnostic;

static const init_diagnostic init_reports[] = {
    [OLI_CHECKOUT_FAILED + 1] = {PPOLI2_LICENSE_UNAVAILABLE, 2, 3},
    [OLI_READY + 1] = {PPOLI2_LICENSE_CHECKED_OUT, 3, 1},
    [OLI_EXPORTS_MISSING + 1] = {PPOLI2_EXPORTS_MISSING, 4, 1},
    [OLI_LOAD_FAILED + 1] = {PPOLI2_LOAD_FAILED, 2, 3},
    [OLI_PATH_LOOKUP_FAILED + 1] = {PPOLI2_PATH_LOOKUP_FAILED, 5, 1},
};

static void initialize(int64_t *status)
{
    oli_result result = initialize_oli();
    if (result != OLI_READY)
        *status = 0;

    const init_diagnostic report = init_reports[result + 1];
    int64_t arg2 = result == OLI_READY ? 5 : -1;
    const ppoli2_diagnostic diagnostic = {
        report.message, "PPOL    I2_I    ", arg2, report.check_arg3, session.host.verbosity, 1
    };
    if (session.host.check(session.host.context, &diagnostic) != 0) {
        write_diagnostic(&diagnostic);
        session.host.print(session.host.context, report.print_level);
    }

    if (result == OLI_READY) {
        *status = 1;
        *session.host.oli_active = 1;
    }
}

void PPOLI2_INIT(int64_t *status)
{
    if (!status) {
        errno = EINVAL;
        return;
    }
    if (!enter_session()) {
        *status = 0;
        return;
    }
    if (session.host.oli_active) {
        initialize(status);
    } else {
        *status = 0;
        errno = ENXIO;
    }
    leave_session();
}

static bool close_oli(void)
{
    if (session.checked_out) {
        void (*checkin)(void) = (void (*)(void))session.exports[EXPORT_EXIT];
        checkin();
        session.checked_out = false;
    }
    if (session.image && dlclose(session.image) != 0) {
        session.close_pending = true;
        return false;
    }
    session.image = NULL;
    session.complete = false;
    session.close_pending = false;
    memset(session.exports, 0, sizeof(session.exports));
    return true;
}

void PPOLI2_FREE(int64_t *status)
{
    if (!status) {
        errno = EINVAL;
        return;
    }
    if (!enter_session()) {
        *status = 0;
        return;
    }
    if (!session.host.oli_active) {
        *status = 0;
        errno = ENXIO;
    } else {
        bool closed = close_oli();
        *status = closed ? 1 : 0;
        if (closed && *session.host.oli_active && *session.host.verbosity > 4) {
            const ppoli2_diagnostic diagnostic = {.message = PPOLI2_LICENSE_CHECKED_IN};
            write_diagnostic(&diagnostic);
        } else if (!closed && *session.host.verbosity > 2) {
            const ppoli2_diagnostic diagnostic = {.message = PPOLI2_UNLOAD_FAILED};
            write_diagnostic(&diagnostic);
        }
        *session.host.oli_active = 0;
    }
    leave_session();
}

/* The caller holds the session lock through the indirect OLI call. */
static void *get_model(oli_export index, const char *tag, void *check_arg, int64_t *status)
{
    if (!session.host.oli_active) {
        if (status)
            *status = 1;
        errno = ENXIO;
        return NULL;
    }

    int64_t initialized = *session.host.oli_active;
    if (!initialized)
        initialize(&initialized);
    if (initialized) {
        if (session.checked_out && session.exports[index])
            return session.exports[index];
        if (status)
            *status = 1;
        return NULL;
    }

    ppoli2_message message = index == EXPORT_OFLASH ? PPOLI2_FLASH_UNAVAILABLE
                                                   : PPOLI2_MODEL_UNAVAILABLE;
    const ppoli2_diagnostic diagnostic = {message, tag, 1, 1, check_arg, 2};
    if (session.host.check(session.host.context, &diagnostic) == 1) {
        if (status)
            *status = 1;
        write_diagnostic(&diagnostic);
        session.host.print(session.host.context, 3);
    }
    return NULL;
}

#define PPOLI2_ENTRY(name, count, check_arg, status, tag) \
    void PPOLI2_##name(PPOLI2_PARAMS_##count) \
    { \
        int64_t *error = status; \
        if (!error && EXPORT_##name != EXPORT_OFLASH) { \
            errno = EINVAL; \
            return; \
        } \
        if (!enter_session()) { \
            if (error) \
                *error = 1; \
            return; \
        } \
        void (*model)(PPOLI2_PARAMS_##count) = \
            (void (*)(PPOLI2_PARAMS_##count))get_model(EXPORT_##name, tag, check_arg, error); \
        if (model) \
            model(PPOLI2_ARGS_##count); \
        leave_session(); \
    }
#include "oli_entries.inc"
#undef PPOLI2_ENTRY
