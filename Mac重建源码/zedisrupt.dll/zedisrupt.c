#include "zedisrupt.h"

#include <math.h>
#include <string.h>

static const int64_t status_codes[4] = {-1, -2, -2, -2};
static const int64_t normal_status = 0;

/* Preserve the four 17-word slots passed at 0x104f, including shared
 * constants in the original extent. The host interprets the status table. */
static const ZedisruptStatusWord status_words[ZEDISRUPT_STATUS_TABLE_WORDS] = {
    [0] = { .integer = 5 },
    [1] = { .text = {'Z', 'E', 'R', 'O', ' ', ' ', ' ', ' '} },
    [2] = { .text = {' ', 'F', 'E', 'E', ' ', ' ', ' ', ' '} },
    [3] = { .text = {'D', ' ', 'T', 'O', ' ', ' ', ' ', ' '} },
    [4] = { .text = {' ', 'B', 'L', 'O', ' ', ' ', ' ', ' '} },
    [5] = { .text = {'C', 'K', ' ', ' ', ' ', ' ', ' ', ' '} },
    [17] = { .integer = 11 },
    [18] = { .text = {'I', 'N', 'C', 'O', ' ', ' ', ' ', ' '} },
    [19] = { .text = {'R', 'R', 'E', 'C', ' ', ' ', ' ', ' '} },
    [20] = { .text = {'T', ' ', 'I', 'N', ' ', ' ', ' ', ' '} },
    [21] = { .text = {'P', 'U', 'T', ' ', ' ', ' ', ' ', ' '} },
    [22] = { .text = {'P', 'A', 'R', 'A', ' ', ' ', ' ', ' '} },
    [23] = { .text = {'M', 'E', 'T', 'E', ' ', ' ', ' ', ' '} },
    [24] = { .text = {'R', 'S', ' ', 'W', ' ', ' ', ' ', ' '} },
    [25] = { .text = {'E', 'R', 'E', ' ', ' ', ' ', ' ', ' '} },
    [26] = { .text = {'S', 'P', 'E', 'C', ' ', ' ', ' ', ' '} },
    [27] = { .text = {'I', 'F', 'I', 'E', ' ', ' ', ' ', ' '} },
    [28] = { .text = {'D', ' ', ' ', ' ', ' ', ' ', ' ', ' '} },
    [36] = { .text = {'B', 'I', 'O', 'C', ' ', ' ', ' ', ' '} },
    [37] = { .text = {'O', 'M', 'P', ' ', ' ', ' ', ' ', ' '} },
    [40] = { .text = {'M', 'A', 'C', 'R', ' ', ' ', ' ', ' '} },
    [41] = { .text = {'O', 'S', 'T', 'A', ' ', ' ', ' ', ' '} },
    [44] = { .integer = 55 },
    [45] = { .text = {'F', 'L', 'A', 'S', ' ', ' ', ' ', ' '} },
    [46] = { .text = {'H', ' ', 'R', 'E', ' ', ' ', ' ', ' '} },
    [47] = { .text = {'S', 'U', 'L', 'T', ' ', ' ', ' ', ' '} },
    [48] = { .text = {'S', ' ', 'M', 'I', ' ', ' ', ' ', ' '} },
    [49] = { .text = {'G', 'H', 'T', ' ', ' ', ' ', ' ', ' '} },
    [50] = { .text = {'B', 'E', ' ', 'U', ' ', ' ', ' ', ' '} },
    [51] = { .text = {'N', 'R', 'E', 'L', ' ', ' ', ' ', ' '} },
    [52] = { .text = {'I', 'A', 'B', 'L', ' ', ' ', ' ', ' '} },
    [53] = { .text = {'E', ' ', 'F', 'O', ' ', ' ', ' ', ' '} },
    [54] = { .text = {'R', ' ', 'T', 'H', ' ', ' ', ' ', ' '} },
    [55] = { .text = {'E', ' ', 'O', 'U', ' ', ' ', ' ', ' '} },
    [56] = { .text = {'T', 'L', 'E', 'T', ' ', ' ', ' ', ' '} },
    [57] = { .text = {' ', 'S', 'T', 'R', ' ', ' ', ' ', ' '} },
    [58] = { .text = {'E', 'A', 'M', ' ', ' ', ' ', ' ', ' '} },
    [60] = { .integer = 54 },
    [61] = { .text = {'F', 'L', 'A', 'S', ' ', ' ', ' ', ' '} },
    [62] = { .text = {'H', ' ', 'R', 'E', ' ', ' ', ' ', ' '} },
    [63] = { .text = {'S', 'U', 'L', 'T', ' ', ' ', ' ', ' '} },
    [64] = { .text = {'S', ' ', 'M', 'I', ' ', ' ', ' ', ' '} },
    [65] = { .text = {'G', 'H', 'T', ' ', ' ', ' ', ' ', ' '} },
    [66] = { .text = {'B', 'E', ' ', 'U', ' ', ' ', ' ', ' '} },
    [67] = { .text = {'N', 'R', 'E', 'L', ' ', ' ', ' ', ' '} },
};

