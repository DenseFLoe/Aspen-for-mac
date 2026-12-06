#ifndef ATCOCOMMON_H
#define ATCOCOMMON_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define ATCO_API __attribute__((visibility("default")))

typedef int32_t AtcoStatus;
enum {
    ATCO_OK = 0,
    ATCO_FALSE = 1,
    ATCO_E_NOINTERFACE = (int32_t)0x80004002,
    ATCO_E_POINTER = (int32_t)0x80004003,
    ATCO_E_FAIL = (int32_t)0x80004005,
    ATCO_E_INVALIDARG = (int32_t)0x80070057,
    ATCO_E_NOMEM = (int32_t)0x8007000e,
    ATCO_E_CLASS = (int32_t)0x80040111,
    ATCO_E_UNSUPPORTED_TYPE = (int32_t)0x80020008,
    ATCO_E_CAPE_UNKNOWN = (int32_t)0x80040501,
    ATCO_E_CAPE_ARGUMENT = (int32_t)0x80040506,
    ATCO_E_CAPE_RANGE = (int32_t)0x80040507,
    ATCO_E_CAPE_INIT = (int32_t)0x8004050f
};

typedef struct AtcoObject AtcoObject;
typedef struct AtcoEnumerator AtcoEnumerator;

typedef struct {
    const uint16_t *data;
    size_t length;
} AtcoText;

typedef struct {
    void *context;
    void (*retain)(void *);
    void (*release)(void *);
} AtcoReference;

typedef struct {
    const double *data;
    size_t length;
    int32_t lower_bound;
} AtcoRealArray;

enum {
    ATCO_EMPTY = 0, ATCO_NULL = 1, ATCO_I2 = 2, ATCO_I4 = 3, ATCO_R4 = 4,
    ATCO_R8 = 5, ATCO_CURRENCY = 6, ATCO_DATE = 7, ATCO_TEXT = 8,
    ATCO_DISPATCH = 9, ATCO_ERROR = 10, ATCO_BOOL = 11, ATCO_UNKNOWN = 13,
    ATCO_I1 = 16, ATCO_UI1 = 17, ATCO_UI2 = 18, ATCO_UI4 = 19,
    ATCO_I8 = 20, ATCO_UI8 = 21, ATCO_INT = 22, ATCO_UINT = 23,
    ATCO_R8_ARRAY = 0x2005, ATCO_DISPATCH_BYREF = 0x4009
};

typedef struct {
    uint16_t type;
    union {
        int64_t integer;
        uint64_t unsigned_integer;
        double real;
        AtcoText text;
        AtcoRealArray real_array;
        AtcoReference reference;
        const AtcoReference *dispatch_byref;
    } as;
    /* Reserved. Zero-initialize input values. The library marks owned results. */
    uint8_t owned;
} AtcoValue;

typedef struct {
    const char *name;
    const char *class_id;
    const char *extension_interface_id;
} AtcoClassInfo;

typedef struct {
    AtcoReference reference;
    AtcoStatus (*set_name)(void *, AtcoText);
    AtcoStatus (*set_description)(void *, AtcoText);
} AtcoIdentified;

typedef struct {
    AtcoReference reference;
    AtcoStatus (*get_type)(void *, int32_t *);
    AtcoStatus (*get_real_default)(void *, double *);
    AtcoStatus (*validate_real)(void *, double, AtcoValue *, int16_t *);
} AtcoSpecification;

typedef struct {
    double default_value;
    double lower_bound;
    double upper_bound;
    int32_t type;
} AtcoRealConfiguration;

/* UUID strings use the canonical hyphenated form without braces.
   Native handles expose the operations declared here through the C ABI. */
ATCO_API const AtcoClassInfo *atco_classes(size_t *count);
ATCO_API AtcoStatus atco_create_instance(const char *class_id, const char *interface_id,
                                       AtcoObject **result);
ATCO_API AtcoStatus atco_can_unload_now(void);
ATCO_API void atco_retain(AtcoObject *object);
ATCO_API void atco_release(AtcoObject *object);

/* Initialize AtcoValue results to empty before first use. After use clear
   library-owned values and references with their corresponding functions. */
ATCO_API AtcoStatus atco_value_copy(AtcoValue *result, const AtcoValue *input);
ATCO_API void atco_value_clear(AtcoValue *value);
ATCO_API void atco_reference_clear(AtcoReference *reference);

