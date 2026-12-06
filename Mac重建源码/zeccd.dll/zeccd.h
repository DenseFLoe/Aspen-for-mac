#ifndef ZECCD_H
#define ZECCD_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef enum {
    ZECCD_OK = 0,
    ZECCD_UNBOUND,
    ZECCD_MISSING_DATA,
    ZECCD_MISSING_ROUTINE,
    ZECCD_REENTRANT,
    ZECCD_BAD_ARGUMENT,
    ZECCD_WORKSPACE,
    ZECCD_NOT_INITIALIZED
} zeccd_status;

/* Views are valid during the callback. The stack view is capacity, not
   arity. Use the symbol and source RVA to read only ABI-defined slots.
   Argument indexes are zero-based. */
enum { ZECCD_STACK_VIEW_WORDS = 32 };
typedef struct {
    const char *name;
    uint32_t rva;
    uint64_t register_words[4];
    uint64_t floating_words[4];
    const unsigned char *stack_words;
    size_t stack_word_count;
} zeccd_call;

static inline uint64_t zeccd_argument(const zeccd_call *call, size_t index)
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
    uint64_t floating; /* IEEE 754 bits for a scalar return when present. */
    bool has_floating;
} zeccd_result;

/* A false return stops the operation with MISSING_ROUTINE. Earlier state
   changes remain visible. Data callbacks return the address of each common
   block or scalar, and NULL when the runtime does not provide it. */
typedef bool (*zeccd_dispatch)(void *context, const zeccd_call *call,
                                zeccd_result *result);
typedef void *(*zeccd_find_data)(void *context, const char *name);

typedef struct {
    void *context;
    zeccd_dispatch dispatch;
    zeccd_find_data find_data;
} zeccd_runtime;

/* The view is copied. Keep its callback context alive until binding changes.
   Passing NULL clears the binding. Calls and binding changes are serialized.
   A callback must return on its calling thread and cannot reenter the library. */
zeccd_status zeccd_bind_runtime(const zeccd_runtime *runtime);
zeccd_status zeccd_last_status(void);
const char *zeccd_last_dependency(void);

/* The slots preserve the recovered by-reference ABI and one-based table offsets.
   Valid buffer sizes and host state are determined by the Aspen caller. */
void CCD_EUSW02(const int64_t *mode, void *arg2, void *arg3, void *arg4);
void CCD_USW02I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21);
void CCD_IUSW02(void);
void CCD_ZUSW02(void *arg1, void *arg2, void *arg3, void *arg4,
                void *arg5, void *arg6, void *arg7, void *arg8,
                void *arg9, void *arg10, void *arg11, void *arg12,
                void *arg13, void *arg14, void *arg15, void *arg16,
                void *arg17, void *arg18, void *arg19);

#endif
