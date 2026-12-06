#ifndef ASPEN_MAC_ZEDISRUPT_H
#define ASPEN_MAC_ZEDISRUPT_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ZEDISRUPT_OK,
    ZEDISRUPT_INVALID_ARGUMENT,
    ZEDISRUPT_OUT_OF_RANGE,
    ZEDISRUPT_MISSING_SERVICE,
    ZEDISRUPT_HOST_FAILURE,
    ZEDISRUPT_SIMULATION_REQUIRED,
    ZEDISRUPT_REPORT_REQUIRED
} ZedisruptResult;

/* UU_STAT01 receives fixed-width, little-endian words starting at RVA 0x14020. */
typedef union {
    int64_t integer;
    char text[8];
} ZedisruptStatusWord;

enum { ZEDISRUPT_STATUS_TABLE_WORDS = 68 };

typedef struct {
    void *user;
    bool (*eo_error)(void *user, int64_t code);
    bool (*standard_status)(void *user, int64_t *code,
                            const ZedisruptStatusWord table[ZEDISRUPT_STATUS_TABLE_WORDS],
                            const int64_t codes[4], int64_t count, const int64_t *arg4,
                            int64_t *arg2, int64_t *arg3);
} ZedisruptStatusHost;

ZedisruptResult DSRP_EUCD01(const ZedisruptStatusHost *host, int64_t *code,
                           int64_t *arg2, int64_t *arg3, const int64_t *arg4);

typedef struct {
    /* Diagnostic module name is two 8-byte words with split Fortran text. */
    const char *module_words;
    int64_t gate;
    int64_t detail;
    int64_t severity;
    int64_t print_code;
    const char *fragments[6];
    size_t fragment_count;
    unsigned line_break_before; /* Bit i starts a new record before fragment i. */
} ZedisruptDiagnostic;

typedef struct {
    double missing;          /* DMS_RGLOB[0] */
    double minimum;          /* DMS_RGLOB[1] */
    int64_t diagnostics;     /* DMS_ERRTWO at byte offset 0x180 */
    int64_t component_count; /* DMS_NCOMP[0] */
    int64_t water_component; /* Persistent one-based index, initially zero. */
    int64_t ldiag;           /* DMS_GLOBAL[5] */
    int64_t imiss;           /* DMS_GLOBAL[7] */
} ZedisruptValidationState;

typedef struct {
    void *user;
    bool (*bind_options)(void *user, int64_t option, ZedisruptValidationState *state);
    bool (*component_name)(void *user, int64_t kind, int64_t index, char name[16]);
    bool (*check_diagnostic)(void *user, const ZedisruptDiagnostic *diagnostic,
                             int64_t *ldiag, int64_t *imiss, int64_t *decision);
    bool (*format_diagnostic)(void *user, const ZedisruptDiagnostic *diagnostic);
    bool (*print_diagnostic)(void *user, int64_t print_code);
} ZedisruptValidationHost;

typedef struct {
    /* Original arguments 11 and 13. Array slots are zero based. */
    const int64_t *integers;
    size_t integer_count;
    double *reals;
    size_t real_count;
} ZedisruptValidationCall;

ZedisruptResult DSRP_ZUCD01(const ZedisruptValidationHost *host, ZedisruptValidationState *state,
                           const ZedisruptValidationCall *call);

typedef struct {
    int64_t status_arg2;
    int64_t status_arg3;
} ZedisruptRunState;

typedef struct {
    ZedisruptStatusHost status;
    int64_t report_mode;    /* DMS_RPTGLB[0] */
    int64_t executive_mode; /* DMS_GLOBAL[32] */
    int64_t write_summary;  /* DMS_GLOBAL[33] */
    double missing;        /* DMS_RGLOB[0] */
    bool (*assign_status)(void *user, void *block, int64_t mode, int64_t *detail,
                          int64_t *stage_record, int64_t operation, double missing);
    bool (*balance_mass)(void *user, void *block, void *arg14, void *arg15, void *arg16,
                         void *arg17, void *arg2, int64_t *stage, int64_t mode);
} ZedisruptRunHost;

typedef struct {
    void *block;                 /* Original argument 1. */
    void *arg2;
    int64_t *stage;              /* Argument 3. */
    size_t stage_count;
    const int64_t *flags;        /* Argument 7. */
    size_t flag_count;
    const double *reals;         /* Argument 13. */
    size_t real_count;
    void *arg14;
    void *arg15;
    void *arg16;
    void *arg17;
    double *summary;             /* Argument 23. */
    size_t summary_count;
} ZedisruptRunCall;

/* Native C ABI. Supports the status/mass-balance path with both modes zero. */
ZedisruptResult DSRP_UCD01I(const ZedisruptRunHost *host, ZedisruptRunState *state,
                           const ZedisruptRunCall *call);

typedef struct {
    int64_t passes;
    int64_t method; /* 1 evaluates RATE; other values use the specified fraction. */
    double volume_flow;
    double inlet_pressure;
    double operating_pressure;
    double pump_efficiency;
    double driver_efficiency;
    double rate;
    double pressure_exponent;
    double specified_fraction;
} ZedisruptMechanicalInput;

typedef struct {
    double disrupted_fraction;
    double pressure_drop;
    double driver_power;
    double pump_power;
    double volume_capacity;
} ZedisruptMechanicalOutput;

/* Local calculation after stream properties are resolved, in host internal units. */
ZedisruptResult zedisrupt_calculate_mechanical(const ZedisruptMechanicalInput *input,
                                              ZedisruptMechanicalOutput *output);

#ifdef __cplusplus
}
#endif

#endif