ZedisruptResult DSRP_EUCD01(const ZedisruptStatusHost *host, int64_t *code,
                           int64_t *arg2, int64_t *arg3, const int64_t *arg4)
{
    if (!host || !code) {
        return ZEDISRUPT_INVALID_ARGUMENT;
    }
    if (*code >= -1099 && *code <= -1001) {
        if (!host->eo_error) {
            return ZEDISRUPT_MISSING_SERVICE;
        }
        return host->eo_error(host->user, *code + 1000)
            ? ZEDISRUPT_OK : ZEDISRUPT_HOST_FAILURE;
    }
    if (!host->standard_status) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    return host->standard_status(host->user, code, status_words, status_codes, 4, arg4, arg2, arg3)
        ? ZEDISRUPT_OK : ZEDISRUPT_HOST_FAILURE;
}

static const char validation_module[] = "ZUCD    01      ";

static const ZedisruptDiagnostic under_specified = {
    validation_module, 2, 1, 2, 2,
    {"\"DISRUPT\" SENTENCE IS UNDERSPECIFIED; EITHER \"RATE\"",
     " OR \"RFRAC\" MUST BE", "SPECIFIED."}, 3, 1u << 2
};
static const ZedisruptDiagnostic equations_need_rate = {
    validation_module, 2, 2, 2, 2,
    {"\"EQUATIONS\" METHOD HAS BEEN SELECTED, BUT THE", " \"RATE\" VALUE HAS NOT BEEN",
     "SUPPLIED IN THE", " \"DISRUPT\" SENTENCE."}, 4, 1u << 2
};
static const ZedisruptDiagnostic fractions_need_rfrac = {
    validation_module, 2, 3, 2, 2,
    {"\"FRACS\" METHOD HAS BEEN SELECTED, BUT THE \"RFRAC\"", " VALUE HAS NOT BEEN",
     "SUPPLIED IN THE \"DISRUPT\"", " SENTENCE."}, 4, 1u << 2
};
static const ZedisruptDiagnostic ignore_rfrac = {
    validation_module, 3, 4, 2, 2,
    {"\"DISRUPT\" SENTENCE IS OVERSPECIFIED. EITHER \"RATE\"", " OR \"RFRAC\" MUST BE",
     "SPECIFIED. THE \"RFRAC\" VALUE", " WILL BE IGNORED."}, 4, 1u << 2
};
static const ZedisruptDiagnostic ignore_rate = {
    validation_module, 3, 5, 2, 2,
    {"\"DISRUPT\" SENTENCE IS OVERSPECIFIED. EITHER \"RATE\"", " OR \"RFRAC\" MUST BE",
     "SPECIFIED. THE \"RATE\" VALUE", " WILL BE IGNORED."}, 4, 1u << 2
};
static const ZedisruptDiagnostic no_yield = {
    validation_module, 3, 6, 2, 2,
    {"NO \"YIELD\" SENTENCE HAS BEEN SPECIFIED.", "ALL DISRUPTED CELL MASS WILL DISAPPEAR."},
    2, 1u << 1
};
static const ZedisruptDiagnostic ignore_water = {
    validation_module, 3, 7, 2, 3,
    {"WATER HAS BEEN SPECIFIED AS A YIELD COMPONENT FROM", " THE CELL DRY MASS, BUT",
     "WATER IS AUTOMATICALLY", " YIELDED FROM THE CELLS WET MASS.",
     "THE WATER YIELD", " SPECIFIED WILL BE IGNORED."}, 6, (1u << 2) | (1u << 4)
};
static const ZedisruptDiagnostic zero_yield = {
    validation_module, 3, 8, 2, 2,
    {"YIELD VALUE FOR EVERY COMPONENT WAS ZERO.", "ALL DISRUPTED CELL MASS WILL DISAPPEAR."},
    2, 1u << 1
};
static const ZedisruptDiagnostic normalized_yield = {
    validation_module, 3, 9, 2, 2,
    {"THE YIELD VALUES DO NOT ADD UP TO 1.0.", "THE VALUES ARE NORMALIZED TO ENSURE MASS BALANCE."},
    2, 1u << 1
};
static const ZedisruptDiagnostic invalid_biocomp = {
    validation_module, 2, 10, 2, 2,
    {"NUMBER OF COMPONENT ATTRIBUTE VALUES IN THE", " \"BIOCOMP\" SENTENCE IS NOT",
     "EQUAL TO SIX."}, 3, 1u << 2
};

