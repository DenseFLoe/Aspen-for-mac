#ifndef ZESEM2UTIL_H
#define ZESEM2UTIL_H

#include <stddef.h>
#include <stdint.h>

#include "sem2_imports.h"

typedef enum {
    SEM2_IMPORT_NONE,
#define SEM2_FUNCTION(name, provider, count) SEM2_IMPORT_##name,
#define SEM2_DATA(name, provider) SEM2_IMPORT_##name,
    SEM2_IMPORTS(SEM2_FUNCTION, SEM2_DATA)
#undef SEM2_DATA
#undef SEM2_FUNCTION
    SEM2_IMPORT_COUNT
} SEM2_Import;

typedef struct {
    const char *provider;
    const char *symbol;
    size_t word_count;
    int is_data;
} SEM2_ImportInfo;

typedef enum {
    SEM2_OK,
    SEM2_INVALID_ARGUMENT,
    SEM2_MISSING_IMPORT,
    SEM2_PROVIDER_ERROR,
    SEM2_CONTEXT_BUSY,
    SEM2_CONTEXT_FAILED
} SEM2_Status;

typedef struct {
    SEM2_Import symbol;
    uint32_t original_call_or_read_rva;
} SEM2_Error;

/*
 * The adapter receives the incoming integer/pointer arguments in source order.
 * Write the provider's ordinary RAX result to result (zero for a void routine).
 * Return MISSING_IMPORT or PROVIDER_ERROR for adapter failures only.
 * Borrowed stack pointers are valid only until dispatch returns.
 */
typedef SEM2_Status (*SEM2_Dispatch)(void *user, SEM2_Import symbol,
                                    const uintptr_t *words, size_t count, uint64_t *result);

typedef struct {
    SEM2_Dispatch dispatch;
    void *user;
    /* Address of the data object itself, indexed by SEM2_IMPORT_*. */
    void *data[SEM2_IMPORT_COUNT];
} SEM2_Bindings;

typedef struct SEM2_Context SEM2_Context;

/* The context owns its working data, and the caller owns all provider data. */
SEM2_Context *SEM2_Create(const SEM2_Bindings *bindings);
void SEM2_Destroy(SEM2_Context *context);
const SEM2_ImportInfo *SEM2_GetImportInfo(SEM2_Import symbol);

/*
 * The middle six parameters retain the source argument positions. The second
 * is 32-bit for CHSMPR and 64-bit for the other exports. The sixth points to
 * the source routine's result word. The C return reports Mac adapter status.
 * The host must supply valid pointers and provider data with the source layout.
 * Calls on the same context are serialized by the caller; reentry returns BUSY.
 * After an adapter failure discard the context and restore host state as needed.
 */
SEM2_Status SEM2_CHSMPR(SEM2_Context *context, uintptr_t arg1, const int32_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error);
SEM2_Status SEM2_ACSMPR(SEM2_Context *context, uintptr_t arg1, const int64_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error);
SEM2_Status SEM2_ADVSEM(SEM2_Context *context, uintptr_t arg1, const int64_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error);

#endif
