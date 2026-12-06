#include "zedfilter.h"

#include <string.h>

static const int64_t status_codes[4] = {-1, 2, -3, 4};
static const ZedfilterStatusText status_text[4] = {
    {5, "ZERO    " " FEE    " "D TO    " " BLO    " "CK      "},
    {6, "INLE    " "T ST    " "REAM    " " IS     " "LIQU    " "ID      "},
    {12, "LIQU    " "ID F    " "RACT    " "ION     " "OF I    " "NLET    "
         " STR    " "EAM     " "BYPA    " "SSES    " " BLO    " "CK      "},
    {11, "PRES    " "SURE    " " DRO    " "P GR    " "EATE    " "R TH    "
         "AN I    " "NLET    " " PRE    " "SSUR    " "E       "}
};

static bool uses_eo_error(int64_t status)
{
    return status >= -1099 && status <= -1001;
}

ZedfilterResult DFLT_EUDF01(const ZedfilterStatusHost *host, int64_t *source_status,
                           int64_t *arg2, int64_t *arg3, const int64_t *arg4)
{
    if (!host || !source_status)
        return ZEDFILTER_INVALID_ARGUMENT;
    if (uses_eo_error(*source_status)) {
        if (!host->eo_error)
            return ZEDFILTER_HOST_REQUIRED;
        host->eo_error(host->user, *source_status + 1000);
    } else {
        if (!host->standard_status)
            return ZEDFILTER_HOST_REQUIRED;
        host->standard_status(host->user, source_status, status_text, status_codes, 4,
                              arg4, arg2, arg3);
    }
    return ZEDFILTER_OK;
}

static const ZedfilterDiagnostic diagnostics[] = {
    {ZEDFILTER_LENGTH_AND_FRAC, 3, 1, 3,
     "PARAM is overspecified. LENGTH and FRAC cannot both be specified. FRAC is ignored."},
    {ZEDFILTER_FRAC_AND_INTERVAL, 3, 2, 3,
     "PARAM is overspecified. FRAC and INTERVAL cannot both be specified. INTERVAL is ignored."},
    {ZEDFILTER_LENGTH_AND_INTERVAL, 3, 3, 3,
     "PARAM is overspecified. LENGTH and INTERVAL cannot both be specified. INTERVAL is ignored."},
    {ZEDFILTER_LENGTH_OR_TIME_REQUIRED, 2, 4, 2,
     "PARAM requires LENGTH, FRAC, or both NFEED and INTERVAL."},
    {ZEDFILTER_DIAM_AND_VEL, 3, 5, 3,
     "PARAM is overspecified. DIAM and VEL cannot both be specified. VEL will be ignored."},
    {ZEDFILTER_DIAM_OR_VEL_REQUIRED, 2, 6, 2, "PARAM requires DIAM or VEL."},
    {ZEDFILTER_RIGOROUS_SIZES_REQUIRED, 2, 10, 2, "RIGOROUS requires DP and DF."},
    {ZEDFILTER_MODEL_REQUIRED, 2, 7, 2, "Supply either SIMPLE or RIGOROUS."},
    {ZEDFILTER_BOTH_MODELS, 3, 8, 2,
     "Both SIMPLE and RIGOROUS were supplied. SIMPLE is used."},
    {ZEDFILTER_EFF_REQUIRED, 2, 9, 2, "SIMPLE requires EFF."}
};

static void emit_diagnostic(const ZedfilterValidationHost *host, ZedfilterDiagnosticKind kind)
{
    const ZedfilterDiagnostic *diagnostic = &diagnostics[kind];
    if (host->allow_diagnostic(host->user, diagnostic))
        host->print_diagnostic(host->user, diagnostic);
}

