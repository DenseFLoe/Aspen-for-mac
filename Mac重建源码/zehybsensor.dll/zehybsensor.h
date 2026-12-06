#ifndef ZEHYBSENSOR_H
#define ZEHYBSENSOR_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

enum { HYS_SENSOR_ARGUMENTS = 15, HYS_GLOBAL_WORDS = 33 };

typedef enum {
    HYS_OK = 0,
    HYS_BAD_ARGUMENT,
    HYS_MISSING_DEPENDENCY,
    HYS_WORKSPACE_RANGE,
    HYS_HOST_ERROR
} HysStatus;

typedef enum {
    HYS_DMS_LOCATI,
    HYS_ICHK_ISNSR,
    HYS_VAU_AUUCNV,
    HYS_VAU_AUUVEC,
    HYS_DMS_MBUFL,
    HYS_DMS_MBUFR,
    HYS_SIMULATION_STAGE,
    HYS_REPORT_STAGE,
    HYS_DMS_MSTAS,
    HYS_ROUTINE_COUNT
} HysRoutine;

/* Each word holds an original positional argument or a pointer to an aligned
   64-bit cell. The vector is read-only. The routine may mutate output cells.
   Only DMS_LOCATI writes result. Argument cells are borrowed for this call. */
typedef HysStatus (*HysCall)(void *context, HysRoutine routine, size_t nargs,
                             const uintptr_t args[], int64_t *result);

typedef struct {
    void *context;
    HysCall calls[HYS_ROUTINE_COUNT];
    int64_t *global;
    size_t global_words;
    int64_t *plex;
    size_t plex_words;
    const int64_t *report_flag;
    const double *real_missing;
} HysHost;

typedef struct {
    uintptr_t args[HYS_SENSOR_ARGUMENTS];
    int64_t *status;
    size_t status_words;
    const int64_t *block_id;
    size_t block_id_words;
} HysRun;

/* status and block_id mirror original arguments 3 and 5. The separate typed
   views supply bounds for the words read/written by this wrapper. */
HysStatus HYS_SNSRI(const HysHost *host, const HysRun *run);

/* Real-value checks and conversions from the simulation/report routines.
   A missing report value is passed through with its original sign and bits. */
bool hys_sensor_is_missing(double value, double real_missing);
bool hys_sensor_limit_exceeded(double value, double limit, double real_missing, bool upper);
double hys_sensor_model_to_plex(double value, double scale, double offset);
double hys_sensor_to_report_units(double value, double real_missing, bool convert_source,
                                  double source_scale, double source_offset,
                                  double display_scale, double display_offset);

#endif
