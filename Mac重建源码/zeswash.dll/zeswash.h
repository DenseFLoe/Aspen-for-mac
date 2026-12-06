#ifndef ZESWASH_H
#define ZESWASH_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef enum {
    ZESWASH_OK = 0,
    ZESWASH_UNBOUND,
    ZESWASH_MISSING_DATA,
    ZESWASH_MISSING_ROUTINE,
    ZESWASH_REENTRANT,
    ZESWASH_BAD_ARGUMENT,
    ZESWASH_WORKSPACE
} zeswash_status;

/* Views are valid for the duration of the callback. Argument indexes are zero-based.
   Only read slots established by the original call site and the provider's ABI. */
typedef struct {
    const char *name;
    uint32_t rva;
    uint64_t register_words[4];
    uint64_t floating_words[4];
    const unsigned char *stack_words;
    size_t stack_word_count;
} zeswash_call;

static inline uint64_t zeswash_argument(const zeswash_call *call, size_t index)
{
    if (index < 4)
        return call->register_words[index];

    uint64_t word = 0;
    if (index - 4 < call->stack_word_count)
        memcpy(&word, call->stack_words + (index - 4) * sizeof(word), sizeof(word));
    return word;
}

typedef struct {
    uint64_t integer;
    uint64_t floating; /* IEEE 754 bits, for example PPUTL_AVEMW. */
    bool has_floating;
} zeswash_result;

/* A false return stops the operation with MISSING_ROUTINE. Earlier state
   changes remain visible. Data callbacks return the address of each common
   block or scalar, and NULL when the runtime does not provide it. */
typedef bool (*zeswash_dispatch)(void *context, const zeswash_call *call,
                                zeswash_result *result);
typedef void *(*zeswash_find_data)(void *context, const char *name);

typedef struct {
    void *context;
    zeswash_dispatch dispatch;
    zeswash_find_data find_data;
} zeswash_runtime;

/* The view is copied. Keep its callback context alive until binding changes.
   Passing NULL clears the binding. Calls and binding changes are serialized.
   A callback must return on its calling thread and cannot reenter the library. */
zeswash_status zeswash_bind_runtime(const zeswash_runtime *runtime);
zeswash_status zeswash_last_status(void);
const char *zeswash_last_dependency(void);

/* The slots preserve the recovered by-reference ABI and one-based table offsets.
   Valid buffer sizes and host state are determined by the Aspen caller. */
void SWSH_EUSS10(const int64_t *mode, void *arg2, void *arg3, void *arg4);
void SWSH_USS10I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21);
void SWSH_IUSS10(void);

#endif
