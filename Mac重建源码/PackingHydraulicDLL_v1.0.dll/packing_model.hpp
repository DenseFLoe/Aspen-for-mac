#ifndef PACKING_MODEL_HPP
#define PACKING_MODEL_HPP

#include <cstdint>
#include <string_view>

namespace packing {

struct Input {
    double diameter;
    double safety_factor;
    double gas_rate;
    double liquid_rate;
    double gas_density;
    double liquid_density;
    double gas_viscosity;
    double liquid_viscosity;
    double surface_tension;
};

struct Output {
    double capacity;
    double f_factor;
    double liquid_load;
    double pressure_drop;
    double liquid_holdup;
    std::string_view name;
};

bool calculate(std::int32_t index, const Input &input, Output &output);

} // namespace packing

#endif
