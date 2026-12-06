#ifndef EOHCR_H
#define EOHCR_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct EohcrContext EohcrContext;
typedef uintptr_t EohcrWord;

typedef enum {
    EOHCR_OK,
    EOHCR_INVALID_ARGUMENT,
    EOHCR_HOST_UNAVAILABLE,
    EOHCR_INVALID_BRANCH
} EohcrStatus;

typedef enum {
    EOHCR_DMO_CHAR,
    EOHCR_DMO_INT,
    EOHCR_DMO_EUCINDEX,
    EOHCR_DMO_EUCDEF,
    EOHCR_DMO_EUCCONV,
    EOHCR_DMO_DLN,
    EOHCR_DMO_MODLINIT,
    EOHCR_PROCEDURE_COUNT
} EohcrProcedure;

/* DMO_INT returns word. DMO_DLN returns real. Other services write through arguments. */
typedef union {
    EohcrWord word;
    double real;
} EohcrResult;

/* False means the specified service is unavailable or declined the request.
 * Follow the argument layout at the original call site. Temporary pointers
 * and the arguments array are available only for the duration of a callback. */
typedef bool (*EohcrInvoke)(void *user, EohcrProcedure procedure,
                            const EohcrWord *arguments, size_t count,
                            EohcrResult *result);

EohcrContext *eohcr_create(EohcrInvoke invoke, void *user);
void eohcr_destroy(EohcrContext *context);
/* EOHCR_PROCEDURE_COUNT when the last call did not fail at a host service. */
EohcrProcedure eohcr_failed_service(const EohcrContext *context);

/* These functions use a native C interface over the observed original slots.
 * Slots keep the source order. Populate all slots used by the selected mode
 * with valid storage and preserve the original one-based index convention.
 * Runtime status is returned here. Engine status and results are written
 * through the supplied slots. Calls on one context must be serialized. */
enum {
    EOHCR_CEQN_WORDS = 12,
    EOHCR_GEQN_WORDS = 14,
    EOHCR_RATE_WORDS = 19,
    EOHCR_REQN_WORDS = 13,
    EOHCR_MODEL_WORDS = 5
};
EohcrStatus AT_HCR_UKINCEQN(EohcrContext *, const EohcrWord *, size_t);
EohcrStatus AT_HCR_UKINGEQN(EohcrContext *, const EohcrWord *, size_t);
EohcrStatus AT_HCR_UKINRATE(EohcrContext *, const EohcrWord *, size_t);
EohcrStatus AT_HCR_UKINREQN(EohcrContext *, const EohcrWord *, size_t);
EohcrStatus DEACTC(EohcrContext *, const EohcrWord *, size_t);
EohcrStatus HCRLTEND(EohcrContext *, const EohcrWord *, size_t);

#ifdef __cplusplus
}
#endif
#endif
