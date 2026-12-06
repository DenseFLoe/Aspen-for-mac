#ifndef ASPEN_NHT_H
#define ASPEN_NHT_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Indices and sparse output entries use one-based, 64-bit host slots. */
typedef struct {
    int64_t reserved[2];
    int64_t input;
    int64_t reserved_3_to_7[5];
    int64_t dependent;
} NhtCopyIndices;

typedef struct {
    int64_t reserved[2];
    int64_t group_base;
    int64_t reserved_3_to_5[3];
    int64_t dependent;
    int64_t coefficients;
} NhtGroupIndices;

typedef struct {
    int64_t reserved[2];
    int64_t offset;
    int64_t reserved_3;
    int64_t factor;
    int64_t reserved_5;
    int64_t multipliers;
    int64_t exponents;
} NhtRateIndices;

typedef struct {
    int64_t linear_base;
    int64_t power_base;
} NhtRateBases;

typedef struct {
    int64_t reserved[2];
    int64_t input;
    int64_t reserved_3_to_9[7];
    int64_t dependent;
    int64_t divisor;
} NhtRatioIndices;

/* I = initialize, R = residual/rate, J = Jacobian values, S = sparse indices.
 * A mode needs only the output storage it writes. Workspace and used outputs
 * must be valid and must not overlap. Unused ABI slots are opaque. */
typedef void NhtCEqn(const char *mode, const void *, const void *, const void *,
                     const NhtCopyIndices *indices, double *values, const void *,
                     double *residual, double *jacobian, int64_t *count,
                     int64_t *rows, int64_t *columns);
typedef void NhtGEqn(const char *mode, const void *, const void *,
                     const NhtGroupIndices *indices, double *values, const void *,
                     double *residual, double *jacobian, int64_t *count,
                     int64_t *rows, int64_t *columns);
typedef void NhtRate(const char *mode, const void *, const void *, const void *,
                     const int64_t *selector, const void *, const void *,
                     const void *, const NhtRateBases *bases,
                     const void *, const void *, const void *, const void *,
                     const NhtRateIndices *indices, const double *values,
                     double *rate, double *jacobian, int64_t *count,
                     int64_t *columns);
typedef void NhtREqn(const char *mode, const void *, const void *, const void *,
                     const void *, const NhtRatioIndices *indices, double *values,
                     const void *, double *residual, double *jacobian,
                     int64_t *count, int64_t *rows, int64_t *columns);

NhtCEqn AT_NHT_UKINCEQN;
NhtGEqn AT_NHT_UKINGEQN;
NhtRate AT_NHT_UKINRATE;
NhtREqn AT_NHT_UKINREQN;

#ifdef __cplusplus
}
#endif

#endif
