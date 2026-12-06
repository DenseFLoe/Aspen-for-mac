#ifndef ZEUSER_H
#define ZEUSER_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#if defined(__GNUC__)
#define ZEU_API __attribute__((visibility("default")))
#else
#define ZEU_API
#endif

enum { ZEU_ABI_VERSION = 1, ZEU_EUSER_ARGS = 4, ZEU_USERI_ARGS = 23 };

typedef struct ZEU_Context ZEU_Context;

typedef enum {
    ZEU_SYMBOL_NONE = 0,
#define ZEU_FUNCTION(name, provider, iat_rva, words) ZEU_SYMBOL_##name,
#define ZEU_DATA(name, provider, iat_rva) ZEU_SYMBOL_##name,
#include "imports.inc"
#undef ZEU_FUNCTION
#undef ZEU_DATA
    ZEU_SYMBOL_COUNT
} ZEU_Symbol;

typedef enum {
    ZEU_OK = 0,
    ZEU_INVALID_ARGUMENT,
    ZEU_NOT_INITIALIZED,
    ZEU_BUSY,
    ZEU_MISSING_IMPORT,
    ZEU_PROVIDER_ERROR,
    ZEU_CONTEXT_FAILED,
    ZEU_INVALID_BRANCH
} ZEU_Status;

typedef struct {
    ZEU_Symbol symbol;
    uint32_t instruction_rva;
} ZEU_Error;

typedef struct {
    const char *name;
    const char *provider;
    uint32_t iat_rva;
    size_t word_count;
    int is_data;
} ZEU_ImportInfo;

/*
 * words contains the original integer/pointer argument slots. Pointer words
 * borrow storage only for the duration of the callback. The provider writes
 * result for functions returning an integer word. A provider reports absent
 * services as ZEU_MISSING_IMPORT and execution failures as ZEU_PROVIDER_ERROR.
 */
typedef ZEU_Status (*ZEU_Dispatch)(void *user, ZEU_Symbol symbol, const uintptr_t *words,
                                  size_t word_count, uint64_t *result);

typedef struct {
    uint32_t abi_version;
    void *user;
    ZEU_Dispatch dispatch;
    void *data[ZEU_SYMBOL_COUNT];
} ZEU_Bindings;

ZEU_API const ZEU_ImportInfo *ZEU_GetImportInfo(ZEU_Symbol symbol);
ZEU_API ZEU_Context *ZEU_Create(const ZEU_Bindings *bindings);
ZEU_API void ZEU_Destroy(ZEU_Context *context);

/*
 * These are native Mac entry points. Positional word arrays follow the PE
 * caller order. The additional context and optional error use the Mac ABI.
 * IUSER must run before EUSER or USERI. Destroy only when the context is idle.
 * All caller pointers and indices must be valid for the selected Aspen path.
 * After a failed import, release the context and recover any partial engine
 * writes before starting a new invocation.
 */
ZEU_API ZEU_Status USR1_IUSER(ZEU_Context *context, ZEU_Error *error);
ZEU_API ZEU_Status USR1_EUSER(ZEU_Context *context, const uintptr_t *args,
                            size_t arg_count, ZEU_Error *error);
ZEU_API ZEU_Status USR1_USERI(ZEU_Context *context, const uintptr_t *args,
                            size_t arg_count, ZEU_Error *error);

#ifdef __cplusplus
}
#endif
#endif
