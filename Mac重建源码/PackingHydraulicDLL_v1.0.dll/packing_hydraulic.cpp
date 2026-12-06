#include "packing_hydraulic.h"
#include "packing_model.hpp"

#include <array>
#include <cstring>
#include <new>
#include <optional>
#include <string>
#include <utility>

struct packing_hydraulic {
    int32_t index = 0;
    // Param2 through Param15, in their original property order.
    std::array<double, PACKING_HYDRAULIC_LIQUID_HOLDUP - PACKING_HYDRAULIC_DIAMETER + 1> params{};
    std::optional<std::string> name;
};

namespace {

bool is_numeric_param(int32_t number)
{
    return PACKING_HYDRAULIC_DIAMETER <= number && number <= PACKING_HYDRAULIC_LIQUID_HOLDUP;
}

size_t offset(int32_t number) { return static_cast<size_t>(number - PACKING_HYDRAULIC_DIAMETER); }

} // namespace

packing_hydraulic *packing_hydraulic_create(void) { return new (std::nothrow) packing_hydraulic; }

void packing_hydraulic_destroy(packing_hydraulic *state) { delete state; }

packing_hydraulic_status packing_hydraulic_set_index(packing_hydraulic *state, int32_t index)
{
    if (!state)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    state->index = index;
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_get_index(const packing_hydraulic *state, int32_t *index)
{
    if (!state || !index)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    *index = state->index;
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_set_param(packing_hydraulic *state, int32_t number, double value)
{
    if (!state || !is_numeric_param(number))
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    state->params[offset(number)] = value;
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_get_param(const packing_hydraulic *state, int32_t number,
                                                     double *value)
{
    if (!state || !value || !is_numeric_param(number))
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    *value = state->params[offset(number)];
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_set_name(packing_hydraulic *state, const char *name)
{
    if (!state)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    if (!name) {
        state->name.reset();
        return PACKING_HYDRAULIC_OK;
    }
    try {
        state->name = std::string(name);
        return PACKING_HYDRAULIC_OK;
    }
    catch (const std::bad_alloc &) {
        return PACKING_HYDRAULIC_NO_MEMORY;
    }
    catch (...) {
        return PACKING_HYDRAULIC_INTERNAL_ERROR;
    }
}

packing_hydraulic_status packing_hydraulic_get_name(const packing_hydraulic *state, char *buffer,
                                                    size_t capacity, size_t *required)
{
    if (!state || !required || (!buffer && capacity != 0))
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    *required = state->name ? state->name->size() + 1 : 0;
    if (!buffer)
        return PACKING_HYDRAULIC_OK;
    if (capacity < *required)
        return PACKING_HYDRAULIC_BUFFER_TOO_SMALL;
    if (*required != 0)
        std::memcpy(buffer, state->name->c_str(), *required);
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_calc_start(packing_hydraulic *state)
{
    if (!state)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    const auto &params = state->params;
    const packing::Input input{
        params[offset(PACKING_HYDRAULIC_DIAMETER)],       params[offset(PACKING_HYDRAULIC_SAFETY_FACTOR)],
        params[offset(PACKING_HYDRAULIC_GAS_RATE)],       params[offset(PACKING_HYDRAULIC_LIQUID_RATE)],
        params[offset(PACKING_HYDRAULIC_GAS_DENSITY)],    params[offset(PACKING_HYDRAULIC_LIQUID_DENSITY)],
        params[offset(PACKING_HYDRAULIC_GAS_VISCOSITY)],  params[offset(PACKING_HYDRAULIC_LIQUID_VISCOSITY)],
        params[offset(PACKING_HYDRAULIC_SURFACE_TENSION)]};
    try {
        packing::Output output{};
        if (!packing::calculate(state->index, input, output))
            return PACKING_HYDRAULIC_UNKNOWN_PACKING;

        std::string name(output.name);
        state->params[offset(PACKING_HYDRAULIC_CAPACITY)] = output.capacity;
        state->params[offset(PACKING_HYDRAULIC_F_FACTOR)] = output.f_factor;
        state->params[offset(PACKING_HYDRAULIC_LIQUID_LOAD)] = output.liquid_load;
        state->params[offset(PACKING_HYDRAULIC_PRESSURE_DROP)] = output.pressure_drop;
        state->params[offset(PACKING_HYDRAULIC_LIQUID_HOLDUP)] = output.liquid_holdup;
        state->name = std::move(name);
        return PACKING_HYDRAULIC_OK;
    }
    catch (const std::bad_alloc &) {
        return PACKING_HYDRAULIC_NO_MEMORY;
    }
    catch (...) {
        return PACKING_HYDRAULIC_INTERNAL_ERROR;
    }
}
