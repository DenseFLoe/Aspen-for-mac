#ifndef ASPEN_ATPIPE_H
#define ASPEN_ATPIPE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Atpipe Atpipe;

#define ATPIPE_TOP_CONTAINER (-INT64_C(1234576))

enum {
    ATPIPE_HOST_ABI_V1 = 1,
    ATPIPE_METHOD_NAME_CAPACITY = 132,
    ATPIPE_SCRIPT_LINE_CAPACITY = 256,
    ATPIPE_TERMINAL_COLUMNS = 80,
    ATPIPE_TERMINAL_ROWS = 20
};

typedef enum {
    ATPIPE_TERMINAL,
    ATPIPE_HISTORY,
    ATPIPE_JOURNAL
} AtpipeOutput;

/* These callbacks use the macOS C ABI. The caller keeps context alive while
 * bound and as long as pipes created with that binding remain live.
 * Calls that use the same host state or pipe are serialized by the caller.
 * Callbacks return normally and borrow text and output buffers for the call. */
typedef struct {
    uint32_t abi_version;
    size_t struct_size;
    void *context;

    /* DMS_STRLEN, formatted record writes, and DMS_MAXWRT/DMS_WRTTRM.
     * text_length returns at most size. A nonpositive result is a blank line. */
    int64_t (*text_length)(void *context, const char *text, size_t size);
    void (*write_record)(void *context, AtpipeOutput output, const char *text, size_t size);
    void (*terminal_batch)(void *context, const char (*rows)[ATPIPE_TERMINAL_COLUMNS],
                           size_t count);
    int (*journal_is_open)(void *context);
    void (*journal_flush)(void *context);
    void (*history_diagnostic)(void *context, const char *message);

    /* The lookup functions return signed 32-bit IDs. Zero means absent. */
    int64_t (*top_container)(void *context);
    int32_t (*find_local)(void *context, int64_t container, const char *name);
    int32_t (*find_global)(void *context, const char *name);

    /* Return 1 after writing the 64-bit kind and a NUL-terminated name.
     * The line callback updates *cursor. A negative length denotes EOF;
     * the destination capacity is 256 bytes, with at most 255 bytes of text. */
    int (*method_info)(void *context, int64_t container, const char *method,
                       int64_t *kind, char *name, size_t capacity);
    int64_t (*read_script_line)(void *context, int64_t script, int64_t *cursor,
                                char *text, size_t capacity);

    /* Return the string-valued SCRIPT_PATH or NULL. A returned string stays
     * valid through the factory call. Native paths are separated by ';'. */
    const char *(*script_path)(void *context);
} AtpipeHost;

/* Binding copies the table. NULL removes it for future creations. */
int atpipe_bind_host(const AtpipeHost *host);

Atpipe *create_aphis_rtopipe(void);
Atpipe *create_apjrnl_rtopipe(void);
Atpipe *create_apterm_rtopipe(void);
void suspend_apjrnl_rtopipe(int32_t mode);
Atpipe *rtopipe_create_ap_global(const char *name);
Atpipe *rtopipe_create_ap_local(int64_t container, const char *name);

/* Success leaves *status unchanged; an unsupported kind sets 0, and failure
 * sets 1. Names are NUL-terminated. status is a required output address. */
Atpipe *rtopipe_create_ap_meth(int64_t container, const char *method, int32_t *status);

/* Output writes and flush return 1 for success, 0 for native errors.
 * Read returns a byte count or -1 for a native error. A zero-byte read
 * can leave EOF clear.
 * atpipe_eof returns 0 or 1. The description is borrowed until close.
 * Close releases one pipe, including any partial output and open file. */
int atpipe_write(Atpipe *pipe, const char *text, size_t size);
int64_t atpipe_read(Atpipe *pipe, void *bytes, size_t capacity);
int atpipe_flush(Atpipe *pipe);
int atpipe_eof(const Atpipe *pipe);
const char *atpipe_description(const Atpipe *pipe);
int atpipe_close(Atpipe *pipe);

#ifdef __cplusplus
}
#endif

#endif