ATCO_API AtcoStatus atco_set_name(AtcoObject *, AtcoText);
ATCO_API AtcoStatus atco_get_name(AtcoObject *, AtcoValue *);
ATCO_API AtcoStatus atco_set_description(AtcoObject *, AtcoText);
ATCO_API AtcoStatus atco_get_description(AtcoObject *, AtcoValue *);

/* Returned descriptors borrow the object. AddParams and SetSpecification
   retain the supplied reference when they store it. */
ATCO_API AtcoStatus atco_parameter_identification(AtcoObject *, AtcoIdentified *);
ATCO_API AtcoStatus atco_real_specification(AtcoObject *, AtcoSpecification *);

ATCO_API AtcoStatus atco_collection_add_params(AtcoObject *, const AtcoIdentified *,
                                              AtcoText name, AtcoText description);
ATCO_API AtcoStatus atco_collection_item(AtcoObject *, const AtcoValue *index, AtcoReference *);
ATCO_API AtcoStatus atco_collection_count(AtcoObject *, int32_t *);

ATCO_API AtcoStatus atco_vb_add(AtcoObject *, const AtcoValue *item, const AtcoValue *key);
ATCO_API AtcoStatus atco_vb_item(AtcoObject *, const AtcoValue *index, AtcoValue *);
ATCO_API AtcoStatus atco_vb_count(AtcoObject *, int32_t *);
ATCO_API AtcoStatus atco_vb_remove(AtcoObject *, const AtcoValue *index);
ATCO_API AtcoStatus atco_vb_new_enum(AtcoObject *, AtcoEnumerator **);
ATCO_API AtcoStatus atco_enum_next(AtcoEnumerator *, uint32_t count, AtcoValue *, uint32_t *fetched);
ATCO_API AtcoStatus atco_enum_skip(AtcoEnumerator *, uint32_t count);
ATCO_API AtcoStatus atco_enum_reset(AtcoEnumerator *);
ATCO_API AtcoStatus atco_enum_clone(AtcoEnumerator *, AtcoEnumerator **);
ATCO_API void atco_enum_release(AtcoEnumerator *);

ATCO_API AtcoStatus atco_real_set_default(AtcoObject *, double);
ATCO_API AtcoStatus atco_real_set_lower_bound(AtcoObject *, double);
ATCO_API AtcoStatus atco_real_set_upper_bound(AtcoObject *, double);
ATCO_API AtcoStatus atco_real_set_type(AtcoObject *, int32_t);
/* SetDimensionality consumes and clears the initialized input on success. */
ATCO_API AtcoStatus atco_real_set_dimensionality(AtcoObject *, AtcoValue *);
ATCO_API AtcoStatus atco_real_get_dimensionality(AtcoObject *, AtcoValue *);
/* Native inspection of the stored fields. */
ATCO_API AtcoStatus atco_real_get_configuration(AtcoObject *, AtcoRealConfiguration *);
ATCO_API AtcoStatus atco_real_validate(AtcoObject *, double, AtcoValue *message, int16_t *valid);

ATCO_API AtcoStatus atco_parameter_set_specification(AtcoObject *, const AtcoSpecification *);
ATCO_API AtcoStatus atco_parameter_get_specification(AtcoObject *, AtcoSpecification *);
/* A returned specification owns its reference. Use atco_reference_clear. */
ATCO_API AtcoStatus atco_parameter_put_value(AtcoObject *, const AtcoValue *);
ATCO_API AtcoStatus atco_parameter_get_value(AtcoObject *, AtcoValue *);
ATCO_API AtcoStatus atco_parameter_set_mode(AtcoObject *, int32_t);
ATCO_API AtcoStatus atco_parameter_get_mode(AtcoObject *, int32_t *);
ATCO_API AtcoStatus atco_parameter_get_validation_status(AtcoObject *, int32_t *);
/* Initialize valid before calling. The original failure path can leave it as supplied. */
ATCO_API AtcoStatus atco_parameter_validate(AtcoObject *, AtcoValue *message, int16_t *valid);
ATCO_API AtcoStatus atco_parameter_reset(AtcoObject *);

#ifdef __cplusplus
}
#endif
#endif
