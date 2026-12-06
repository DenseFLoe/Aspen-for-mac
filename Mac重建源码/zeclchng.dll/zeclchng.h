#ifndef ZECLCHNG_H
#define ZECLCHNG_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef enum {
    ZECLCHNG_OK = 0,
    ZECLCHNG_UNBOUND,
    ZECLCHNG_MISSING_DATA,
    ZECLCHNG_MISSING_ROUTINE,
    ZECLCHNG_REENTRANT
} zeclchng_status;

/* Views are valid for the duration of the callback. Argument indexes are zero-based.
   Only read slots established by the original call site and the provider's ABI. */
typedef struct {
    const char *name;
    uint32_t rva;
    uint64_t register_words[4];
    const unsigned char *stack_words;
    size_t stack_word_count;
} zeclchng_call;

static inline uint64_t zeclchng_argument(const zeclchng_call *call, size_t index)
{
    if (index < 4)
        return call->register_words[index];

    uint64_t word = 0;
    if (index - 4 < call->stack_word_count)
        memcpy(&word, call->stack_words + (index - 4) * sizeof(word), sizeof(word));
    return word;
}

/* A routine supplies its integer return word where applicable. A false return
   stops the current CLCH operation. Any earlier side effects remain visible. */
typedef bool (*zeclchng_dispatch)(void *context, const zeclchng_call *call,
                                 uint64_t *result);
typedef void *(*zeclchng_find_data)(void *context, const char *name);

typedef struct {
    void *context;
    zeclchng_dispatch dispatch;
    zeclchng_find_data find_data;
} zeclchng_runtime;

/* The view is copied. Keep its callback context alive until binding changes.
   Passing NULL clears the binding. Calls and binding changes are serialized.
   A callback must return on its calling thread and cannot reenter the library. */
zeclchng_status zeclchng_bind_runtime(const zeclchng_runtime *runtime);
zeclchng_status zeclchng_last_status(void);
const char *zeclchng_last_dependency(void);

/* The slots preserve the recovered by-reference ABI and one-based table offsets.
   Valid buffer sizes and host state are determined by the Aspen caller. */
void CLCH_EUSM03(const int64_t *mode, void *arg2, void *arg3, void *arg4);
void CLCH_USM03I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21);
void CLCH_ZUSM03(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16, void *arg17);

#endif
