#include "packing_model.hpp"
#include "packing_hydraulic.h"

#include <algorithm>
#include <cmath>
#include <iterator>
#include <numbers>

namespace packing {
namespace {

constexpr double pi = std::numbers::pi_v<double>;

struct Packing {
    int index;
    std::string_view name;
    int group;
    double angle_degrees;
    double half_specific_area;
    double dry_constant;
    double height;
    double holdup_quadratic;
    double holdup_linear;
    double holdup_constant;
    double c0_first;
    double c0_second;
    double c1_first;
    double c1_second;
    double holdup_exponent;
    double flood_transition;
    double hydraulic_diameter;
    double dry_drop_factor;
    double dry_coefficient_a;
    double dry_coefficient_b;

    bool is_ring() const { return group == 3; }
    bool is_plastic() const;
    bool is_metal_non_ring() const;
    bool is_melladur() const;
    bool is_carbon() const { return index == 28 || index == 33 || index == 43; }
    std::int16_t construction_type(double diameter_mm) const;
    double element_height(std::string_view material) const;
    double free_area(double sheet_thickness) const;
    double void_fraction(double sheet_thickness) const;
    double fluid_correction(double surface_tension, double liquid_viscosity, double liquid_rate,
                            double liquid_density, double diameter) const;
};

// InitPack reconstitutes the same catalog on every call. The native library shares
// immutable rows and keeps the void fraction local to each calculation.
const double corrugation_a_30deg = 0.13 / std::pow(std::cos(pi / 6.0), 3.0);
const double corrugation_a_42_5deg = 0.13 / std::pow(std::cos(pi * 17.0 / 72.0), 3.0);
const double corrugation_a_45deg = 0.13 / std::pow(std::cos(pi / 4.0), 3.0);
const double corrugation_a_36deg = 0.13 / std::pow(std::cos(pi / 5.0), 3.0);
const double corrugation_b_30deg = 20.0 / std::pow(std::cos(pi / 6.0), 3.0);
const double corrugation_b_42_5deg = 20.0 / std::pow(std::cos(pi * 17.0 / 72.0), 3.0);
const double corrugation_b_45deg = 20.0 / std::pow(std::cos(pi / 4.0), 3.0);
const double corrugation_b_36deg = 20.0 / std::pow(std::cos(pi / 5.0), 3.0);

const Packing catalog[] = {
#include "packing_catalog.inc"
};

bool Packing::is_plastic() const
{
    switch (index) {
    case 15:
    case 16:
    case 17:
    case 34:
    case 69:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
        return true;
    default:
        return false;
    }
}

bool Packing::is_metal_non_ring() const
{
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 24:
    case 29:
    case 30:
    case 41:
    case 42:
    case 45:
    case 47:
    case 48:
    case 49:
    case 60:
    case 61:
    case 67:
    case 68:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 81:
    case 93:
    case 97:
    case 98:
        return true;
    default:
        return false;
    }
}

bool Packing::is_melladur() const
{
    switch (index) {
    case 25:
    case 26:
    case 27:
    case 31:
    case 32:
    case 44:
        return true;
    default:
        return false;
    }
}

std::int16_t Packing::construction_type(double diameter_mm) const
{
    std::int16_t result;
    if (diameter_mm <= 300.0) {
        switch (index) {
        case 25:
        case 26:
        case 27:
        case 31:
        case 32:
        case 44:
            result = 33;
            break;
        default:
            result = 4;
            break;
        }
    }
    else if (diameter_mm < 800.0) {
        switch (index) {
        case 25:
        case 26:
        case 27:
        case 31:
        case 32:
        case 44:
            result = 33;
            break;
        case 15:
        case 16:
        case 17:
        case 34:
            result = diameter_mm < 555.0 ? 1 : 2;
            break;
        default:
            result = 1;
            break;
        }
    }
    else {
        switch (index) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 23:
        case 24:
        case 34:
        case 41:
        case 42:
        case 45:
        case 47:
        case 69:
        case 74:
        case 78:
        case 79:
        case 81:
            result = 6;
            break;
        case 18:
        case 19:
        case 29:
        case 30:
        case 67:
        case 68:
        case 97:
            result = 3;
            break;
        case 25:
        case 26:
        case 27:
        case 31:
        case 32:
        case 44:
            result = 35;
            break;
        case 22:
            result = 1;
            break;
        default:
            result = 2;
            break;
        }
    }

    if (is_carbon()) {
        result = 41;
    }
    return result;
}

double Packing::element_height(std::string_view material) const
{
    if (material == "PVDF") {
        if (name == "N125.X")
            return 0.315;
        if (name == "N125.Y" || name == "N250.Y")
            return 0.313;
        if (name == "N250.X")
            return 0.314;
    }
    if (material == "PFA") {
        if (name == "N125.X")
            return 0.312;
        if (name == "N125.Y")
            return 0.307;
        if (name == "N250.Y")
            return 0.31;
    }
    return height;
}

