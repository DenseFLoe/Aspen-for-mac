#ifndef ZECHARGEBAL_H
#define ZECHARGEBAL_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    CHGB_OK,
    CHGB_INVALID_ARGUMENT,
    CHGB_NOT_INITIALIZED,
    CHGB_HOST_REQUIRED,
    CHGB_HOST_FAILED
} ChgbResult;

typedef struct {
    double *component_flows;
    const double *charges;
    const double *weights;
    size_t count;
    double *total_flow;
    double *weighted_mean;
} ChgbFeed;

typedef struct {
    double cutoff;
    double tolerance;
    double charge_zero;
    int64_t message_mode;
} ChgbOptions;

typedef enum {
    CHGB_RELATIVE_DIFFERENCE,
    CHGB_ABSOLUTE_DIFFERENCE
} ChgbDifferenceKind;

typedef struct {
    double positive_flow;
    double negative_flow;
    double positive_factor;
    double negative_factor;
    double signed_difference;
    double checked_difference;
    ChgbDifferenceKind difference_kind;
    bool zero_feed;
    bool scaled;
    int64_t severity;
    int64_t status_code;
} ChgbBalance;

typedef struct {
    int64_t diagnostic_level;
    int64_t code;
    int64_t phase;
    int64_t initialized;
    int64_t limit;
    int64_t limit_percent;
} ChgbBlockStatus;

typedef struct {
    int64_t status;
    void *second;
    void *third;
    void *fourth;
} ChgbError;

typedef struct {
    int64_t count;
    char words[16 * 8];
} ChgbStatusMessage;

typedef struct {
    ChgbFeed feed;
    ChgbOptions options;
    ChgbBalance balance;
    ChgbBlockStatus block;
    ChgbError error_arguments;
    int64_t report_mode;
    int64_t report_stage;
    int64_t report_status_offset;
    bool report_inputs;
    bool report_results;
    bool replace_stream;
} ChgbRequest;

typedef enum {
    CHGB_PREPARE_PROPERTIES,
    CHGB_LOCATE_FEED,
    CHGB_LOCATE_PRODUCT,
    CHGB_COPY_STREAM,
    CHGB_INIT_BLOCK,
    CHGB_COPY_FLOWS,
    CHGB_REPLACE_STREAM,
    CHGB_FINALIZE_STATUS,
    CHGB_MAP_EQUATION_ERROR,
    CHGB_DELEGATE_STATUS,
    CHGB_ALLOW_DIAGNOSTIC,
    CHGB_PRINT_ERROR,
    CHGB_LOCATE_REPORT,
    CHGB_BIND_REPORT_BUFFER,
    CHGB_RUN_MODEL_REPORT,
    CHGB_ADD_SUMMARY,
    CHGB_REPORT_HEADER,
    CHGB_CONVERT_FLOW,
    CHGB_RESTORE_REPORT_STATE,
    CHGB_RESTORE_REPORT_BUFFER,
    CHGB_WRITE_RECORD
} ChgbHostOperation;

typedef enum {
    CHGB_TRACE_RECORD,
    CHGB_IMBALANCE_RECORD,
    CHGB_INPUT_TITLE,
    CHGB_INPUT_MESSAGE,
    CHGB_INPUT_TOLERANCE,
    CHGB_INPUT_CUTOFF,
    CHGB_RESULT_TITLE,
    CHGB_RESULT_POSITIVE_FLOW,
    CHGB_RESULT_NEGATIVE_FLOW,
    CHGB_RESULT_POSITIVE_FACTOR,
    CHGB_RESULT_NEGATIVE_FACTOR
} ChgbRecordKind;

typedef struct {
    ChgbRecordKind kind;
    double values[4];
    size_t count;
    const char *label;
    const char *units;
} ChgbRecord;

typedef struct {
    ChgbHostOperation operation;
    ChgbRequest *request;
    const ChgbError *error;
    const ChgbStatusMessage *messages;
    const int64_t *message_codes;
    const char *const *summary_names;
    const ChgbRecord *record;
    const double *unit_defaults;
    char units[81];
    double number;
    int64_t code;
    bool allow;
} ChgbHostEvent;

/* Handles each requested host operation synchronously. Return zero on success.
 * Event pointers may be used only before the callback returns. */
typedef int (*ChgbHostCall)(void *context, ChgbHostEvent *event);
typedef struct {
    ChgbHostCall call;
    void *context;
} ChgbHost;

/* These declarations describe the native Mac ABI. The host supplies typed views
 * and uses its own context for stream IDs, property arguments and report state. */
void CHGB_IUSM06(void);
ChgbResult CHGB_EUSM06(const ChgbError *error, const ChgbHost *host);
ChgbResult CHGB_USM06I(ChgbRequest *request, const ChgbHost *host);
ChgbResult chgb_balance(const ChgbFeed *feed, const ChgbOptions *options, ChgbBalance *balance);

#ifdef __cplusplus
}
#endif

#endif
