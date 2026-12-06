#include "internal.h"

#include <stdlib.h>
#include <string.h>

static const SimExecMethod assay_methods[] = {
    {"UpdateParameters", 0x60030000, 4, 0},
    {"SetPetroPropValues", 0x60030001, 7, 0},
    {"CopyAssayData", 0x60030002, 7, 0},
    {"GetComponentIndex", 0x60030003, 5, 0},
    {"GetAssayCount", 0x60030004, 0, 1},
    {"GetAssayID", 0x60030005, 1, 1},
    {"GetPropertyCount", 0x60030006, 0, 1},
    {"GetPropertyName", 0x60030007, 1, 1},
    {"GetParameters", 0x60030008, 4, 0},
    {"GetPetroPropValues", 0x60030009, 7, 0},
    {"GetComponentCount", 0x6003000a, 1, 2}
};
const SimExecTypeInfo assay_type = {
    "IAssayUpdate", &SIMEXEC_IASSAY_UPDATE, assay_methods, sizeof(assay_methods) / sizeof(assay_methods[0])
};

static bool types_match(const SimExecValue *values, const SimExecValueType *types, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (values[i].type != types[i])
            return false;
    return true;
}

static bool valid_array(const SimExecArray *array, unsigned dimensions, SimExecValueType element, bool variants)
{
    if (!array || array->dimensions != dimensions)
        return false;
    if (array->element_type != element && (!variants || array->element_type != SIMEXEC_VARIANT))
        return false;
    size_t count = 1;
    for (unsigned i = 0; i < dimensions; ++i) {
        uint64_t maximum = (int64_t)INT32_MAX - array->lower_bound[i] + 1;
        if (array->count[i] > maximum || (count && array->count[i] > SIZE_MAX / count))
            return false;
        count *= array->count[i];
    }
    return !count || (array->data && count <= SIZE_MAX / sizeof(SimExecValue));
}

static bool input_vector(const SimExecArray *array, int64_t count, SimExecValueType element)
{
    return count >= 0 && valid_array(array, 1, element, true) && array->count[0] == (size_t)count;
}

static bool output_vector(const SimExecArray *array, int64_t count, SimExecValueType element, bool variants)
{
    return count >= 0 && valid_array(array, 1, element, variants) && array->count[0] >= (size_t)count;
}

static SimExecResult unpack_indices(const SimExecArray *array, int64_t *output, size_t count)
{
    if (array->element_type == SIMEXEC_I32) {
        const int32_t *input = array->data;
        for (size_t i = 0; i < count; ++i)
            output[i] = input[i];
    } else {
        const SimExecValue *input = array->data;
        for (size_t i = 0; i < count; ++i) {
            if (input[i].type != SIMEXEC_I32)
                return SIMEXEC_TYPE_MISMATCH;
            output[i] = input[i].data.i32;
        }
    }
    return SIMEXEC_OK;
}

static SimExecResult unpack_doubles(const SimExecArray *array, double *output, size_t count)
{
    if (!count)
        return SIMEXEC_OK;
    if (array->element_type == SIMEXEC_DOUBLE) {
        memcpy(output, array->data, count * sizeof(*output));
    } else {
        const SimExecValue *input = array->data;
        for (size_t i = 0; i < count; ++i) {
            if (input[i].type != SIMEXEC_DOUBLE)
                return SIMEXEC_TYPE_MISMATCH;
            output[i] = input[i].data.real;
        }
    }
    return SIMEXEC_OK;
}

static void write_doubles(SimExecArray *array, const double *input, size_t count)
{
    if (!count)
        return;
    if (array->element_type == SIMEXEC_DOUBLE) {
        memcpy(array->data, input, count * sizeof(*input));
    } else {
        SimExecValue *output = array->data;
        for (size_t i = 0; i < count; ++i)
            output[i] = (SimExecValue){SIMEXEC_DOUBLE, {.real = input[i]}};
    }
}

static int64_t report_or_copy_flag(int32_t value)
{
    if (value == 1 || value == 2)
        return value;
    return 0;
}