double Packing::free_area(double sheet_thickness) const
{
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 25:
    case 26:
    case 27:
    case 29:
    case 30:
    case 31:
    case 32:
    case 34:
    case 41:
    case 42:
    case 45:
    case 47:
    case 60:
    case 67:
    case 69:
    case 74:
    case 76:
    case 77:
    case 78:
    case 79:
    case 81:
    case 97:
    case 98:
        return 1.0 - half_specific_area * sheet_thickness / 1000.0;
    default:
        return 1.0;
    }
}

double Packing::void_fraction(double sheet_thickness) const
{
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 25:
    case 26:
    case 27:
    case 29:
    case 30:
    case 31:
    case 32:
    case 34:
    case 41:
    case 42:
    case 45:
    case 47:
    case 60:
    case 67:
    case 74:
    case 76:
    case 77:
    case 78:
    case 79:
    case 81:
    case 97:
    case 98:
        return 1.0 - half_specific_area * sheet_thickness / 1000.0;
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 46:
        return 1.0 - half_specific_area / 2.0 * sheet_thickness / 1000.0;
    case 69:
        return 1.0 - half_specific_area * sheet_thickness / 1000.0 * 1.72;
    default:
        return 1.0;
    }
}

double Packing::fluid_correction(double surface_tension, double liquid_viscosity, double liquid_rate,
                                 double liquid_density, double diameter) const
{
    double factor;
    if (is_ring()) {
        factor =
            ((surface_tension < 3.74)
                 ? (1.000122 * std::pow(surface_tension / 5.0, 0.07))
                 : ((!(surface_tension > 27.0)) ? 0.98 : (0.02 * (surface_tension - 27.0) / 45.0 + 0.98)));
    }
    else if ((index == 68) || (index == 19)) {
        factor = ((surface_tension < 5.0)
                      ? (0.775 * std::pow(surface_tension, 0.133))
                      : ((!(surface_tension > 27.0)) ? 0.96 : (0.83616 * std::pow(surface_tension, 0.0416))));
    }
    else {
        double liquid_load = liquid_rate / liquid_density / (pi * (diameter * diameter / 4.0));
        if (surface_tension < 5.0) {
            factor = 0.807 * std::pow(surface_tension, 0.133);
        }
        else if (surface_tension > 27.0) {
            if (name == "M170.X") {
                factor = ((!(liquid_load < 50.0))
                              ? (1.0 + 0.04 * (surface_tension - 27.0) / 45.0)
                              : (1.0 + (0.0 * std::pow(liquid_load, 2.0) + 0.000715 * liquid_load - 0.0059) *
                                           (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M2X") {
                factor = 1.1729 * std::pow(surface_tension, -0.04822);
            }
            else if (name == "M2Y") {
                factor =
                    ((!(liquid_load < 15.0))
                         ? (1.0 + 0.04 * (surface_tension - 27.0) / 45.0)
                         : (1.0 + (-0.0001 * std::pow(liquid_load, 2.0) + 0.008135 * liquid_load - 0.05954) *
                                      (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M202.Y") {
                factor = 0.749 * std::pow(surface_tension, 0.088);
            }
            else if (name == "M250.X") {
                if (liquid_load < 30.0) {
                    double slope = 5.555E-05 * surface_tension - 0.0015;
                    double intercept = -0.0016667000000000001 * surface_tension + 1.045;
                    factor = slope * liquid_load + intercept;
                }
                else if (liquid_load < 60.0) {
                    factor = 1.0;
                }
                else if (liquid_load < 90.0) {
                    double slope = -2.9630000000000003E-05 * surface_tension + 0.0008;
                    double intercept = 0.001778 * surface_tension + 0.952;
                    factor = slope * liquid_load + intercept;
                }
                else {
                    double slope = -2.9630000000000003E-05 * surface_tension + 0.0008;
                    double intercept = 0.001778 * surface_tension + 0.952;
                    factor = slope * 90.0 + intercept;
                }
            }
            else if (name == "M250.Y") {
                factor = ((!(liquid_load < 57.6))
                              ? 1.0
                              : (1.0 + (-8E-05 * std::pow(liquid_load, 2.0) + 0.0055 * liquid_load - 0.0514) *
                                           (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M252.Y" || name == "M222.Y") {
                factor =
                    ((!(liquid_load < 48.0)) ? (1.0 + 0.04 * (surface_tension - 27.0) / 45.0)
                                             : (1.0 + (-2.7700000000000002E-05 * std::pow(liquid_load, 2.0) +
                                                       0.002673 * liquid_load - 0.02445) *
                                                          (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M350.X") {
                if (liquid_load < 60.0) {
                    factor = 0.845 * std::pow(surface_tension, 0.051);
                }
                else if (liquid_load < 90.0) {
                    factor = 0.845 * std::pow(surface_tension, 0.051);
                    double slope = 6.7333E-05 * surface_tension - 0.00182;
                    double intercept = -0.00404 * surface_tension + 0.10908;
                    factor -= slope * liquid_load + intercept;
                }
                else {
                    factor = 0.845 * std::pow(surface_tension, 0.051);
                    double slope = 6.7333E-05 * surface_tension - 0.00182;
                    double intercept = -0.00404 * surface_tension + 0.10908;
                    factor -= slope * 90.0 + intercept;
                }
            }
            else if (name == "M350.Y") {
                factor =
                    ((!(liquid_load < 15.0))
                         ? (1.0 + 0.04 * (surface_tension - 27.0) / 45.0)
                         : (1.0 + (-0.0001 * std::pow(liquid_load, 2.0) + 0.008135 * liquid_load - 0.05954) *
                                      (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M352.Y") {
                factor =
                    ((!(liquid_load < 45.0)) ? (1.0 + 0.06 * (surface_tension - 27.0) / 45.0)
                                             : (1.0 + (-1.8700000000000004E-05 * std::pow(liquid_load, 2.0) +
                                                       0.003281 * liquid_load - 0.0498) *
                                                          (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M452.Y") {
                {
                    double slope = 0.000148148 * surface_tension - 0.004;
                    double intercept = -0.0022963000000000003 * surface_tension + 1.0621;
                    factor = ((!(liquid_load < 5.0))
                                  ? ((!(liquid_load < 20.0)) ? (slope * 20.0 + intercept)
                                                             : (slope * liquid_load + intercept))
                                  : (slope * 5.0 + intercept));
                }
            }
            else if (name == "M500.Y") {
                factor = ((!(liquid_load < 16.0))
                              ? (1.0 + 0.06 * (surface_tension - 27.0) / 45.0)
                              : (1.0 + (0.0 * std::pow(liquid_load, 2.0) + 0.0051 * liquid_load - 0.0212) *
                                           (surface_tension - 27.0) / 45.0));
            }
            else if (name == "M602.Y") {
                if (liquid_load < 40.0) {
                    double slope = 5.555600000000001E-05 * surface_tension - 0.0015;
                    double intercept = -0.001111 * surface_tension + 1.03;
                    factor = slope * liquid_load + intercept;
                }
                else {
                    double slope = 5.555600000000001E-05 * surface_tension - 0.0015;
                    double intercept = -0.001111 * surface_tension + 1.03;
                    factor = slope * 40.0 + intercept;
                }
            }
            else if (name == "M752.Y") {
                if (liquid_load < 15.0) {
                    double slope = 0.00033333 * surface_tension - 0.0072;
                    double intercept = -0.004 * surface_tension + 1.108;
                    factor = slope * liquid_load + intercept;
                }
                else if (liquid_load < 35.0) {
                    factor = 1.0;
                }
                else if (liquid_load < 90.0) {
                    double slope = 3.6360000000000004E-05 * surface_tension - 0.00098;
                    double intercept = -0.001273 * surface_tension + 1.03436;
                    factor = slope * liquid_load + intercept;
                }
                else {
                    double slope = 3.6360000000000004E-05 * surface_tension - 0.00098;
                    double intercept = -0.001273 * surface_tension + 1.03436;
                    factor = slope * 90.0 + intercept;
                }
            }
            else if (name == "MCC-2") {
                factor = 0.845 * std::pow(surface_tension, 0.051);
            }
            else if (name == "MCC-3") {
                factor = 0.845 * std::pow(surface_tension, 0.051);
            }
            else if (name == "AYPlus DC") {
                factor = 0.845 * std::pow(surface_tension, 0.051);
            }
            else if (name == "OF-C.36") {
                factor = 1.012 - 0.000444 * surface_tension;
            }
            else if (name == "KSP11") {
                factor = 1.0;
            }
            else {
                factor = 0.845 * std::pow(surface_tension, 0.051);
            }
        }
        else {
            factor = 1.0;
        }
        if (index == 7 && liquid_load < 20.0) {
            factor *= 0.0045 * liquid_load + 0.91;
        }
        if ((index == 72) || (index == 73) || (index == 75)) {
            factor = 1.0;
        }
    }
    double viscosity_factor =
        ((!(liquid_viscosity > 1.0)) ? 1.0 : (1.0 / std::pow(liquid_viscosity, 0.0241)));
    factor *= viscosity_factor;
    if ((index == 76) || (index == 77)) {
        factor = std::pow(surface_tension / 72.0, 0.068) * std::pow(liquid_viscosity / 1.0, -0.014) *
                 std::pow(liquid_density / 1000.0, -0.068);
    }
    return factor;
}

// FlutCalc (06000012). Keep the original iteration limit and operation order.
void flood_capacity(const Packing &pack, double sheet_thickness, double gas_density, double liquid_density,
                    double gas_rate, double liquid_rate, double diameter, double surface_tension,
                    double liquid_viscosity, double &capacity, double &diameter_factor,
                    double &flood_limit_for_drop, double &f_factor, double &liquid_load)
{
    double flood_limit;
    double flow_multiplier = 1.0;
    double mass_flow_ratio = liquid_rate / gas_rate;
    int iteration = 1;
    double fluid_factor;
    double free_area;
    double unadjusted_limit;
    do {
        fluid_factor = pack.fluid_correction(surface_tension, liquid_viscosity, liquid_rate * flow_multiplier,
                                             liquid_density, diameter);
        diameter_factor = 1.0;
        free_area = pack.free_area(sheet_thickness);
        double flood_curve;
        if (!(mass_flow_ratio > 0.0)) {
            flood_curve = ((!(pack.c1_second > 0.0)) ? pack.c1_first : pack.c1_second);
        }
        else {
            double density_flow_term = std::sqrt(liquid_density / gas_density) / mass_flow_ratio;
            density_flow_term = std::sqrt(density_flow_term);
            double alternate_curve = fluid_factor * pack.c1_second / (density_flow_term + pack.c0_second);
            flood_curve =
                fluid_factor * pack.c1_first / (density_flow_term + pack.c0_first) * density_flow_term;
            double alternate_value = alternate_curve * density_flow_term;
            if (alternate_value > flood_curve) {
                flood_curve = alternate_value;
            }
            if (pack.index == 41) {
                alternate_curve = fluid_factor * 0.37 / (density_flow_term + 0.8);
                alternate_value = alternate_curve * density_flow_term;
                if (alternate_value > flood_curve) {
                    flood_curve = alternate_value;
                }
            }
            if (pack.index == 47) {
                alternate_curve = fluid_factor * 0.397 / (density_flow_term + 0.815);
                alternate_value = alternate_curve * density_flow_term;
                if (alternate_value > flood_curve) {
                    flood_curve = alternate_value;
                }
            }
        }
        flood_curve *= flood_curve;
        double flood_velocity =
            flood_curve * free_area / std::sqrt(gas_density / (liquid_density - gas_density));
        unadjusted_limit = flood_velocity * std::sqrt(gas_density);
        flood_limit = unadjusted_limit;
        if (!pack.is_ring() && pack.index != 72 && pack.index != 73 && pack.index != 75 && diameter < 1.0) {
            double opening = 2.0 / pack.half_specific_area;
            double phi = pack.angle_degrees;
            double wall_cells = 2.0 * diameter * std::sin(phi / 180.0 * pi) / std::pow(opening, 2.0);
            double total_cells = std::sin(2.0 * phi / 180.0 * pi) / (1.37 * std::pow(opening, 3.0)) *
                                 (std::pow(diameter, 2.0) * pi / 4.0);
            double wall_cells_at_one = 2.0 * std::sin(phi / 180.0 * pi) / std::pow(opening, 2.0);
            double total_cells_at_one =
                std::sin(2.0 * phi / 180.0 * pi) / (1.37 * std::pow(opening, 3.0)) * (pi / 4.0);
            double free_fraction_at_one = 1.0 - wall_cells_at_one / total_cells_at_one;
            double free_fraction = 1.0 - wall_cells / total_cells;
            double wall_factor = free_fraction / free_fraction_at_one;
            diameter_factor = std::pow(wall_factor, 0.8);
            flood_limit = diameter_factor * unadjusted_limit;
        }
        double column_area = pi * (diameter * diameter / 4.0);
        f_factor = gas_rate / (3600.0 * column_area * std::sqrt(gas_density));
        capacity = 100.0 * f_factor / flood_limit;
        liquid_load = mass_flow_ratio * gas_rate / (column_area * liquid_density);
        double previous_multiplier = flow_multiplier;
        flow_multiplier = flood_limit / f_factor;
        if (std::abs(flow_multiplier / previous_multiplier - 1.0) < 0.0001) {
            break;
        }
        ++iteration;
    } while (iteration <= 10);
    double liquid_term = mass_flow_ratio * capacity / 100.0 * unadjusted_limit *
                         std::sqrt(gas_density / liquid_density) / free_area;
    double pressure_flow_term = liquid_term / std::sqrt(liquid_density - gas_density);
    pressure_flow_term = std::sqrt(pressure_flow_term);
    double flood_curve_drop = fluid_factor * pack.c1_first - pack.c0_first * pressure_flow_term;
    double alternate_curve_drop = fluid_factor * pack.c1_second - pack.c0_second * pressure_flow_term;
    if (alternate_curve_drop > flood_curve_drop) {
        flood_curve_drop = alternate_curve_drop;
    }
    if (pack.index == 41) {
        alternate_curve_drop = fluid_factor * 0.37 - 0.8 * pressure_flow_term;
        if (alternate_curve_drop > flood_curve_drop) {
            flood_curve_drop = alternate_curve_drop;
        }
    }
    if (pack.index == 47) {
        alternate_curve_drop = fluid_factor * 0.397 - 0.815 * pressure_flow_term;
        if (alternate_curve_drop > flood_curve_drop) {
            flood_curve_drop = alternate_curve_drop;
        }
    }
    flood_curve_drop *= flood_curve_drop;
    flood_limit_for_drop = flood_curve_drop * free_area /
                           std::sqrt(gas_density / (liquid_density - gas_density)) * std::sqrt(gas_density);
}

// PreDrp (06000013). Pressure drop and holdup are evaluated before the safety factor.
void pressure_and_holdup(double corrected_f_factor, double flood_limit, const Packing &pack,
                         double liquid_load, double gas_density, double liquid_density,
                         double liquid_viscosity, double gas_viscosity, double surface_tension,
                         double diameter_factor, double void_fraction, double &pressure_drop,
                         double &liquid_holdup)
{
    const int index = pack.index;
    double viscosity_factor = std::pow(1000.0 * liquid_viscosity / liquid_density, 0.25);
    const double ring_surface_factor = std::clamp(14.0 / surface_tension, 1.0, 9.0);
    double liquid_velocity = liquid_load / 3600.0;
    double nominal_holdup;
    double pore_liquid_velocity = 0.0;
    double gas_density_factor = 0.0;
    double liquid_drop_factor;
    if (liquid_velocity > 0.0) {
        double log_liquid_load = std::log(liquid_velocity * 3600.0);
        nominal_holdup = ((!(log_liquid_load > -0.69315))
                              ? (std::exp(pack.holdup_quadratic * 0.48045692250000005 +
                                          pack.holdup_linear * -0.69315 + pack.holdup_constant) /
                                 100.0 * viscosity_factor * std::exp(log_liquid_load) / 0.5)
                              : (std::exp(pack.holdup_quadratic * std::pow(log_liquid_load, 2.0) +
                                          pack.holdup_linear * log_liquid_load + pack.holdup_constant) /
                                 100.0 * viscosity_factor));
        pore_liquid_velocity = liquid_velocity / nominal_holdup;
        double pore_gas_velocity =
            corrected_f_factor / std::sqrt(gas_density) * diameter_factor / (1.0 - nominal_holdup);
        gas_density_factor = ((!(gas_density > 1.2)) ? 1.0 : std::pow(1.2 / gas_density, 0.27));
        liquid_drop_factor =
            std::pow((pore_liquid_velocity * gas_density_factor + pore_gas_velocity) / pore_gas_velocity,
                     1.8) /
            std::pow(1.0 - nominal_holdup, pack.holdup_exponent);
    }
    else {
        nominal_holdup = 0.0;
        liquid_drop_factor = 1.0;
    }
    double load_parameter =
        liquid_load / std::pow(surface_tension, 0.25) * std::pow(2.0 * pack.half_specific_area, 0.5);
    std::string_view name = pack.name;
    double load_drop_factor;
    if (name == "M2Y" || name == "M202.Y" || name == "M250.Y" || name == "M252.Y" || name == "M350.Y" ||
        name == "M500.Y" || name == "M750.Y" || name == "M452.Y" || name == "M752.Y") {
        if (load_parameter > 350.0) {
            load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 350.0));
            if (load_drop_factor > 10.0) {
                load_drop_factor = 10.0;
            }
        }
        else {
            load_drop_factor = 1.0;
        }
    }
    else {
        if (name == "M222.Y") {
            if (load_parameter > 230.0) {
                load_drop_factor = std::pow(10.0, 1.9 * std::log10(load_parameter / 230.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "M2X") {
            if (load_parameter > 300.0) {
                load_drop_factor = std::pow(10.0, 2.0 * std::log10(load_parameter / 300.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "M250.X") {
            if (load_parameter > 400.0) {
                load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 400.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "M352.Y") {
            if (load_parameter > 380.0) {
                load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 380.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "M602.Y") {
            if (load_parameter > 320.0) {
                load_drop_factor = std::pow(10.0, 2.2 * std::log10(load_parameter / 320.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "M752.Y") {
            load_drop_factor = 1.0;
        }
        else if (name == "MCC-2") {
            if (load_parameter > 330.0) {
                load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 330.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "MCC-3") {
            if (load_parameter > 390.0) {
                load_drop_factor = std::pow(10.0, 2.5 * std::log10(load_parameter / 390.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "MCC-4") {
            if (load_parameter > 500.0) {
                load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 500.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else if (name == "AYPlus DC") {
            if (load_parameter > 150.0) {
                load_drop_factor = std::pow(10.0, 2.88 * std::log10(load_parameter / 150.0));
                if (load_drop_factor > 10.0) {
                    load_drop_factor = 10.0;
                }
            }
            else {
                load_drop_factor = 1.0;
            }
        }
        else {
            load_drop_factor = ((!(load_parameter > 1000.0))
                                    ? ((!(load_parameter > 450.0))
                                           ? 1.0
                                           : std::pow(10.0, 2.88 * std::log10(load_parameter / 450.0)))
                                    : 10.0);
        }
    }
    double pore_flood_velocity = flood_limit * pack.flood_transition / std::sqrt(gas_density) *
                                 diameter_factor / (1.0 - nominal_holdup);
    double flood_drop_factor =
        std::pow((pore_liquid_velocity * gas_density_factor + pore_flood_velocity) / pore_flood_velocity,
                 1.8) /
        std::pow(1.0 - nominal_holdup, pack.holdup_exponent);
    if (surface_tension > 27.0) {
        if (pack.name == "M125.X") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.1 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.1 / 45.0;
        }
        else if (pack.name == "M170.X") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
        }
        else if (pack.name == "M2X") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
        }
        else if (pack.name == "M2Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.07 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.07 / 45.0;
        }
        else if (pack.name == "M202.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.15 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.15 / 45.0;
        }
        else if (pack.name == "M250.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.35 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.35 / 45.0;
        }
        else if (pack.name == "M252.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.12 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.12 / 45.0;
        }
        else if (pack.name == "M350.X") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
        }
        else if (pack.name == "M350.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
        }
        else if (pack.name == "M452.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.25 / 45.0;
        }
        else if (pack.name == "M500.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.07 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.07 / 45.0;
        }
        else if (pack.name == "M602.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.45 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.45 / 45.0;
        }
        else if (pack.name == "M752.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.2 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.2 / 45.0;
        }
        else if (pack.name == "MCC-2") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.05 / 45.0;
        }
        else if (pack.name == "MCC-3") {
            flood_drop_factor *= 1.0 - (surface_tension - 27.0) * 0.1 / 45.0;
            liquid_drop_factor *= 1.0 - (surface_tension - 27.0) * 0.1 / 45.0;
        }
        else if (pack.name == "MCC-4") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.1 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.1 / 45.0;
        }
        else if (pack.name == "AYPlus DC") {
            flood_drop_factor *= 1.0 - (surface_tension - 27.0) * 0.15 / 45.0;
            liquid_drop_factor *= 1.0 - (surface_tension - 27.0) * 0.15 / 45.0;
        }
        else if (pack.name == "M222.Y") {
            flood_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.2 / 45.0;
            liquid_drop_factor *= 1.0 + (surface_tension - 27.0) * 0.2 / 45.0;
        }
    }
    double critical_reynolds = 0.261 * std::pow(liquid_density * std::pow(surface_tension * 0.001, 3.0) /
                                                    (9.81 * std::pow(liquid_viscosity * 0.001, 4.0)),
                                                0.125);
    double liquid_reynolds =
        liquid_velocity * liquid_density / (2.0 * pack.half_specific_area * liquid_viscosity * 0.001);
    if (liquid_reynolds <= critical_reynolds) {
        load_drop_factor = 1.0;
    }
    // Ring and grid correlations use the wet and dry drop transition.
    if (pack.is_ring() || index == 19 || index == 68 || index == 76 || index == 77) {
        double ring_pressure_factor = 1.0;
        double ring_holdup_multiplier = 1.0;
        double ring_wetting_coefficient = 0.0;
        switch (index) {
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 46:
            ring_wetting_coefficient = 0.005;
            ring_pressure_factor = ring_surface_factor;
            break;
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
            ring_wetting_coefficient = 0.004;
            ring_pressure_factor = ring_surface_factor;
            break;
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
            ring_wetting_coefficient = 0.0065;
            ring_pressure_factor = ring_surface_factor;
            break;
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 70:
        case 71:
            ring_wetting_coefficient = 0.0055;
            ring_pressure_factor = ring_surface_factor;
            break;
        case 19:
        case 68:
            ring_wetting_coefficient = 0.004;
            ring_holdup_multiplier = 11.23;
            break;
        case 76:
            ring_wetting_coefficient = 0.003;
            ring_holdup_multiplier = 11.23;
            break;
        case 77:
            ring_wetting_coefficient = 0.001;
            ring_holdup_multiplier = 11.23;
            break;
        case 82:
            ring_wetting_coefficient =
                ((!(liquid_load <= 65.0)) ? (0.004 + (liquid_load - 65.0) * 5E-05) : 0.004);
            break;
        case 83:
            ring_wetting_coefficient =
                ((!(liquid_load <= 65.0)) ? (0.0045 + (liquid_load - 65.0) * 4E-05) : 0.0045);
            break;
        case 84:
            ring_wetting_coefficient =
                ((!(liquid_load <= 50.0)) ? (0.0055 + (liquid_load - 50.0) * 1.5E-05) : 0.0055);
            break;
        case 85:
            ring_wetting_coefficient =
                ((!(liquid_load <= 65.0)) ? (0.0052 + (liquid_load - 65.0) * 9.4E-06) : 0.0052);
            break;
        case 86:
            ring_wetting_coefficient = 0.0059;
            break;
        case 87:
            ring_wetting_coefficient = 0.0053;
            break;
        case 88:
            ring_wetting_coefficient = 0.007;
            break;
        case 89:
            ring_wetting_coefficient = 0.0045;
            break;
        case 90:
            ring_wetting_coefficient = 0.0052;
            break;
        case 91:
            ring_wetting_coefficient = 0.0051;
            break;
        case 94:
        case 95:
        case 96:
        case 99:
        case 100:
        case 101:
        case 102:
            ring_wetting_coefficient = 0.004;
            ring_pressure_factor = ring_surface_factor;
            break;
        }
        liquid_drop_factor = std::pow(1.0 / (1.0 - nominal_holdup * ring_holdup_multiplier), 1.5) *
                             std::pow(10.0, ring_wetting_coefficient * liquid_load) * ring_pressure_factor;
        flood_drop_factor = liquid_drop_factor;
        double transition_f_factor = pack.flood_transition * flood_limit;
        double transition_dry_drop = pack.dry_constant * std::pow(transition_f_factor, 2.0);
        double slope = 2.0;
        double log_dry_drop = std::log10(transition_dry_drop);
        double log_transition_drop = log_dry_drop - 2.5 * std::log10(1.0) + std::log10(flood_drop_factor);
        double log_flood_ratio = 0.0 - std::log10(pack.flood_transition);
        double linear_term = slope * log_flood_ratio;
        double cubic_term = std::log10(12.0) - linear_term - log_transition_drop;
        if (index == 68 || index == 19) {
            cubic_term = std::log10(3.0) - linear_term - log_transition_drop;
        }
        double quadratic_term = 0.0;
        if (corrected_f_factor < pack.flood_transition * flood_limit || liquid_velocity == 0.0) {
            double y = std::log10(pack.dry_constant * std::pow(corrected_f_factor, 2.0));
            pressure_drop = std::pow(10.0, y) * liquid_drop_factor;
        }
        else {
            double log_flow_ratio =
                (std::log10(corrected_f_factor) - std::log10(pack.flood_transition * flood_limit)) /
                log_flood_ratio;
            double y = cubic_term * std::pow(log_flow_ratio, 3.0) +
                       quadratic_term * std::pow(log_flow_ratio, 2.0) + linear_term * log_flow_ratio +
                       log_transition_drop;
            pressure_drop = std::pow(10.0, y);
        }
    }
    else {
        if (index == 49 || index == 61) {
            load_drop_factor = 1.0;
        }
        if (pack.dry_coefficient_a > 0.0) {
            double transition_f_factor = pack.flood_transition * flood_limit;
            double transition_reynolds = transition_f_factor * std::sqrt(gas_density) *
                                         pack.hydraulic_diameter / gas_viscosity * 1000.0;
            double transition_dry_drop =
                (pack.dry_coefficient_a + pack.dry_coefficient_b / transition_reynolds) *
                std::pow(transition_f_factor, 2.0) / pack.hydraulic_diameter / 100.0 * pack.dry_drop_factor;
            double slope = (pack.dry_coefficient_b * (gas_viscosity / 1000.0) /
                                (std::sqrt(gas_density) * std::pow(pack.hydraulic_diameter, 2.0)) +
                            2.0 * pack.dry_coefficient_a * transition_f_factor / pack.hydraulic_diameter) *
                           transition_f_factor / transition_dry_drop / 100.0 * pack.dry_drop_factor;
            double log_dry_drop = std::log10(transition_dry_drop);
            double log_transition_drop = log_dry_drop - 2.5 * std::log10(void_fraction) +
                                         std::log10(flood_drop_factor) + std::log10(load_drop_factor);
            double log_flood_ratio = 0.0 - std::log10(pack.flood_transition);
            double cubic_term;
            double linear_term;
            if (index == 24) {
                cubic_term = 0.0;
                linear_term = (std::log10(12.0) - log_transition_drop) /
                              (0.0 - std::log10(pack.flood_transition)) * log_flood_ratio;
            }
            else {
                linear_term = slope * log_flood_ratio;
                cubic_term = std::log10(12.0) - linear_term - log_transition_drop;
                if (cubic_term < 0.0) {
                    cubic_term = 0.0;
                    linear_term = (std::log10(12.0) - log_transition_drop) /
                                  (0.0 - std::log10(pack.flood_transition)) * log_flood_ratio;
                }
            }
            double quadratic_term = 0.0;
            if (corrected_f_factor < pack.flood_transition * flood_limit) {
                double gas_reynolds = corrected_f_factor * std::sqrt(gas_density) * pack.hydraulic_diameter /
                                      gas_viscosity * 1000.0;
                double y = std::log10((pack.dry_coefficient_a + pack.dry_coefficient_b / gas_reynolds) *
                                      std::pow(corrected_f_factor, 2.0) / pack.hydraulic_diameter / 100.0 *
                                      pack.dry_drop_factor);
                pressure_drop =
                    std::pow(10.0, y) / std::pow(void_fraction, 2.5) * liquid_drop_factor * load_drop_factor;
            }
            else {
                double log_flow_ratio =
                    (std::log10(corrected_f_factor) - std::log10(pack.flood_transition * flood_limit)) /
                    log_flood_ratio;
                double y = cubic_term * std::pow(log_flow_ratio, 3.0) +
                           quadratic_term * std::pow(log_flow_ratio, 2.0) + linear_term * log_flow_ratio +
                           log_transition_drop;
                pressure_drop = std::pow(10.0, y);
            }
        }
        else {
            // A missing dry drop coefficient produces the original numeric sentinel.
            pressure_drop = -999.0;
        }
    }
    // The holdup cap applies to the raw pressure gradient.
    if (pressure_drop < 11.882) {
        liquid_holdup = nominal_holdup / std::pow(1.0 - pressure_drop / 12.0, 0.15);
    }
    else {
        liquid_holdup = 2.0 * nominal_holdup;
    }
}

double standard_sheet_thickness(int index)
{
    switch (index) {
    case 18:
    case 19:
    case 29:
    case 30:
    case 67:
    case 68:
    case 76:
    case 77:
    case 97:
        return 1.0;
    case 15:
    case 17:
    case 34:
        return 1.2;
    case 16:
        return 1.1;
    case 69:
        return 0.8;
    case 0:
    case 1:
        return 0.3;
    case 2:
    case 3:
        return 0.2;
    case 4:
    case 5:
    case 20:
    case 21:
    case 22:
    case 47:
    case 48:
    case 80:
    case 93:
        return 0.15;
    default:
        return 0.1;
    }
}

const Packing *find(std::int32_t index)
{
    const auto *row = std::find_if(std::begin(catalog), std::end(catalog),
                                   [index](const Packing &entry) { return entry.index == index; });
    return row != std::end(catalog) ? row : nullptr;
}

} // namespace

bool calculate(std::int32_t index, const Input &input, Output &output)
{
    const auto *pack = find(index);
    if (!pack)
        return false;

    const double thickness = standard_sheet_thickness(index);
    double diameter_factor;
    double flood_limit_for_drop;
    flood_capacity(*pack, thickness, input.gas_density, input.liquid_density, input.gas_rate,
                   input.liquid_rate, input.diameter, input.surface_tension, input.liquid_viscosity,
                   output.capacity, diameter_factor, flood_limit_for_drop, output.f_factor,
                   output.liquid_load);
    pressure_and_holdup(output.f_factor / diameter_factor, flood_limit_for_drop, *pack, output.liquid_load,
                        input.gas_density, input.liquid_density, input.liquid_viscosity, input.gas_viscosity,
                        input.surface_tension, diameter_factor, pack->void_fraction(thickness),
                        output.pressure_drop, output.liquid_holdup);
    output.capacity /= input.safety_factor;
    output.pressure_drop /= input.safety_factor;
    output.name = pack->name;
    return true;
}

} // namespace packing

packing_hydraulic_status packing_hydraulic_find_index(const char *name, int32_t *index)
{
    if (!index)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    const std::string_view query = name ? name : "";
    const auto *entry = std::find_if(std::begin(packing::catalog), std::end(packing::catalog),
                                     [query](const auto &row) { return row.name == query; });
    *index = entry != std::end(packing::catalog) ? entry->index : -1;
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_get_type_info(int32_t index, packing_hydraulic_type_info *info)
{
    if (!info)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    const auto *pack = packing::find(index);
    if (!pack)
        return PACKING_HYDRAULIC_UNKNOWN_PACKING;

    const bool ring = pack->is_ring();
    const bool plastic = pack->is_plastic();
    const auto flag = [](bool present, uint32_t mask) { return present ? mask : 0u; };
    *info = {pack->name.data(),
             pack->name == "CY" ? "CY64" : pack->name.data(),
             flag(ring, PACKING_HYDRAULIC_IS_RING) |
                 flag(ring && plastic, PACKING_HYDRAULIC_IS_PLASTIC_RING) |
                 flag(ring && !plastic, PACKING_HYDRAULIC_IS_METAL_RING) |
                 flag(plastic, PACKING_HYDRAULIC_IS_PLASTIC_BASED) |
                 flag(pack->is_metal_non_ring(), PACKING_HYDRAULIC_IS_METAL_NON_RING) |
                 flag(pack->is_melladur(), PACKING_HYDRAULIC_IS_MELLADUR) |
                 flag(pack->is_carbon(), PACKING_HYDRAULIC_IS_CARBON),
             {pack->c0_first, pack->c0_second},
             {pack->c1_first, pack->c1_second}};
    return PACKING_HYDRAULIC_OK;
}

packing_hydraulic_status packing_hydraulic_get_geometry(int32_t index, double diameter_mm,
                                                        const char *material, int16_t *code, double *height_m)
{
    if (!code || !height_m)
        return PACKING_HYDRAULIC_INVALID_ARGUMENT;
    const auto *pack = packing::find(index);
    if (!pack)
        return PACKING_HYDRAULIC_UNKNOWN_PACKING;
    *code = pack->construction_type(diameter_mm);
    *height_m = pack->element_height(material ? std::string_view(material) : std::string_view{});
    return PACKING_HYDRAULIC_OK;
}