ZedfilterResult DFLT_ZUDF01(const ZedfilterValidationHost *host,
                           double parameters[ZEDFILTER_PARAMETER_COUNT])
{
    if (!host || !parameters)
        return ZEDFILTER_INVALID_ARGUMENT;
    if (!host->bind_options)
        return ZEDFILTER_HOST_REQUIRED;

    double missing = 0;
    bool emit = false;
    ZedfilterResult error = host->bind_options(host->user, -11, &missing, &emit);
    if (error != ZEDFILTER_OK)
        return error;
    if (emit && (!host->allow_diagnostic || !host->print_diagnostic))
        return ZEDFILTER_HOST_REQUIRED;

    double values[ZEDFILTER_PARAMETER_COUNT];
    memcpy(values, parameters, sizeof(values));

    if (values[ZEDFILTER_LENGTH] != missing && values[ZEDFILTER_FRAC] != missing) {
        if (emit)
            emit_diagnostic(host, ZEDFILTER_LENGTH_AND_FRAC);
        values[ZEDFILTER_FRAC] = missing;
    }
    if (values[ZEDFILTER_FRAC] != missing && values[ZEDFILTER_INTERVAL] != missing) {
        if (emit)
            emit_diagnostic(host, ZEDFILTER_FRAC_AND_INTERVAL);
        values[ZEDFILTER_INTERVAL] = missing;
    }
    if (values[ZEDFILTER_LENGTH] != missing && values[ZEDFILTER_INTERVAL] != missing) {
        if (emit)
            emit_diagnostic(host, ZEDFILTER_LENGTH_AND_INTERVAL);
        values[ZEDFILTER_INTERVAL] = missing;
    } else if (emit && values[ZEDFILTER_LENGTH] == missing &&
               values[ZEDFILTER_FRAC] == missing &&
               (values[ZEDFILTER_NFEED] == missing ||
                values[ZEDFILTER_INTERVAL] == missing)) {
        emit_diagnostic(host, ZEDFILTER_LENGTH_OR_TIME_REQUIRED);
    }

    if (emit) {
        bool diameter_missing = values[ZEDFILTER_DIAM] == missing;
        bool velocity_missing = values[ZEDFILTER_VEL] == missing;
        if (!diameter_missing && !velocity_missing)
            emit_diagnostic(host, ZEDFILTER_DIAM_AND_VEL);
        if (diameter_missing && velocity_missing)
            emit_diagnostic(host, ZEDFILTER_DIAM_OR_VEL_REQUIRED);
    }

    bool particle_missing = values[ZEDFILTER_DP] == missing;
    bool fiber_missing = values[ZEDFILTER_DF] == missing;
    bool simple_missing = values[ZEDFILTER_EFF] == missing &&
                          values[ZEDFILTER_PDRP] == missing;
    bool rigorous_missing = particle_missing && fiber_missing &&
                             values[ZEDFILTER_BED_FRACTION] == missing;
    if (simple_missing) {
        if (rigorous_missing) {
            if (emit)
                emit_diagnostic(host, ZEDFILTER_MODEL_REQUIRED);
        } else {
            if (emit && (particle_missing || fiber_missing))
                emit_diagnostic(host, ZEDFILTER_RIGOROUS_SIZES_REQUIRED);
            if (values[ZEDFILTER_BED_FRACTION] == missing)
                values[ZEDFILTER_BED_FRACTION] = 0x1.99999ap-5;
        }
    } else {
        if (emit && !rigorous_missing)
            emit_diagnostic(host, ZEDFILTER_BOTH_MODELS);
        if (emit && values[ZEDFILTER_EFF] == missing)
            emit_diagnostic(host, ZEDFILTER_EFF_REQUIRED);
        if (values[ZEDFILTER_PDRP] == missing)
            values[ZEDFILTER_PDRP] = 0.0;
    }

    memcpy(parameters, values, (ZEDFILTER_VEL + 1) * sizeof(*values));
    memcpy(parameters + ZEDFILTER_EFF, values + ZEDFILTER_EFF,
           (ZEDFILTER_PARAMETER_COUNT - ZEDFILTER_EFF) * sizeof(*values));
    return ZEDFILTER_OK;
}

ZedfilterResult DFLT_UDF01I(const ZedfilterExecutiveHost *host,
                           ZedfilterExecutiveState *state, const ZedfilterExecutiveCall *call)
{
    if (!host || !state || !call)
        return ZEDFILTER_INVALID_ARGUMENT;
    if (host->report_mode != 0 || host->executive_mode != 0)
        return ZEDFILTER_HOST_REQUIRED;
    if (!call->stage || !call->flags || (host->write_summary && (!call->reals || !call->summary)))
        return ZEDFILTER_INVALID_ARGUMENT;
    if (!host->assign_status || !host->balance_mass)
        return ZEDFILTER_HOST_REQUIRED;

    const int64_t status_arg4 = 0;
    ZedfilterResult error = DFLT_EUDF01(&host->status, &call->stage[4],
                                       &state->status_arg2, &state->status_arg3, &status_arg4);
    if (error != ZEDFILTER_OK)
        return error;

    void *user = host->status.user;
    host->assign_status(user, call->block, 1, &state->status_arg3, &call->stage[15],
                        1, host->missing);
    int64_t balance_mode = call->flags[3] == 1 && call->flags[2] != 0 && call->stage[2] == 1
                            ? 4 : 1;
    host->balance_mass(user, call->block, call->arg14, call->arg15, call->arg16,
                       call->arg17, call->arg2, call->stage, balance_mode);
    if (host->write_summary) {
        call->summary[0] = 0.0;
        call->summary[1] = 0.0;
        call->summary[2] = call->reals[18];
        call->summary[3] = 1.0;
        call->summary[4] = call->reals[20];
    }
    return ZEDFILTER_OK;
}
