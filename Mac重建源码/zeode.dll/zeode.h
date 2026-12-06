#ifndef ZEODE_H
#define ZEODE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ZODE_OK = 0,
    ZODE_BAD_ARGUMENTS,
    ZODE_NEEDS_DMS_GLOBAL,
    ZODE_NEEDS_DMS_RGLOB,
    ZODE_NEEDS_ODEJAC_FLAG,
    ZODE_NEEDS_FORTRAN_WRITER,
    ZODE_TRANSLATION_FAULT,
    ZODE_REENTRANT_CALL,
    ZODE_OUT_OF_MEMORY
} ZodeStatus;

typedef enum {
    ZODE_ENTRY_ODEIF = 0x1000,
    ZODE_ENTRY_DRIVE = 0x14d0,
    ZODE_ENTRY_PA02BD = 0xa610
} ZodeEntry;

typedef int32_t (*ZodeWriteFormat)(void *context, void *io_state, int32_t unit,
    uint64_t flags, const uint32_t *item_codes, const void *items, const void *format);
typedef int32_t (*ZodeWriteItems)(void *context, void *io_state,
    const uint32_t *item_codes, const void *items);

/* Data imports are live and borrowed. Keep them valid for each invocation.
 * Writers receive the original Intel Fortran data descriptors. The call is
 * synchronous and their pointers are only valid for that invocation. */
typedef struct {
    const int64_t *dms_global;      /* at least 8 elements */
    const double *dms_rglob;        /* at least 3 elements */
    const uint8_t *odejac_flags;   /* low bit read by the Jacobian path */
    ZodeWriteFormat write_format;
    ZodeWriteItems write_items;
    void *context;
} ZodeHost;

typedef struct {
    uint64_t return_word;
    uint32_t source_rva;
    ZodeStatus status;
} ZodeResult;

/* Set the process-wide imports, or pass NULL to clear them.
 * The three original routines use a shared workspace. Calls are serialized.
 * Finish a reverse-communication session before interleaving another one. */
ZodeStatus zode_bind_host(const ZodeHost *host);
/* Argument words retain the original Fortran by-reference order. The caller
 * owns pointer and work array validation. Never reuse state after an adapter
 * error until the caller has handled any partial writes. */
ZodeResult zode_invoke(ZodeEntry entry, const uintptr_t *arguments, size_t count);
ZodeResult zode_last_result(void);

/* Original code and data export names, with the Mac ARM64 C calling convention. */
uint64_t ZODE_ODEIF(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12,
    uintptr_t arg13, uintptr_t arg14, uintptr_t arg15, uintptr_t arg16,
    uintptr_t arg17, uintptr_t arg18, uintptr_t arg19, uintptr_t arg20,
    uintptr_t arg21, uintptr_t arg22, uintptr_t arg23, uintptr_t arg24,
    uintptr_t arg25, uintptr_t arg26, uintptr_t arg27, uintptr_t arg28,
    uintptr_t arg29, uintptr_t arg30, uintptr_t arg31, uintptr_t arg32,
    uintptr_t arg33, uintptr_t arg34, uintptr_t arg35, uintptr_t arg36);
uint64_t ZODE_DRIVE(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12,
    uintptr_t arg13, uintptr_t arg14, uintptr_t arg15, uintptr_t arg16,
    uintptr_t arg17, uintptr_t arg18, uintptr_t arg19, uintptr_t arg20,
    uintptr_t arg21, uintptr_t arg22, uintptr_t arg23, uintptr_t arg24,
    uintptr_t arg25, uintptr_t arg26, uintptr_t arg27, uintptr_t arg28,
    uintptr_t arg29, uintptr_t arg30, uintptr_t arg31, uintptr_t arg32,
    uintptr_t arg33, uintptr_t arg34, uintptr_t arg35, uintptr_t arg36,
    uintptr_t arg37);
uint64_t ZODE_PA02BD(
    uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
    uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
    uintptr_t arg9);

extern unsigned char ZODE_CODE03[];
extern unsigned char ZODE_EPCM10[];
extern unsigned char ZODE_EPCM11[];
extern unsigned char ZODE_EPCO13[];
extern unsigned char ZODE_EPCO14[];
extern unsigned char ZODE_ODE3I[];

#ifdef __cplusplus
}
#endif

#endif
