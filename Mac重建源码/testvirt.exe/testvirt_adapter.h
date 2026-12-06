#ifndef TESTVIRT_ADAPTER_H
#define TESTVIRT_ADAPTER_H

#include <stddef.h>
#include <stdint.h>

enum {
    TESTVIRT_ABI_VERSION = 1,
    TESTVIRT_ARGUMENT_BYTES = 256,
    TESTVIRT_PATH_BYTES = 255,
    TESTVIRT_NAME_WORDS = 4,
    TESTVIRT_SECOND_NAME_WORDS = 5,
    TESTVIRT_VIRTUAL_ROUTINES = 5,
    TESTVIRT_CALL_ARGUMENTS = 80
};

struct testvirt_region {
    void *data;
    size_t bytes;
};

/* Stable shared storage for one process. Capacities are in bytes. */
struct testvirt_commons {
    struct testvirt_region plex, errtwo, cmdarg, global, dms, fles, vmm2, tables, initv;
};

/*
 * Native C interface. The adapter translates to the engine's own calling convention.
 * Operations return 0 when the call completed. A lookup that found no result
 * reports that through its output (count <= 0, zero handle or zero handle slots).
 * Fixed strings are space padded. Each name word holds four input bytes followed
 * by four spaces. A native adapter may change the name words in chgcas.
 *
 * Runtime setup receives the two Intel Fortran options from the blueprint.
 * For a successful runtime_start, runtime_stop must release runtime resources,
 * including resources acquired before a later startup operation fails.
 * asgopn reports the original DMS return value separately from adapter failure.
 */
struct testvirt_adapter_v1 {
    uint32_t version;
    size_t size;
    struct testvirt_commons commons;

    int (*runtime_start)(int32_t fpe_option, int32_t reentrancy_option);
    int (*runtime_stop)(void);
    int (*whrami)(void);
    int (*initvmmf)(void);
    int (*asgopn)(const char path[TESTVIRT_PATH_BYTES], const int64_t modes[4],
                  int64_t *file_unit, int64_t *dms_result);
    int (*intnew)(void);
    int (*intedt)(void);
    int (*tread)(const int64_t *key, void *table, int64_t *value,
                 int64_t *work_one, int64_t *work_two);
    int (*inivrt)(void);
    int (*unlvrt)(void);
    int (*chgcas)(char (*words)[8], int64_t mode, void *global_context);
    int (*locrow)(int64_t *table, const char name[TESTVIRT_NAME_WORDS][8],
                  int64_t column, int64_t name_words, int64_t *row);
    int (*ikwtxy)(int64_t *table, int64_t *row, int64_t column, int64_t *index);
    int (*getvrt)(int64_t *type, int64_t *model, int64_t *count, int64_t mode);
    int (*locvrt)(int64_t *type, int64_t *model,
                  uintptr_t handles[TESTVIRT_VIRTUAL_ROUTINES]);
    int (*getmfn)(int64_t *type, int64_t *model,
                  const char name[TESTVIRT_SECOND_NAME_WORDS][8], uintptr_t *handle);
    int (*getfnc)(const char library[TESTVIRT_NAME_WORDS][8],
                  const char routine[TESTVIRT_SECOND_NAME_WORDS][8], uintptr_t *handle);
    /* The argument list contains 80 copies of the same DMS_INITV+8 address. */
    int (*docall)(uintptr_t *handle, void *const arguments[TESTVIRT_CALL_ARGUMENTS]);
};

typedef const struct testvirt_adapter_v1 *(*testvirt_get_adapter_fn)(void);
const struct testvirt_adapter_v1 *testvirt_get_adapter_v1(void);

#endif
