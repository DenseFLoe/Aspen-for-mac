#ifndef ASPEN_MAC_ZEDFILTER_H
#define ASPEN_MAC_ZEDFILTER_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ZEDFILTER_OK = 0,
    ZEDFILTER_INVALID_ARGUMENT = 1,
    ZEDFILTER_HOST_REQUIRED = 2
} ZedfilterResult;

/* Matches the original table's 64-bit length and 8-byte packed word layout. */
typedef struct {
    int64_t words_used;
    char words[16 * 8];
} ZedfilterStatusText;

typedef struct {
    void *user;
    void (*eo_error)(void *user, int64_t code);
    void (*standard_status)(void *user, int64_t *source_status,
                            const ZedfilterStatusText table[4],
                            const int64_t codes[4], int64_t count,
                            const int64_t *arg4, int64_t *arg2, int64_t *arg3);
} ZedfilterStatusHost;

ZedfilterResult DFLT_EUDF01(const ZedfilterStatusHost *host, int64_t *source_status,
                           int64_t *arg2, int64_t *arg3, const int64_t *arg4);

typedef enum {
    ZEDFILTER_LENGTH_AND_FRAC,
    ZEDFILTER_FRAC_AND_INTERVAL,
    ZEDFILTER_LENGTH_AND_INTERVAL,
    ZEDFILTER_LENGTH_OR_TIME_REQUIRED,
    ZEDFILTER_DIAM_AND_VEL,
    ZEDFILTER_DIAM_OR_VEL_REQUIRED,
    ZEDFILTER_RIGOROUS_SIZES_REQUIRED,
    ZEDFILTER_MODEL_REQUIRED,
    ZEDFILTER_BOTH_MODELS,
    ZEDFILTER_EFF_REQUIRED
} ZedfilterDiagnosticKind;

typedef struct {
    ZedfilterDiagnosticKind kind;
    int64_t gate_level;
    int64_t detail;
    int64_t print_code;
    const char *message;
} ZedfilterDiagnostic;

typedef struct {
    void *user;
    /* Supplies the host's missing value and diagnostic flag after DMS_BNDOPT. */
    ZedfilterResult (*bind_options)(void *user, int64_t option, double *missing,
                                    bool *diagnostics_enabled);
    bool (*allow_diagnostic)(void *user, const ZedfilterDiagnostic *diagnostic);
    void (*print_diagnostic)(void *user, const ZedfilterDiagnostic *diagnostic);
} ZedfilterValidationHost;

enum {
    ZEDFILTER_LENGTH = 0,
    ZEDFILTER_FRAC = 1,
    ZEDFILTER_NFEED = 2,
    ZEDFILTER_INTERVAL = 3,
    ZEDFILTER_DIAM = 4,
    ZEDFILTER_VEL = 5,
    ZEDFILTER_EFF = 7,
    ZEDFILTER_PDRP = 8,
    ZEDFILTER_DP = 9,
    ZEDFILTER_DF = 10,
    ZEDFILTER_BED_FRACTION = 11,
    ZEDFILTER_PARAMETER_COUNT = 12
};

/* Mac adapter contract for the original 13th argument. Slot 6 is preserved. */
ZedfilterResult DFLT_ZUDF01(const ZedfilterValidationHost *host,
                           double parameters[ZEDFILTER_PARAMETER_COUNT]);

typedef struct {
    int64_t status_arg2;
    int64_t status_arg3;
} ZedfilterExecutiveState;

typedef struct {
    ZedfilterStatusHost status;
    int64_t report_mode;     /* DMS_RPTGLB at offset 0x00 */
    int64_t executive_mode;  /* DMS_GLOBAL at offset 0x100 */
    int64_t write_summary;   /* DMS_GLOBAL at offset 0x108 */
    double missing;          /* DMS_RGLOB at offset 0x00 */
    void (*assign_status)(void *user, void *block, int64_t mode, int64_t *status_arg3,
                          int64_t *slot_15, int64_t operation, double missing);
    void (*balance_mass)(void *user, void *block, void *arg14, void *arg15,
                         void *arg16, void *arg17, void *arg2, int64_t *stage,
                         int64_t mode);
} ZedfilterExecutiveHost;

typedef struct {
    void *block;
    void *arg2;
    int64_t *stage;            /* Original argument 3, at least 16 slots. */
    const int64_t *flags;      /* Original argument 7, at least 4 slots. */
    const double *reals;       /* Original argument 13, at least 21 slots if writing summary. */
    void *arg14;
    void *arg15;
    void *arg16;
    void *arg17;
    double *summary;           /* Original argument 23, five slots if writing summary. */
} ZedfilterExecutiveCall;

/* Implements the DMS_RPTGLB == 0, DMS_GLOBAL mode == 0 path. */
ZedfilterResult DFLT_UDF01I(const ZedfilterExecutiveHost *host,
                           ZedfilterExecutiveState *state, const ZedfilterExecutiveCall *call);

typedef struct {
    double missing;
    double vapor_volume_flow;
    double vapor_temperature;
    double vapor_density;
    double vapor_viscosity;
    double inlet_pressure;
} ZedfilterVapor;

typedef struct {
    double length;
    double passing_fraction;
    double pressure_drop;
    double diameter;
    double filter_volume;
    double interval;
    double velocity;
    double outlet_pressure;
    int64_t model;               /* 1 simple, 2 rigorous. */
    int64_t length_mode;         /* 1 derived, 2 supplied. */
    int64_t pressure_status;     /* -4 if the calculated pressure is nonpositive, 0 otherwise. */
    uint32_t written_real_slots; /* Bits 0,1,2,3,5,6,7 identify original result-array writes. */
} ZedfilterBed;

/* Runs the local bed equations with resolved upstream stream properties. */
ZedfilterResult zedfilter_calculate_bed(const double parameters[ZEDFILTER_PARAMETER_COUNT],
                                       const ZedfilterVapor *vapor, ZedfilterBed *bed);

#ifdef __cplusplus
}
#endif

#endif
