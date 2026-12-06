#ifndef DMSRMN_ADAPTER_H
#define DMSRMN_ADAPTER_H

#include <stddef.h>
#include <stdint.h>

#define DMSRMN_ADAPTER_ABI_V1 1
#define DMSRMN_CMDARG_BYTES 256

typedef struct {
    void *data;
    size_t bytes;
} DmsrmnCommon;

/*
 * Native Mac adapter ABI. The adapter owns the runtime and the shared storage.
 * The descriptor and its writable COMMON storage must stay at fixed addresses
 * for this invocation and must refer to the same storage used by all callbacks.
 * Numeric COMMON fields touched by the runner are little-endian 64-bit words.
 */
typedef struct {
    uint32_t abi_version;
    uint32_t struct_bytes;

    /* Return zero on success. An unsuccessful init handles its own cleanup. */
    int (*runtime_init)(int argc, char *const argv[]);
    int (*configure_fpe)(uint32_t x86_mxcsr_set_bits, uint32_t fortran_mode_bits);
    int (*set_reentrancy)(int32_t mode);

    void (*init_vmmf)(void);
    void (*whrami)(void);
    void (*apopen)(const int64_t *mode);
    void (*dmstst)(void);

    /* Normally exits the process. If it returns, the runner calls finish. */
    void (*runtime_exit)(const int32_t *status);
    int (*runtime_finish)(void);

    DmsrmnCommon plex;
    DmsrmnCommon tintrn;
    DmsrmnCommon errtwo;
    DmsrmnCommon cmdarg;
    DmsrmnCommon global;
    DmsrmnCommon dms;
    DmsrmnCommon icrd;
    DmsrmnCommon fles;
} DmsrmnAdapterV1;

typedef const DmsrmnAdapterV1 *(*DmsrmnGetAdapterV1)(void);

/* Export this symbol from the adapter dylib. */
const DmsrmnAdapterV1 *dmsrmn_get_adapter_v1(void);

#endif
