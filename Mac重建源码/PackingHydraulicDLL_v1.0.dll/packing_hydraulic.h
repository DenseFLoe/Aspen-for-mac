#ifndef PACKING_HYDRAULIC_H
#define PACKING_HYDRAULIC_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#if defined(__GNUC__)
#define PACKING_HYDRAULIC_API __attribute__((visibility("default")))
#else
#define PACKING_HYDRAULIC_API
#endif

typedef struct packing_hydraulic packing_hydraulic;
typedef int32_t packing_hydraulic_status;

enum {
    PACKING_HYDRAULIC_OK = 0,
    PACKING_HYDRAULIC_INVALID_ARGUMENT = 1,
    PACKING_HYDRAULIC_UNKNOWN_PACKING = 2,
    PACKING_HYDRAULIC_BUFFER_TOO_SMALL = 3,
    PACKING_HYDRAULIC_NO_MEMORY = 4,
    PACKING_HYDRAULIC_INTERNAL_ERROR = 5
};

/* A fresh instance has the original zero numeric defaults and a null Param16.
 * Serialize calls on one instance. Independent instances may run concurrently. */
PACKING_HYDRAULIC_API packing_hydraulic *packing_hydraulic_create(void);
PACKING_HYDRAULIC_API void packing_hydraulic_destroy(packing_hydraulic *state);

PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_set_index(packing_hydraulic *state,
                                                                           int32_t index);
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_get_index(const packing_hydraulic *state,
                                                                           int32_t *index);

enum {
    PACKING_HYDRAULIC_DIAMETER = 2,
    PACKING_HYDRAULIC_SAFETY_FACTOR = 3,
    PACKING_HYDRAULIC_GAS_RATE = 4,
    PACKING_HYDRAULIC_LIQUID_RATE = 5,
    PACKING_HYDRAULIC_GAS_DENSITY = 6,
    PACKING_HYDRAULIC_LIQUID_DENSITY = 7,
    PACKING_HYDRAULIC_GAS_VISCOSITY = 8,
    PACKING_HYDRAULIC_LIQUID_VISCOSITY = 9,
    PACKING_HYDRAULIC_SURFACE_TENSION = 10,
    PACKING_HYDRAULIC_CAPACITY = 11,
    PACKING_HYDRAULIC_F_FACTOR = 12,
    PACKING_HYDRAULIC_LIQUID_LOAD = 13,
    PACKING_HYDRAULIC_PRESSURE_DROP = 14,
    PACKING_HYDRAULIC_LIQUID_HOLDUP = 15
};

PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_set_param(packing_hydraulic *state,
                                                                           int32_t number, double value);
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_get_param(const packing_hydraulic *state,
                                                                           int32_t number, double *value);

/* Param16 is UTF-8. A null input clears it. The getter returns the required
 * byte count including the terminator (zero for null). Use buffer=NULL and
 * capacity=0 to query size. A short buffer is left untouched. */
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_set_name(packing_hydraulic *state,
                                                                          const char *name);
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_get_name(const packing_hydraulic *state,
                                                                          char *buffer, size_t capacity,
                                                                          size_t *required);

PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_calc_start(packing_hydraulic *state);

/* The catalog uses exact short names. Missing names, including null, give index -1. */
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_find_index(const char *name, int32_t *index);

enum {
    PACKING_HYDRAULIC_IS_RING = 1u << 0,
    PACKING_HYDRAULIC_IS_PLASTIC_RING = 1u << 1,
    PACKING_HYDRAULIC_IS_METAL_RING = 1u << 2,
    PACKING_HYDRAULIC_IS_PLASTIC_BASED = 1u << 3,
    PACKING_HYDRAULIC_IS_METAL_NON_RING = 1u << 4,
    PACKING_HYDRAULIC_IS_MELLADUR = 1u << 5,
    PACKING_HYDRAULIC_IS_CARBON = 1u << 6
};

typedef struct packing_hydraulic_type_info {
    const char *name;
    const char *general_name;
    uint32_t flags;
    /* Slot 0 corresponds to original C0(1) and C1(1), slot 1 to term 2. */
    double c0[2];
    double c1[2];
} packing_hydraulic_type_info;

/* Names point to immutable library storage. Unknown indices leave outputs untouched. */
PACKING_HYDRAULIC_API packing_hydraulic_status
packing_hydraulic_get_type_info(int32_t index, packing_hydraulic_type_info *info);

/* The original ConstructionTypeCode and ElementHeight on an installed packing. */
PACKING_HYDRAULIC_API packing_hydraulic_status packing_hydraulic_get_geometry(
    int32_t index, double diameter_mm, const char *material, int16_t *code, double *height_m);

#ifdef __cplusplus
}
#endif

#endif
