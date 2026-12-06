#include "zedfilter.h"

#include <math.h>

/* Source rdata 0x73f8. The original uses this rounded constant. */
static const double filter_pi = 3.1415926;

static double rigorous_bed(const double parameters[ZEDFILTER_PARAMETER_COUNT],
                           const ZedfilterVapor *vapor, ZedfilterBed *bed)
{
    double fiber = parameters[ZEDFILTER_DF];
    double packing = parameters[ZEDFILTER_BED_FRACTION];
    double porosity = 1.0 - packing;
    double reynolds = ((fiber * bed->velocity) * vapor->vapor_density)
                       / porosity / vapor->vapor_viscosity;
    double diameter_ratio = parameters[ZEDFILTER_DP] / fiber;
    double diffusion = ((1.2 * 1.38e-23) * vapor->vapor_temperature) /
                       ((parameters[ZEDFILTER_DP] * vapor->vapor_viscosity) * (3.0 * filter_pi));
    double peclet = ((vapor->vapor_viscosity / vapor->vapor_density) / diffusion) * reynolds;
    double correlation = (pow(reynolds, 0.0556) * diameter_ratio) * pow(peclet, 0.333);
    double collection = exp(log(correlation) * 1.8797 + 1.4078) / (peclet * diameter_ratio);
    double collection_factor = ((4.5 * packing + 1.0) * collection) * 4.0;
    double bed_scale = porosity * (filter_pi * fiber);

    if (bed->length_mode == 1)
        bed->length = -(log(bed->passing_fraction) * (bed_scale / (collection_factor * packing)));
    else
        bed->passing_fraction = exp(-(((packing * bed->length) * collection_factor) / bed_scale));

    double resistance = (exp(3.78 - log(reynolds) * 1.047) * 2.0) * vapor->vapor_density;
    double interstitial_velocity = bed->velocity / porosity;
    double numerator = ((pow(packing, 1.35) * resistance) * bed->length) *
                       (interstitial_velocity * interstitial_velocity);
    return numerator / ((filter_pi * 9.8100004196167) * fiber);
}

ZedfilterResult zedfilter_calculate_bed(const double parameters[ZEDFILTER_PARAMETER_COUNT],
                                       const ZedfilterVapor *vapor, ZedfilterBed *bed)
{
    if (!parameters || !vapor || !bed)
        return ZEDFILTER_INVALID_ARGUMENT;

    double missing = vapor->missing;
    double nfeed = parameters[ZEDFILTER_NFEED];
    double efficiency = parameters[ZEDFILTER_EFF];
    ZedfilterBed result = {
        .length = parameters[ZEDFILTER_LENGTH],
        .passing_fraction = parameters[ZEDFILTER_FRAC],
        .pressure_drop = parameters[ZEDFILTER_PDRP],
        .diameter = parameters[ZEDFILTER_DIAM],
        .interval = parameters[ZEDFILTER_INTERVAL],
        .velocity = parameters[ZEDFILTER_VEL],
        .model = efficiency == missing ? 2 : 1,
        .written_real_slots = (1u << 2) | (1u << 6)
    };
    result.length_mode = result.length == missing ? 1 : 2;
    if (nfeed != missing && result.interval != missing) {
        result.passing_fraction = 1.0 / ((vapor->vapor_volume_flow * nfeed) * result.interval);
        result.written_real_slots |= 1u << 1;
    }

    double flow_times_four = 4.0 * vapor->vapor_volume_flow;
    if (result.velocity == missing) {
        result.velocity = (flow_times_four / filter_pi) / (result.diameter * result.diameter);
        result.written_real_slots |= 1u << 7;
    } else {
        result.diameter = sqrt(flow_times_four / (result.velocity * filter_pi));
        result.written_real_slots |= 1u << 3;
    }

    if (result.model == 2) {
        result.pressure_drop = rigorous_bed(parameters, vapor, &result);
    } else if (result.length_mode == 1) {
        result.length = -(log(result.passing_fraction) / efficiency);
    } else {
        result.passing_fraction = exp(-(efficiency * result.length));
    }
    result.written_real_slots |= result.length_mode == 1 ? (1u << 0) : (1u << 1);

    if (nfeed != missing && result.interval == missing) {
        result.interval = result.passing_fraction == 0.0 ? 1e36 :
                          1.0 / ((nfeed * vapor->vapor_volume_flow) * result.passing_fraction);
        result.written_real_slots |= 1u << 5;
    }
    result.outlet_pressure = vapor->inlet_pressure - result.pressure_drop;
    if (result.outlet_pressure <= 0.0) {
        result.outlet_pressure = vapor->inlet_pressure;
        result.pressure_status = -4;
    }
    result.filter_volume = ((result.diameter * result.diameter) / 4.0) *
                           (result.length * filter_pi);
    *bed = result;
    return ZEDFILTER_OK;
}
