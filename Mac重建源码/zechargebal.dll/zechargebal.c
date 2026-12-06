#include "zechargebal.h"

#include <stdatomic.h>
#include <stdint.h>

static atomic_bool initialized = false;
static const int64_t unset_status = -9999;
static const ChgbStatusMessage messages[] = {
    {5, "ZERO    " " FEE    " "D TO    " " BLO    " "CK      "},
    {7, "FEED    " " NOT    " " IN     " "CHAR    " "GE B    " "ALAN    " "CE      "}
};
static const int64_t message_codes[] = {0, -2, 2, 0};
static const char *const summary_names[] = {"POS_FLOW", "NEG_FLOW", "POS_FAC", "NEG_FAC"};
static const double unit_defaults[16] = {
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0,
    1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0
};

void CHGB_IUSM06(void)
{
    /* The field positions established at 0x1b60 are explicit in the typed API. */
    atomic_store_explicit(&initialized, true, memory_order_release);
}

static ChgbResult host_call(const ChgbHost *host, ChgbHostEvent *event)
{
    return host->call(host->context, event) == 0 ? CHGB_OK : CHGB_HOST_FAILED;
}

static ChgbResult operation(const ChgbHost *host, ChgbRequest *request, ChgbHostOperation op)
{
    ChgbHostEvent event = {.operation = op, .request = request};
    return host_call(host, &event);
}

static ChgbResult dispatch_error(const ChgbHost *host, ChgbRequest *request, const ChgbError *error)
{
    ChgbHostEvent event = {.request = request, .error = error};
    if (error->status >= -1099 && error->status <= -1001) {
        event.operation = CHGB_MAP_EQUATION_ERROR;
        event.code = error->status + 1000;
    } else {
        event.operation = CHGB_DELEGATE_STATUS;
        event.code = 3;
        event.messages = messages;
        event.message_codes = message_codes;
    }
    return host_call(host, &event);
}

ChgbResult CHGB_EUSM06(const ChgbError *error, const ChgbHost *host)
{
    if (!error) {
        return CHGB_INVALID_ARGUMENT;
    }
    if (!host || !host->call) {
        return CHGB_HOST_REQUIRED;
    }
    return dispatch_error(host, NULL, error);
}

static ChgbResult write_record(const ChgbHost *host, ChgbRequest *request, const ChgbRecord *record)
{
    ChgbHostEvent event = {.operation = CHGB_WRITE_RECORD, .request = request, .record = record};
    return host_call(host, &event);
}

static ChgbResult diagnostics(const ChgbHost *host, ChgbRequest *request)
{
    ChgbBalance *balance = &request->balance;
    if (balance->zero_feed) {
        return CHGB_OK;
    }
    if (request->block.diagnostic_level >= 4) {
        const ChgbRecord trace = {
            .kind = CHGB_TRACE_RECORD,
            .count = 4,
            .values = {balance->positive_flow, balance->positive_factor,
                       balance->negative_flow, balance->negative_factor}
        };
        ChgbResult result = write_record(host, request, &trace);
        if (result != CHGB_OK) {
            return result;
        }
    }
    if (balance->severity == 0) {
        return CHGB_OK;
    }
    if (balance->status_code != 0) {
        request->block.code = balance->status_code;
    }
    ChgbHostEvent gate = {
        .operation = CHGB_ALLOW_DIAGNOSTIC, .request = request,
        .code = balance->severity
    };
    ChgbResult result = host_call(host, &gate);
    if (result != CHGB_OK || !gate.allow) {
        return result;
    }
    const ChgbRecord message = {
        .kind = CHGB_IMBALANCE_RECORD,
        .count = balance->difference_kind == CHGB_RELATIVE_DIFFERENCE ? 4 : 3,
        .values = {balance->negative_flow, balance->positive_flow,
                   balance->signed_difference, balance->checked_difference}
    };
    result = write_record(host, request, &message);
    return result == CHGB_OK ? operation(host, request, CHGB_PRINT_ERROR) : result;
}

static ChgbResult run_simulation(const ChgbHost *host, ChgbRequest *request)
{
    request->block.code = unset_status;
    const ChgbHostOperation prepare[] = {
        CHGB_PREPARE_PROPERTIES, CHGB_LOCATE_FEED, CHGB_LOCATE_PRODUCT, CHGB_COPY_STREAM
    };
    for (size_t i = 0; i < sizeof(prepare) / sizeof(*prepare); ++i) {
        ChgbResult result = operation(host, request, prepare[i]);
        if (result != CHGB_OK) {
            return result;
        }
    }

    ChgbResult result = chgb_balance(&request->feed, &request->options, &request->balance);
    if (result != CHGB_OK) {
        return result;
    }
    result = diagnostics(host, request);
    if (result != CHGB_OK) {
        return result;
    }
    if (request->block.phase == 1) {
        request->block.phase = 2;
    }
    if (request->block.code == unset_status) {
        request->block.code = 0;
    }
    if (request->block.initialized != 1) {
        ChgbHostEvent event = {
            .operation = CHGB_INIT_BLOCK, .request = request, .unit_defaults = unit_defaults
        };
        const ChgbBlockStatus previous = request->block;
        request->block.initialized = 1;
        request->block.limit = 100;
        request->block.limit_percent = 100;
        result = host_call(host, &event);
        if (result != CHGB_OK) {
            request->block = previous;
            return result;
        }
    }
    result = operation(host, request, CHGB_COPY_FLOWS);
    if (result == CHGB_OK && request->replace_stream) {
        result = operation(host, request, CHGB_REPLACE_STREAM);
    }
    if (result == CHGB_OK) {
        ChgbError error = request->error_arguments;
        error.status = request->block.code;
        result = dispatch_error(host, request, &error);
    }
    return result == CHGB_OK ? operation(host, request, CHGB_FINALIZE_STATUS) : result;
}