static SimExecResult update_parameters(const SimExecHost *host, const SimExecValue *args)
{
    static const SimExecValueType types[] = {SIMEXEC_I16, SIMEXEC_ARRAY, SIMEXEC_ARRAY, SIMEXEC_I32};
    if (!types_match(args, types, 4))
        return SIMEXEC_TYPE_MISMATCH;
    const int64_t count = args[0].data.i16;
    const SimExecArray *indices = args[1].data.array;
    const SimExecArray *values = args[2].data.array;
    if (!input_vector(indices, count, SIMEXEC_I32) || !valid_array(values, 2, SIMEXEC_DOUBLE, true)
        || values->lower_bound[0] != 0 || values->count[0] * values->count[1] != (size_t)count * 4)
        return SIMEXEC_FAIL;
    if (!host->ada_pcorup)
        return SIMEXEC_DEPENDENCY_MISSING;

    size_t slots = count ? (size_t)count : 1;
    int64_t *packed_indices = malloc(slots * sizeof(*packed_indices));
    double *packed_values = malloc(slots * 4 * sizeof(*packed_values));
    SimExecResult result = SIMEXEC_NO_MEMORY;
    if (packed_indices && packed_values) {
        result = unpack_indices(indices, packed_indices, (size_t)count);
        if (result == SIMEXEC_OK)
            result = unpack_doubles(values, packed_values, (size_t)count * 4);
        if (result == SIMEXEC_OK) {
            const int64_t flag = report_or_copy_flag(args[3].data.i32);
            host->ada_pcorup(&count, packed_indices, packed_values, &flag);
        }
    }
    free(packed_indices);
    free(packed_values);
    return result;
}

static SimExecResult petro_prop(const SimExecHost *host, const SimExecValue *args, bool set)
{
    static const SimExecValueType types[] = {SIMEXEC_TEXT, SIMEXEC_TEXT, SIMEXEC_I16, SIMEXEC_ARRAY,
                                             SIMEXEC_ARRAY, SIMEXEC_DOUBLE, SIMEXEC_TEXT};
    if (!types_match(args, types, 7))
        return SIMEXEC_TYPE_MISMATCH;

    int64_t count = args[2].data.i16;
    const SimExecArray *indices = args[3].data.array;
    SimExecArray *values = args[4].data.array;
    if (!input_vector(indices, count, SIMEXEC_I32)
        || (set ? !input_vector(values, count, SIMEXEC_DOUBLE) : !output_vector(values, count, SIMEXEC_DOUBLE, true)))
        return SIMEXEC_FAIL;
    if (!host->rto_str2int_c || (set ? !host->ada_setp : !host->ada_getp))
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t stream[2], property[2], unit;
    SimExecResult result = simexec_pack(host, stream, args[0].data.text, 8);
    if (result == SIMEXEC_OK)
        result = simexec_pack(host, property, args[1].data.text, 8);
    if (result == SIMEXEC_OK)
        result = simexec_pack(host, &unit, args[6].data.text, 4);
    if (result != SIMEXEC_OK)
        return result;

    size_t slots = count ? (size_t)count : 1;
    int64_t *packed_indices = malloc(slots * sizeof(*packed_indices));
    double *packed_values = malloc(slots * sizeof(*packed_values));
    result = SIMEXEC_NO_MEMORY;
    if (packed_indices && packed_values) {
        result = unpack_indices(indices, packed_indices, (size_t)count);
        if (result == SIMEXEC_OK && set)
            result = unpack_doubles(values, packed_values, (size_t)count);
        if (result == SIMEXEC_OK) {
            int64_t error = 0;
            int64_t requested = count;
            const double temperature = args[5].data.real;
            if (set) {
                host->ada_setp(stream, property, &count, packed_indices, packed_values, &temperature, &unit, &error);
            } else {
                host->ada_getp(stream, property, &count, packed_indices, packed_values, &temperature, &unit, &error);
            }
            if (error || count < 0 || count > requested)
                result = SIMEXEC_FAIL;
            else if (!set)
                write_doubles(values, packed_values, (size_t)count);
        }
    }
    free(packed_indices);
    free(packed_values);
    return result;
}

