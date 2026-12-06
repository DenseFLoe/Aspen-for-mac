#ifndef ZESCFRAC_H
#define ZESCFRAC_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef enum {
    ZESCFRAC_OK = 0,
    ZESCFRAC_UNBOUND,
    ZESCFRAC_MISSING_DATA,
    ZESCFRAC_MISSING_ROUTINE,
    ZESCFRAC_REENTRANT,
    ZESCFRAC_BAD_ARGUMENT,
    ZESCFRAC_NOT_INITIALIZED,
    ZESCFRAC_INVALID_PATH
} zescfrac_status;

/* Views are valid for the duration of the callback. Argument indexes are zero-based.
   Use the call-site RVA and the runtime signature to determine argument count.
   Stack capacity is the size of the view in words. */
typedef struct {
    const char *name;
    uint32_t rva;
    uint64_t register_words[4];
    uint64_t floating_words[4];
    const unsigned char *stack_words;
    size_t stack_word_capacity;
} zescfrac_call;

static inline uint64_t zescfrac_argument(const zescfrac_call *call, size_t index)
{
    if (index < 4)
        return call->register_words[index];

    uint64_t word = 0;
    if (index - 4 < call->stack_word_capacity)
        memcpy(&word, call->stack_words + (index - 4) * sizeof(word), sizeof(word));
    return word;
}

typedef struct {
    uint64_t integer;
    uint64_t floating; /* IEEE 754 bits from a scalar floating-point return. */
    bool has_floating;
} zescfrac_result;

/* A false return stops the operation with MISSING_ROUTINE. Earlier state
   changes remain visible. Data callbacks return the address of each common
   block or scalar, and NULL when the runtime does not provide it. */
typedef bool (*zescfrac_dispatch)(void *context, const zescfrac_call *call,
                                zescfrac_result *result);
typedef void *(*zescfrac_find_data)(void *context, const char *name);

typedef struct {
    void *context;
    zescfrac_dispatch dispatch;
    zescfrac_find_data find_data;
} zescfrac_runtime;

/* The view is copied. Keep its callback context alive until binding changes.
   Passing NULL clears the binding. Calls and binding changes are serialized.
   A callback must return on its calling thread and cannot reenter the library. */
zescfrac_status zescfrac_bind_runtime(const zescfrac_runtime *runtime);
zescfrac_status zescfrac_last_status(void);
const char *zescfrac_last_dependency(void);

/* Initialize the process-wide Fortran indices before either block entry.
   Each pointer uses the recovered by-reference order. The caller owns
   valid Aspen layouts, buffer sizes, and any host state changed by a call. */
void SCFR_IUDL11(void);
void SCFR_EUDL11(int64_t *mode, void *arg2, void *arg3, void *arg4);
void SCFR_UDL11I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21);
void SCFR_ZUDL11(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19);

#endif