static ZedisruptResult diagnose(const ZedisruptValidationHost *host,
                               ZedisruptValidationState *state,
                               const ZedisruptDiagnostic *diagnostic)
{
    if (!diagnostic || state->diagnostics == 0) {
        return ZEDISRUPT_OK;
    }
    if (!host->check_diagnostic) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    int64_t decision = 0;
    if (!host->check_diagnostic(host->user, diagnostic, &state->ldiag, &state->imiss, &decision)) {
        return ZEDISRUPT_HOST_FAILURE;
    }
    if (decision != 1) {
        return ZEDISRUPT_OK;
    }
    if (!host->format_diagnostic || !host->print_diagnostic) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    if (!host->format_diagnostic(host->user, diagnostic) ||
        !host->print_diagnostic(host->user, diagnostic->print_code)) {
        return ZEDISRUPT_HOST_FAILURE;
    }
    return ZEDISRUPT_OK;
}

static const ZedisruptDiagnostic *validate_specification(int64_t method, double missing,
                                                        double *rate, double *rfrac)
{
    if (*rate == missing && *rfrac == missing) {
        return &under_specified;
    }
    if (*rate == missing && method == 1) {
        return &equations_need_rate;
    }
    if (*rfrac == missing && method == 2) {
        return &fractions_need_rfrac;
    }
    if (*rate != missing && *rfrac != missing) {
        if (method == 1) {
            *rfrac = missing;
            return &ignore_rfrac;
        }
        *rate = missing;
        return &ignore_rate;
    }
    return NULL;
}

static bool span_fits(int64_t base, int64_t count, size_t size)
{
    return base > 0 && (uint64_t)(base - 1) < size &&
           (uint64_t)count <= size - (uint64_t)(base - 1);
}

static ZedisruptResult resolve_water(const ZedisruptValidationHost *host,
                                    ZedisruptValidationState *state)
{
    const int64_t count = state->component_count;
    if (count > 0 && !host->component_name) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    for (int64_t offset = 0; offset < count; ++offset) {
        int64_t index = offset + 1;
        char name[16];
        if (!host->component_name(host->user, 1, index, name)) {
            return ZEDISRUPT_HOST_FAILURE;
        }
        if (memcmp(name, "WATE    R       ", 16) == 0 || memcmp(name, "H2O     ", 8) == 0) {
            state->water_component = index;
        }
    }
    return ZEDISRUPT_OK;
}

static ZedisruptResult validate_yields(const ZedisruptValidationHost *host,
                                      ZedisruptValidationState *state,
                                      const ZedisruptValidationCall *call)
{
    int64_t count = call->integers[9];
    if (count == 0) {
        return diagnose(host, state, &no_yield);
    }
    int64_t index_base = call->integers[7];
    int64_t yield_base = call->integers[8];
    if (count > 0 && (!span_fits(index_base, count, call->integer_count) ||
                      !span_fits(yield_base, count, call->real_count))) {
        return ZEDISRUPT_OUT_OF_RANGE;
    }
    ZedisruptResult result = resolve_water(host, state);
    if (result != ZEDISRUPT_OK) {
        return result;
    }
    double total = 0.0;
    if (count > 0) {
        const int64_t *indices = call->integers + (index_base - 1);
        double *yields = call->reals + (yield_base - 1);
        for (int64_t i = 0; i < count; ++i) {
            if (indices[i] == state->water_component) {
                yields[i] = 0.0;
                result = diagnose(host, state, &ignore_water);
                if (result != ZEDISRUPT_OK) {
                    return result;
                }
            }
        }
        for (int64_t i = 0; i < count; ++i) {
            total += yields[i];
        }
    }
    if (state->minimum >= total) {
        result = diagnose(host, state, &zero_yield);
        if (result != ZEDISRUPT_OK) {
            return result;
        }
    }
    if (total > state->minimum && fabs(total - 1.0) > 100.0 * state->minimum) {
        if (count > 0) {
            double *yields = call->reals + (yield_base - 1);
            for (int64_t i = 0; i < count; ++i) {
                yields[i] /= total;
            }
        }
        return diagnose(host, state, &normalized_yield);
    }
    return ZEDISRUPT_OK;
}