static SimExecResult copy_assay(const SimExecHost *host, const SimExecValue *args)
{
    static const SimExecValueType types[] = {SIMEXEC_I32, SIMEXEC_TEXT, SIMEXEC_I16, SIMEXEC_ARRAY,
                                             SIMEXEC_TEXT, SIMEXEC_DOUBLE, SIMEXEC_I16};
    if (!types_match(args, types, 7))
        return SIMEXEC_TYPE_MISMATCH;
    const int64_t count = args[2].data.i16;
    const SimExecArray *names = args[3].data.array;
    if (!input_vector(names, count, SIMEXEC_TEXT))
        return SIMEXEC_FAIL;
    if (!host->rto_str2int_c || !host->ada_cpassy)
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t inlet[2], outlet[2];
    SimExecResult result = simexec_pack(host, inlet, args[1].data.text, 8);
    if (result == SIMEXEC_OK)
        result = simexec_pack(host, outlet, args[4].data.text, 8);
    if (result != SIMEXEC_OK)
        return result;

    size_t slots = count ? (size_t)count : 1;
    int64_t *streams = malloc(slots * 2 * sizeof(*streams));
    if (!streams)
        return SIMEXEC_NO_MEMORY;

    for (size_t i = 0; i < (size_t)count; ++i) {
        const uint16_t *name;
        if (names->element_type == SIMEXEC_TEXT) {
            name = ((const uint16_t *const *)names->data)[i];
        } else {
            const SimExecValue *elements = names->data;
            if (elements[i].type != SIMEXEC_TEXT) {
                result = SIMEXEC_TYPE_MISMATCH;
                break;
            }
            name = elements[i].data.text;
        }
        result = simexec_pack(host, streams + i * 2, name, 8);
        if (result != SIMEXEC_OK)
            break;
    }
    if (result == SIMEXEC_OK) {
        const int64_t flag = report_or_copy_flag(args[0].data.i32);
        const int64_t missing = args[6].data.i16;
        const double flow = args[5].data.real;
        host->ada_cpassy(&flag, inlet, &count, streams, outlet, &flow, &missing);
    }
    free(streams);
    return result;
}

static SimExecResult component_index(const SimExecHost *host, const SimExecValue *args)
{
    static const SimExecValueType types[] = {SIMEXEC_TEXT, SIMEXEC_I32, SIMEXEC_I32, SIMEXEC_ARRAY, SIMEXEC_ARRAY};
    if (!types_match(args, types, 5))
        return SIMEXEC_TYPE_MISMATCH;
    int64_t light = args[1].data.i32, pseudo = args[2].data.i32;
    const int64_t capacity = light + pseudo;
    SimExecArray *light_array = args[3].data.array;
    SimExecArray *pseudo_array = args[4].data.array;
    if (!output_vector(light_array, light, SIMEXEC_I32, false)
        || !output_vector(pseudo_array, pseudo, SIMEXEC_I32, false))
        return SIMEXEC_FAIL;
    if (!host->rto_str2int_c || !host->ada_ascid2)
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t assay[2], error = 0;
    SimExecResult result = simexec_pack(host, assay, args[0].data.text, 8);
    if (result != SIMEXEC_OK)
        return result;

    size_t slots = capacity ? (size_t)capacity : 1;
    int64_t *indices = malloc(slots * sizeof(*indices));
    if (!indices)
        return SIMEXEC_NO_MEMORY;

    host->ada_ascid2(assay, &capacity, &light, &pseudo, indices, &error);
    if (error || light < 0 || pseudo < 0 || light > capacity || pseudo > capacity - light
        || (size_t)light > light_array->count[0] || (size_t)pseudo > pseudo_array->count[0]) {
        result = SIMEXEC_FAIL;
    } else {
        int32_t *light_values = light_array->data;
        int32_t *pseudo_values = pseudo_array->data;
        for (int64_t i = 0; i < light; ++i)
            light_values[i] = (int32_t)indices[i];
        for (int64_t i = 0; i < pseudo; ++i)
            pseudo_values[i] = (int32_t)indices[light + i];
    }
    free(indices);
    return result;
}

static SimExecResult get_count(const SimExecHost *host, size_t method, SimExecValue *result)
{
    void (*get)(int64_t *) = method == 4 ? host->ada_getnab : host->ada_getnpp;
    if (!get)
        return SIMEXEC_DEPENDENCY_MISSING;
    int64_t count = 0;
    get(&count);
    *result = (SimExecValue){SIMEXEC_I32, {.i32 = (int32_t)count}};
    return SIMEXEC_OK;
}

