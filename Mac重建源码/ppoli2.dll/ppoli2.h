#ifndef ASPEN_MAC_PPOLI2_H
#define ASPEN_MAC_PPOLI2_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define PPOLI2_HOST_ABI_VERSION 1u
#define PPOLI2_API __attribute__((visibility("default")))

typedef enum {
    PPOLI2_PATH_LOOKUP_FAILED,
    PPOLI2_LOAD_FAILED,
    PPOLI2_EXPORTS_MISSING,
    PPOLI2_OLI_INFO,
    PPOLI2_LICENSE_UNAVAILABLE,
    PPOLI2_LICENSE_CHECKED_OUT,
    PPOLI2_MODEL_UNAVAILABLE,
    PPOLI2_FLASH_UNAVAILABLE,
    PPOLI2_LICENSE_CHECKED_IN,
    PPOLI2_UNLOAD_FAILED
} ppoli2_message;

typedef struct {
    ppoli2_message message;
    const char *routine;   /* NUL-terminated 16-character Aspen tag, or NULL for FREE. */
    int64_t check_arg2;    /* Values taken from the DMS_IRRCHK call. */
    int64_t check_arg3;
    void *check_arg4;      /* Borrowed host pointer from the original call position. */
    int64_t check_arg7;
} ppoli2_diagnostic;

/*
 * One process-wide Aspen/OLI session. The bridge copies this structure and
 * borrows its pointers through FREE and unbinding. Callbacks run synchronously.
 * Callers must synchronize external writes to the borrowed state and avoid
 * reentering the bridge (including from backend calls).
 */
typedef struct {
    uint32_t abi_version;
    size_t struct_size;
    void *context;
    int64_t *oli_active;
    int64_t *verbosity;
    void *info_check_argument;
    /* Output a NUL-terminated absolute dylib path. A return of 1 signals lookup failure. */
    int64_t (*get_library_path)(void *context, char *path, size_t path_capacity);
    int64_t (*check)(void *context, const ppoli2_diagnostic *diagnostic);
    void (*write_lines)(void *context, const ppoli2_diagnostic *diagnostic,
                        const char *const *lines, size_t count);
    void (*print)(void *context, int64_t level);
} ppoli2_host;

/* Bind an inactive host or pass NULL to unbind after FREE. Returns 0 or an errno value. */
PPOLI2_API int PPOLI2_BIND_HOST(const ppoli2_host *host);
PPOLI2_API void PPOLI2_INIT(int64_t *status);
PPOLI2_API void PPOLI2_FREE(int64_t *status);

/* Pointer slots are passed unchanged. Error slots carry an eight-byte integer. */
#define PPOLI2_PARAMS_7 void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7
#define PPOLI2_PARAMS_8 PPOLI2_PARAMS_7, int64_t *a8
#define PPOLI2_PARAMS_9 PPOLI2_PARAMS_7, void *a8, int64_t *a9
#define PPOLI2_PARAMS_11 PPOLI2_PARAMS_7, void *a8, void *a9, void *a10, void *a11
#define PPOLI2_PARAMS_12 PPOLI2_PARAMS_11, int64_t *a12
#define PPOLI2_PARAMS_13_18 void *a13, void *a14, void *a15, void *a16, void *a17, void *a18
#define PPOLI2_PARAMS_18 PPOLI2_PARAMS_11, void *a12, PPOLI2_PARAMS_13_18
#define PPOLI2_PARAMS_20 PPOLI2_PARAMS_12, PPOLI2_PARAMS_13_18, void *a19, void *a20

#define PPOLI2_ARGS_8 a1, a2, a3, a4, a5, a6, a7, a8
#define PPOLI2_ARGS_9 PPOLI2_ARGS_8, a9
#define PPOLI2_ARGS_12 PPOLI2_ARGS_9, a10, a11, a12
#define PPOLI2_ARGS_18 PPOLI2_ARGS_12, a13, a14, a15, a16, a17, a18
#define PPOLI2_ARGS_20 PPOLI2_ARGS_18, a19, a20

#define PPOLI2_ENTRY(name, count, check_arg, status, tag) \
    PPOLI2_API void PPOLI2_##name(PPOLI2_PARAMS_##count);
#include "oli_entries.inc"
#undef PPOLI2_ENTRY

#ifdef __cplusplus
}
#endif
#endif
