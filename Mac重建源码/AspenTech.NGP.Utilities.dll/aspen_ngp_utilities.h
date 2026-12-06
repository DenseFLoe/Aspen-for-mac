#ifndef ASPEN_NGP_UTILITIES_H
#define ASPEN_NGP_UTILITIES_H

#include <stddef.h>
#include <stdint.h>
#include "physical_quantities.h"

#ifdef __cplusplus
extern "C" {
#endif

#if defined(__GNUC__)
#define ASPEN_NGP_API __attribute__((visibility("default")))
#else
#define ASPEN_NGP_API
#endif

/* Original managed assembly metadata and AssemblyInfo constants. */
#define ASPEN_NGP_ASSEMBLY_TITLE "Utilities"
#define ASPEN_NGP_ASSEMBLY_VERSION "41.0.0.0"
#define ASPEN_NGP_DLL_VERSION "41.0.0.12"
#define ASPEN_NGP_PRODUCT_NAME "Plex Data Management (NGP)"
#define ASPEN_NGP_COMPANY_NAME "Aspen Technology, Inc."
#define ASPEN_NGP_LEGAL_TRADEMARK "AspenTech is a registered trademark of Aspen Technology, Inc."
#define ASPEN_NGP_LEGAL_COPYRIGHT "Copyright © 2024 Aspen Technology, Inc."
#define ASPEN_NGP_DEVELOPER_VERSION "41.0"
#define ASPEN_NGP_RELEASE_VERSION "V15"
#define ASPEN_NGP_NAME ""
#define ASPEN_NGP_TITLE ""
#define ASPEN_NGP_DESCRIPTION ""
#define ASPEN_NGP_PRODUCT_NAME_AND_VERSION "Plex Data Management (NGP) V15"
#define ASPEN_NGP_ASSEMBLY_COPYRIGHT_FROM 2013
#define ASPEN_NGP_ASSEMBLY_COPYRIGHT_TO 2024
#define ASPEN_NGP_ASSEMBLY_COPYRIGHT_FROM_STRING "2013"
#define ASPEN_NGP_ASSEMBLY_COPYRIGHT_TO_STRING "2024"

typedef int64_t AspenNgpRawInteger;

typedef struct {
    const char *name;
    double factor;
} AspenNgpUnit;

typedef struct {
    AspenNgpPhysicalQuantity quantity;
    const AspenNgpUnit *units;
    size_t count;
} AspenNgpQuantityUnits;

/* Library-owned immutable data. A present row can have zero units. */
ASPEN_NGP_API const AspenNgpQuantityUnits *aspen_ngp_conversion_factors(size_t *count);
ASPEN_NGP_API const AspenNgpQuantityUnits *aspen_ngp_find_conversion_factors(
    AspenNgpPhysicalQuantity quantity);
ASPEN_NGP_API double aspen_ngp_unit_offset(AspenNgpPhysicalQuantity quantity, int32_t column);

typedef enum {
    ASPEN_NGP_OK = 0,
    ASPEN_NGP_NULL_ARGUMENT = 1,
    ASPEN_NGP_OUT_OF_RANGE = 2,
    ASPEN_NGP_BUFFER_TOO_SMALL = 3,
    ASPEN_NGP_INVALID_CAST = 4
} AspenNgpStatus;

enum {
    ASPEN_NGP_BOXED_NULL = 0,
    ASPEN_NGP_BOXED_INT32 = 1,
    ASPEN_NGP_BOXED_OTHER = 2
};

typedef struct {
    int32_t kind;
    int32_t int32_value;
} AspenNgpBoxedValue;

/* Accepts the original int, long, and RawInteger values via their low 32 bits.
 * Returns 0 or 4 UTF-16 code units. The result has no terminating NUL.
 * Passing NULL queries the length. */
ASPEN_NGP_API size_t aspen_ngp_hollerith_decode(int64_t value, uint16_t out[4]);

/* Sequence pointers are required, including for empty sequences. Capacity
 * counts UTF-16 code units. NULL with zero capacity queries the required size.
 * written is required and receives 0 on error, or the required size on a
 * successful call or BUFFER_TOO_SMALL. Output has no terminating NUL.
 * In the boxed form, kind describes whether the input can be unboxed as Int32. */
ASPEN_NGP_API AspenNgpStatus aspen_ngp_hollerith_decode_int32_list(
    const int32_t *values, size_t count, uint16_t *out, size_t capacity, size_t *written);
ASPEN_NGP_API AspenNgpStatus aspen_ngp_hollerith_decode_raw_list(
    const AspenNgpRawInteger *values, size_t count, uint16_t *out, size_t capacity, size_t *written);
ASPEN_NGP_API AspenNgpStatus aspen_ngp_hollerith_decode_objects(
    const AspenNgpBoxedValue *values, size_t count, uint16_t *out, size_t capacity, size_t *written);

/* Text uses UTF-16 code units. NULL num_words selects the default count.
 * Capacity and written count raw words. NULL out with zero capacity queries
 * the size. A NULL text with length zero is accepted with explicit zero words. */
ASPEN_NGP_API AspenNgpStatus aspen_ngp_hollerith_encode(
    const uint16_t *text, size_t length, uint16_t pad, const int32_t *num_words,
    AspenNgpRawInteger *out, size_t capacity, size_t *written);

/* A NULL name with zero length is treated as empty. Word indices are zero
 * based. The first eight text slots are space-filled before applying pad. */
ASPEN_NGP_API AspenNgpStatus aspen_ngp_get_word(
    const uint16_t *name, size_t length, int32_t index, uint16_t pad, AspenNgpRawInteger *out);
ASPEN_NGP_API AspenNgpStatus aspen_ngp_first_word(
    const uint16_t *name, size_t length, AspenNgpRawInteger *out);
ASPEN_NGP_API AspenNgpStatus aspen_ngp_second_word(
    const uint16_t *name, size_t length, AspenNgpRawInteger *out);

#ifdef __cplusplus
}
#endif
#endif