static SimExecResult get_name(const SimExecHost *host, size_t method, const SimExecValue *args, SimExecValue *result)
{
    if (args[0].type != SIMEXEC_I32)
        return SIMEXEC_TYPE_MISMATCH;
    int64_t (*get)(const int64_t *, int64_t *) = method == 5 ? host->ada_getaid : host->ada_getpid;
    if (!get || !host->rto_int2str_c)
        return SIMEXEC_DEPENDENCY_MISSING;
    const int64_t index = args[0].data.i32;
    int64_t packed[2];
    if (get(&index, packed))
        return SIMEXEC_FAIL;
    char text[9] = {0};
    host->rto_int2str_c(text, packed, 8, 0);
    uint16_t *decoded;
    SimExecResult status = simexec_decode(text, &decoded);
    if (status == SIMEXEC_OK)
        *result = (SimExecValue){SIMEXEC_TEXT, {.text = decoded}};
    return status;
}

static SimExecResult get_parameters(const SimExecHost *host, const SimExecValue *args)
{
    static const SimExecValueType types[] = {SIMEXEC_TEXT, SIMEXEC_I16, SIMEXEC_ARRAY, SIMEXEC_ARRAY};
    if (!types_match(args, types, 4))
        return SIMEXEC_TYPE_MISMATCH;
    const int64_t count = args[1].data.i16;
    const SimExecArray *indices = args[2].data.array;
    SimExecArray *values = args[3].data.array;
    if (!input_vector(indices, count, SIMEXEC_I32) || !output_vector(values, count, SIMEXEC_DOUBLE, true))
        return SIMEXEC_FAIL;
    if (!host->rto_str2int_c || !host->ada_getpar)
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t parameter[2], error = 0;
    SimExecResult result = simexec_pack(host, parameter, args[0].data.text, 8);
    if (result != SIMEXEC_OK)
        return result;

    size_t slots = count ? (size_t)count : 1;
    int64_t *packed_indices = malloc(slots * sizeof(*packed_indices));
    double *packed_values = malloc(slots * sizeof(*packed_values));
    result = SIMEXEC_NO_MEMORY;
    if (packed_indices && packed_values) {
        result = unpack_indices(indices, packed_indices, (size_t)count);
        if (result == SIMEXEC_OK) {
            host->ada_getpar(parameter, &count, packed_indices, packed_values, &error);
            if (error)
                result = SIMEXEC_FAIL;
            else
                write_doubles(values, packed_values, (size_t)count);
        }
    }
    free(packed_indices);
    free(packed_values);
    return result;
}

static SimExecResult component_count(const SimExecHost *host, const SimExecValue *args, SimExecValue *results)
{
    if (args[0].type != SIMEXEC_TEXT)
        return SIMEXEC_TYPE_MISMATCH;
    if (!host->rto_str2int_c || !host->ada_ascidx)
        return SIMEXEC_DEPENDENCY_MISSING;

    int64_t assay[2], error = 0, light = 0, pseudo = 0, index = 0;
    SimExecResult status = simexec_pack(host, assay, args[0].data.text, 8);
    if (status != SIMEXEC_OK)
        return status;
    host->ada_ascidx(assay, &light, &pseudo, &index, &error);
    if (error)
        return SIMEXEC_FAIL;

    results[0] = (SimExecValue){SIMEXEC_I16, {.i16 = (int16_t)light}};
    results[1] = (SimExecValue){SIMEXEC_I16, {.i16 = (int16_t)pseudo}};
    return SIMEXEC_OK;
}

SimExecResult simexec_invoke_assay(const SimExecHost *host, size_t method, const SimExecValue *args,
                                   SimExecValue *results)
{
    switch (method) {
    case 0: return update_parameters(host, args);
    case 1: return petro_prop(host, args, true);
    case 2: return copy_assay(host, args);
    case 3: return component_index(host, args);
    case 4:
    case 6: return get_count(host, method, results);
    case 5:
    case 7: return get_name(host, method, args, results);
    case 8: return get_parameters(host, args);
    case 9: return petro_prop(host, args, false);
    case 10: return component_count(host, args, results);
    }
    return SIMEXEC_MEMBER_NOT_FOUND;
}
