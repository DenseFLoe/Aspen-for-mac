#ifndef ISOM_H
#define ISOM_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ISOM_OK = 0,
    ISOM_INVALID_ARGUMENT,
    ISOM_INDEX_RANGE,
    ISOM_OUTPUT_CAPACITY,
    ISOM_EXTPOW_REQUIRED,
    ISOM_EXTPOW_FAILED,
    ISOM_NO_MEMORY
} IsomStatus;

typedef struct {
    double *data;
    size_t count;
} IsomValues;

typedef struct {
    int64_t *data;
    size_t count;
} IsomIndices;

typedef struct {
    double *scalar;
    IsomValues jacobian;
    IsomIndices rows;
    IsomIndices columns;
    size_t count;
} IsomOutput;

typedef enum {
    ISOM_EXTPOW_VALUE = 0,
    ISOM_EXTPOW_DERIVATIVE = -1
} IsomExtPowMode;

/*
 * Implements the provider's selected output for the base and exponent.
 * Return zero and write result on success. A nonzero return aborts the call.
 * The tolerance is passed through from the original caller (0.0001).
 */
typedef int (*IsomExtPow)(void *context, double base, double exponent,
                          double tolerance, IsomExtPowMode mode, double *result);

typedef struct {
    int64_t model;
    int64_t base;
    int64_t scale_index;
    int64_t reverse_index;
    int64_t factor_index;
    uint64_t dependency_flags;
    uint64_t rate_flags;
    const double *variables;
    size_t variable_count;
    const int64_t *forward_offsets;
    size_t forward_offset_count;
    const double *forward_exponents;
    size_t forward_exponent_count;
    const int64_t *reverse_offsets;
    size_t reverse_offset_count;
    const double *reverse_exponents;
    size_t reverse_exponent_count;
    int64_t reverse_term_count;
    IsomExtPow extpow;
    void *extpow_context;
} IsomRateInputs;

/*
 * Native C ABI. Indices in the variable table and in sparsity output are
 * one-based. Span counts describe accessible elements. Input and output
 * storage must not overlap, except for the equation initialization writes
 * to variables. Only buffers required by the selected operation are used.
 * Success writes output->count. An error leaves caller output unchanged.
 */
IsomStatus AT_ISOM_UKINCEQN(uint8_t operation, int64_t input, int64_t target,
                           IsomValues variables, IsomOutput *output);
IsomStatus AT_ISOM_UKINGEQN(uint8_t operation, int64_t base, int64_t target,
                           int64_t coefficient, IsomValues variables, IsomOutput *output);
IsomStatus AT_ISOM_UKINREQN(uint8_t operation, int64_t input, int64_t target,
                           int64_t multiplier, IsomValues variables, IsomOutput *output);
IsomStatus AT_ISOM_UKINRATE(uint8_t operation, const IsomRateInputs *inputs,
                           IsomOutput *output);

#ifdef __cplusplus
}
#endif

#endif