static ChgbResult report_header(const ChgbHost *host, ChgbRequest *request, int64_t code)
{
    ChgbHostEvent event = {.operation = CHGB_REPORT_HEADER, .request = request, .code = code};
    return host_call(host, &event);
}

static ChgbResult report_inputs(const ChgbHost *host, ChgbRequest *request)
{
    const char *const labels[] = {"WARNING", "ERROR", "INFORMATION", "NO"};
    const int64_t mode = request->options.message_mode;
    if (mode < 0 || mode >= (int64_t)(sizeof(labels) / sizeof(*labels))) {
        return CHGB_INVALID_ARGUMENT;
    }
    ChgbResult result = report_header(host, request, mode == 3 ? 3 : 5);
    if (result != CHGB_OK) {
        return result;
    }
    const ChgbRecord records[] = {
        {.kind = CHGB_INPUT_TITLE},
        {.kind = CHGB_INPUT_MESSAGE, .label = labels[mode]},
        {.kind = CHGB_INPUT_TOLERANCE, .count = 1, .values = {request->options.tolerance}},
        {.kind = CHGB_INPUT_CUTOFF, .count = 1, .values = {request->options.cutoff}}
    };
    const size_t count = mode == 3 ? 2 : sizeof(records) / sizeof(*records);
    for (size_t i = 0; i < count; ++i) {
        result = write_record(host, request, &records[i]);
        if (result != CHGB_OK) {
            return result;
        }
    }
    return CHGB_OK;
}

static ChgbResult report_flow(const ChgbHost *host, ChgbRequest *request,
                              ChgbRecordKind kind, double flow)
{
    ChgbHostEvent conversion = {
        .operation = CHGB_CONVERT_FLOW, .request = request, .number = flow, .code = 11
    };
    ChgbResult result = host_call(host, &conversion);
    if (result != CHGB_OK) {
        return result;
    }
    conversion.units[sizeof(conversion.units) - 1] = '\0';
    const ChgbRecord record = {
        .kind = kind, .count = 1, .values = {conversion.number}, .units = conversion.units
    };
    return write_record(host, request, &record);
}

static ChgbResult report_results(const ChgbHost *host, ChgbRequest *request)
{
    ChgbResult result = report_header(host, request, 6);
    if (result != CHGB_OK) {
        return result;
    }
    const ChgbRecord title = {.kind = CHGB_RESULT_TITLE};
    result = write_record(host, request, &title);
    if (result == CHGB_OK) {
        result = report_flow(host, request, CHGB_RESULT_POSITIVE_FLOW, request->balance.positive_flow);
    }
    if (result == CHGB_OK) {
        result = report_flow(host, request, CHGB_RESULT_NEGATIVE_FLOW, request->balance.negative_flow);
    }
    const ChgbRecord factors[] = {
        {.kind = CHGB_RESULT_POSITIVE_FACTOR, .count = 1, .values = {request->balance.positive_factor}},
        {.kind = CHGB_RESULT_NEGATIVE_FACTOR, .count = 1, .values = {request->balance.negative_factor}}
    };
    for (size_t i = 0; i < sizeof(factors) / sizeof(*factors) && result == CHGB_OK; ++i) {
        result = write_record(host, request, &factors[i]);
    }
    return result;
}

static ChgbResult report_body(const ChgbHost *host, ChgbRequest *request)
{
    const bool suppress_summary = request->block.code == unset_status ||
        (uint64_t)request->block.code + (uint64_t)request->report_status_offset == 0;
    ChgbHostEvent model = {
        .operation = CHGB_RUN_MODEL_REPORT, .request = request, .code = suppress_summary
    };
    ChgbResult result = host_call(host, &model);
    if (result == CHGB_OK && !suppress_summary &&
        request->report_stage >= 1 && request->report_stage <= 2) {
        ChgbHostEvent summary = {
            .operation = CHGB_ADD_SUMMARY, .request = request, .summary_names = summary_names
        };
        result = host_call(host, &summary);
    }
    if (result == CHGB_OK && request->report_inputs) {
        result = report_inputs(host, request);
    }
    if (result == CHGB_OK && request->report_results) {
        result = report_results(host, request);
    }
    return result;
}

static ChgbResult run_report(const ChgbHost *host, ChgbRequest *request)
{
    ChgbResult result = operation(host, request, CHGB_LOCATE_REPORT);
    if (result != CHGB_OK) {
        return result;
    }
    result = operation(host, request, CHGB_BIND_REPORT_BUFFER);
    if (result != CHGB_OK) {
        return result;
    }
    result = report_body(host, request);
    const ChgbResult state = operation(host, request, CHGB_RESTORE_REPORT_STATE);
    const ChgbResult buffer = operation(host, request, CHGB_RESTORE_REPORT_BUFFER);
    if (result != CHGB_OK) {
        return result;
    }
    return state == CHGB_OK ? buffer : state;
}

ChgbResult CHGB_USM06I(ChgbRequest *request, const ChgbHost *host)
{
    if (!request) {
        return CHGB_INVALID_ARGUMENT;
    }
    if (!host || !host->call) {
        return CHGB_HOST_REQUIRED;
    }
    if (!atomic_load_explicit(&initialized, memory_order_acquire)) {
        return CHGB_NOT_INITIALIZED;
    }
    return request->report_mode == 1 ? run_report(host, request) : run_simulation(host, request);
}
