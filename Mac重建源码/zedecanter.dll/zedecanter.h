#ifndef ZEDECANTER_H
#define ZEDECANTER_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ZEDECANTER_OK = 0,
    ZEDECANTER_UNBOUND,
    ZEDECANTER_MISSING_DATA,
    ZEDECANTER_MISSING_ROUTINE,
    ZEDECANTER_REENTRANT,
    ZEDECANTER_BAD_ARGUMENT,
    ZEDECANTER_WORKSPACE,
    ZEDECANTER_NOT_INITIALIZED,
    ZEDECANTER_CONTROL_FLOW,
} zedecanter_status;

enum { ZEDECANTER_STACK_VIEW_WORDS = 48, ZEDECANTER_INDEX_WORDS = 91 };

typedef struct {
    const char *module; /* Original vendor name identifies the required service. */
    const char *name;
    uint32_t rva; /* Original call site. */
    uint64_t register_words[4];
    uint64_t floating_words[4];
    const unsigned char *stack_words;
    size_t stack_word_count; /* View capacity. The original signature determines arity. */
} zedecanter_call;

static inline uint64_t zedecanter_argument(const zedecanter_call *call, size_t index)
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
    uint64_t floating; /* IEEE 754 bits of a scalar floating return. */
    bool has_floating;
} zedecanter_result;

typedef bool (*zedecanter_dispatch)(void *context, const zedecanter_call *call,
                                   zedecanter_result *result);
typedef void *(*zedecanter_find_data)(void *context, const char *module, const char *name);

typedef struct {
    void *context;
    zedecanter_dispatch dispatch;
    zedecanter_find_data find_data;
} zedecanter_runtime;

/* Mac entry points bridge the observed incoming words. Pass referenced arguments
   as (uint64_t)(uintptr_t)pointer. The engine owns and sizes pointed-to buffers.
   Supply by-value slots, for example Fortran hidden lengths, as words.
   Initialize the index block before using model entries that consume it. Treat
   DCNT_CUFL03 as shared state and serialize any direct data-symbol access. */
extern int64_t DCNT_CUFL03[ZEDECANTER_INDEX_WORDS];
#include "entry_declarations.inc"

/* Binding changes and entry calls are serialized. Keep the callback context
   alive while bound. The callbacks run synchronously and views expire on
   return. A missing service stops at the access, preserving earlier writes. */
zedecanter_status zedecanter_bind_runtime(const zedecanter_runtime *runtime);
zedecanter_status zedecanter_last_status(void);
const char *zedecanter_last_dependency(void);

#ifdef __cplusplus
}
#endif

#endif