static ZedisruptResult validate_biocomp(const ZedisruptValidationHost *host,
                                       ZedisruptValidationState *state,
                                       const ZedisruptValidationCall *call)
{
    int64_t count = call->integers[15];
    if (!state->diagnostics || count <= 0) {
        return ZEDISRUPT_OK;
    }
    int64_t base = call->integers[14];
    if (count > INT64_MAX / 2 || !span_fits(base, count * 2 - 1, call->integer_count)) {
        return ZEDISRUPT_OUT_OF_RANGE;
    }
    const int64_t *attributes = call->integers + (base - 1);
    for (int64_t i = 0; i < count; ++i) {
        if (attributes[2 * i] != 6) {
            ZedisruptResult result = diagnose(host, state, &invalid_biocomp);
            if (result != ZEDISRUPT_OK) {
                return result;
            }
        }
    }
    return ZEDISRUPT_OK;
}

ZedisruptResult DSRP_ZUCD01(const ZedisruptValidationHost *host, ZedisruptValidationState *state,
                           const ZedisruptValidationCall *call)
{
    if (!host || !state || !call || !call->integers || !call->reals) {
        return ZEDISRUPT_INVALID_ARGUMENT;
    }
    if (call->integer_count < 16 || call->real_count < 7) {
        return ZEDISRUPT_OUT_OF_RANGE;
    }
    if (!host->bind_options) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    if (!host->bind_options(host->user, -11, state)) {
        return ZEDISRUPT_HOST_FAILURE;
    }
    const ZedisruptDiagnostic *diagnostic = validate_specification(call->integers[2],
        state->missing, &call->reals[4], &call->reals[6]);
    ZedisruptResult result = diagnose(host, state, diagnostic);
    if (result == ZEDISRUPT_OK) {
        result = validate_yields(host, state, call);
    }
    if (result == ZEDISRUPT_OK) {
        result = validate_biocomp(host, state, call);
    }
    return result;
}

ZedisruptResult DSRP_UCD01I(const ZedisruptRunHost *host, ZedisruptRunState *state,
                           const ZedisruptRunCall *call)
{
    if (!host || !state || !call) {
        return ZEDISRUPT_INVALID_ARGUMENT;
    }
    if (host->report_mode != 0) {
        return ZEDISRUPT_REPORT_REQUIRED;
    }
    if (host->executive_mode != 0) {
        return ZEDISRUPT_SIMULATION_REQUIRED;
    }
    if (!call->stage || !call->flags ||
        (host->write_summary && (!call->reals || !call->summary))) {
        return ZEDISRUPT_INVALID_ARGUMENT;
    }
    if (call->stage_count < 16 || call->flag_count < 4 ||
        (host->write_summary && (call->real_count < 13 || call->summary_count < 7))) {
        return ZEDISRUPT_OUT_OF_RANGE;
    }
    if (!host->assign_status || !host->balance_mass) {
        return ZEDISRUPT_MISSING_SERVICE;
    }
    ZedisruptResult result = DSRP_EUCD01(&host->status, &call->stage[4],
        &state->status_arg2, &state->status_arg3, &normal_status);
    if (result != ZEDISRUPT_OK) {
        return result;
    }
    void *user = host->status.user;
    if (!host->assign_status(user, call->block, 1, &state->status_arg3,
                             &call->stage[15], 1, host->missing)) {
        return ZEDISRUPT_HOST_FAILURE;
    }
    int64_t mode = call->flags[3] == 1 && call->flags[2] != 0 && call->stage[2] == 1 ? 4 : 1;
    if (!host->balance_mass(user, call->block, call->arg14, call->arg15,
                            call->arg16, call->arg17, call->arg2, call->stage, mode)) {
        return ZEDISRUPT_HOST_FAILURE;
    }
    if (host->write_summary) {
        const double *input = call->reals;
        double summary[7] = {0.0, 0.0, input[11], input[10], input[9], input[0], input[12]};
        memcpy(call->summary, summary, sizeof(summary));
    }
    return ZEDISRUPT_OK;
}

ZedisruptResult zedisrupt_calculate_mechanical(const ZedisruptMechanicalInput *input,
                                              ZedisruptMechanicalOutput *output)
{
    if (!input || !output) {
        return ZEDISRUPT_INVALID_ARGUMENT;
    }
    double volume_capacity = (double)input->passes * input->volume_flow;
    double pressure_drop = input->operating_pressure - input->inlet_pressure;
    double pump_power = volume_capacity * pressure_drop / input->pump_efficiency;
    double driver_power = pump_power / input->driver_efficiency;
    double disrupted_fraction = input->specified_fraction;
    if (input->method == 1) {
        double pass_rate = pow(pressure_drop, input->pressure_exponent) * input->rate;
        disrupted_fraction = 1.0 - exp(-(pass_rate * (double)input->passes));
    }
    *output = (ZedisruptMechanicalOutput){
        disrupted_fraction, pressure_drop, driver_power, pump_power, volume_capacity
    };
    return ZEDISRUPT_OK;
}
