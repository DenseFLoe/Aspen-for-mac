#ifndef PPGAMMAI_H
#define PPGAMMAI_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PpgmiContext PpgmiContext;

typedef enum {
    PPGMI_OK = 0,
    PPGMI_INVALID_ARGUMENT,
    PPGMI_MISSING_DATA,
    PPGMI_MISSING_PROCEDURE,
    PPGMI_INVALID_BRANCH
} PpgmiStatus;

typedef enum {
    PPGMI_DMS_GLOBAL,
    PPGMI_DMS_PPRIV,
    PPGMI_DMS_ERROUT,
    PPGMI_DMS_ERRTWO,
    PPGMI_DMS_IPOFF1,
    PPGMI_DMS_RGLOB,
    PPGMI_DMS_PLEX,
    PPGMI_DMS_NCOMP,
    PPGMI_DMS_IPOFF4,
    PPGMI_DATA_COUNT
} PpgmiData;

typedef enum {
    PPGMI_DMS_IRRCHK = PPGMI_DATA_COUNT,
    PPGMI_DMS_ERRPRT,
    PPGMI_PPUTL_GOPSET,
    PPGMI_PPMON_PRGAS,
    PPGMI_PPES_ES32B,
    PPGMI_FOR_WRITE_INT_FMT,
    PPGMI_FOR_WRITE_INT_FMT_XMIT,
    PPGMI_FOR_WRITE_SEQ_FMT,
    PPGMI_FOR_WRITE_SEQ_FMT_XMIT,
    PPGMI_BINDING_COUNT
} PpgmiProcedure;

/* Values follow the original argument order. Pointers are valid for this call.
 * The adapter returns false for an unbound procedure and sets result for IRRCHK. */
typedef bool (*PpgmiInvoke)(void *user, PpgmiProcedure procedure,
                            const uintptr_t *arguments, size_t count, uint64_t *result);

typedef struct {
    void *data[PPGMI_DATA_COUNT];
    PpgmiInvoke invoke;
    void *user;
} PpgmiHost;

/* The context owns module scratch data. The caller owns valid original-layout
 * workspace blocks and serializes operations on each shared context/workspace. */
PpgmiContext *ppgmi_create(const PpgmiHost *host);
void ppgmi_destroy(PpgmiContext *context);
int ppgmi_missing_binding(const PpgmiContext *context);
const char *ppgmi_binding_name(int binding);

/* Status describes the native bridge. The host workspace and callbacks carry
 * Aspen results. A missing binding can be detected after earlier writes. */
PpgmiStatus PPGMI_AGTAUIJ(PpgmiContext *, const int64_t *, void *pair_workspace);
PpgmiStatus PPGMI_CSMOSI(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM02(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM03I(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM041(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM07(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM11PS(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM11VT(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM13G(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM13L(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM15(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM20I(PpgmiContext *, const int64_t *);
PpgmiStatus PPGMI_GM23I(PpgmiContext *, const int64_t *);

#ifdef __cplusplus
}
#endif
#endif
