#ifndef PPFACT_H
#define PPFACT_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* V15.0 common blocks: INTEGER and LOGICAL occupy eight bytes. Text is
 * space-padded Fortran CHARACTER storage with no terminating NUL. */
typedef struct {
    char filen[256];
    int64_t cadbg;
} PpfactFactcm;

typedef struct {
    double mwfac[1500];
    char phase[1500][24];
    char frmlae[1500][12];
    int64_t nphase;
    int64_t icnt;
    int64_t indxx[1500][5];
    int64_t idxphs[1500];
    int64_t lbin;
    int64_t nsoln;
    int64_t soltyp[200];
    char apname[200][4];
    char csname[200][24];
} PpfactAspca;

extern PpfactFactcm PPFACT_FACTCM;
extern PpfactAspca PPFACT_ASPCA;

typedef struct PpfactContext PpfactContext;

typedef enum {
    PPFACT_OK,
    PPFACT_INVALID_ARGUMENT,
    PPFACT_MISSING_DATA,
    PPFACT_MISSING_PROCEDURE,
    PPFACT_INVALID_BRANCH,
    PPFACT_STACK_LIMIT
} PpfactStatus;

typedef struct {
    PpfactStatus status;
    const char *binding;
    uint32_t source_rva;
} PpfactError;

/* Resolve the address of a Fortran common block or Aspen work array.
 * Each binding must stay valid throughout the invocation. */
typedef void *(*PpfactResolveData)(void *user, const char *name);

/* Argument words contain the four integer argument registers followed by
 * the stack words present at the call site. Names and call-site RVAs identify
 * the original contract. Pointers use the Mac process address space.
 * Set *result only for a procedure with an integer result. Return false to
 * report an unavailable binding. All accesses to temporary pointers must finish
 * before the callback returns. */
typedef bool (*PpfactInvoke)(void *user, const char *name, uint32_t source_rva,
                            const uintptr_t *words, size_t word_count, uint64_t *result);

typedef struct {
    void *user;
    PpfactResolveData resolve_data;
    PpfactInvoke invoke;
} PpfactHost;

PpfactContext *ppfact_create(const PpfactHost *host);
void ppfact_destroy(PpfactContext *context);

/* Use one context for a loaded engine instance. The Common exports are
 * process-wide and retain their values across context creation. Serialize use
 * of the library and do not invoke it recursively from a host callback.
 * Slot numbers in the documentation are one-based. Pass individual handles
 * and input/output cells according to the original Fortran layout. */
enum {
    PPFACT_CAFLSH_WORDS = 16,
    PPFACT_CATOP_WORDS = 31,
    PPFACT_MDMON8_WORDS = 12
};

PpfactError PPFACT_CHKFCT(PpfactContext *context, const int64_t *name_handle, int64_t *found);
PpfactError PPFACT_CAFLSH(PpfactContext *context, const uintptr_t *words, size_t count);
PpfactError PPFACT_CATOP(PpfactContext *context, const uintptr_t *words, size_t count);
PpfactError PPFACT_MDMON8(PpfactContext *context, const uintptr_t *words, size_t count);

#ifdef __cplusplus
}
#endif
#endif
