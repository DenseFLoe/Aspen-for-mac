#include "zehybsensor.h"

#include <math.h>

enum {
    GLOBAL_IMISS = 7,
    GLOBAL_KBLK1 = 26,
    GLOBAL_KBLK2 = 27,
    GLOBAL_JRFLAG = 32,
    STATUS_RESULT = 2,
    STATUS_CODE = 4,
    PLEX_BLOCK_BUFFER = 15,
    PLEX_BLOCK_FLAG = 19,
    UNSET_STATUS = -9999
};

#define ADDRESS(pointer) ((uintptr_t)(pointer))

typedef struct {
    int64_t index;
    int64_t size;
    int64_t option;
} UnitVector;

static HysStatus call(const HysHost *host, HysRoutine routine, size_t count,
                      const uintptr_t args[], int64_t *result)
{
    HysCall callback = host->calls[routine];
    return callback ? callback(host->context, routine, count, args, result)
                    : HYS_MISSING_DEPENDENCY;
}

static HysStatus locate(const HysHost *host, uintptr_t key, int64_t *location)
{
    const uintptr_t args[] = {key};
    return call(host, HYS_DMS_LOCATI, 1, args, location);
}

static int64_t *plex_cell(const HysHost *host, int64_t index, int64_t bias)
{
    int64_t offset;
    if (__builtin_add_overflow(index, bias, &offset) ||
        offset < 0 || (uint64_t)offset >= host->plex_words) {
        return NULL;
    }
    return host->plex + offset;
}

static int64_t block_status(int64_t code, int64_t integer_missing)
{
    if (code > 0) {
        return 2;
    }
    if (code == UNSET_STATUS || (uint64_t)code == -(uint64_t)integer_missing) {
        return -1;
    }
    return code < 0;
}

HysStatus HYS_SNSRI(const HysHost *host, const HysRun *run)
{
    if (!host || !run || !host->global || host->global_words < HYS_GLOBAL_WORDS ||
        !host->plex || !host->plex_words || !host->report_flag ||
        !run->args[0] || !run->block_id || run->block_id_words < 2 ||
        run->args[4] != ADDRESS(run->block_id) || run->args[2] != ADDRESS(run->status)) {
        return HYS_BAD_ARGUMENT;
    }

    const uintptr_t *a = run->args;
    int64_t location = 0;
    HysStatus status = locate(host, a[0], &location);
    if (status != HYS_OK) {
        return status;
    }

    host->global[GLOBAL_KBLK1] = run->block_id[0];
    host->global[GLOBAL_KBLK2] = run->block_id[1];
    if (host->global[GLOBAL_JRFLAG] == 2) {
        int64_t *phase_flag = plex_cell(host, location, PLEX_BLOCK_FLAG);
        if (!phase_flag) {
            return HYS_WORKSPACE_RANGE;
        }
        if (*phase_flag != 0) {
            *phase_flag = 0;
            return HYS_OK;
        }
    }

    status = call(host, HYS_ICHK_ISNSR, 0, NULL, NULL);
    if (status != HYS_OK) {
        return status;
    }

    const int64_t unit_location_key = 2;
    int64_t unit_location = 0;
    status = locate(host, ADDRESS(&unit_location_key), &unit_location);
    if (status != HYS_OK) {
        return status;
    }

    UnitVector main_vector = {0};
    int64_t second_vector_index = 0;
    int64_t conversion_field_5 = 0;
    int64_t conversion_field_6 = 0;
    int64_t conversion_field_13 = 0;
    int64_t conversion_field_14 = 0;
    int64_t selector = 1;
    int64_t mode = 1;
    int64_t shared_scratch = 0;
    int64_t conversion_scratch = 0;
    int64_t conversion_field_12 = 0;
    const uintptr_t conversion[] = {
        ADDRESS(&main_vector.index), ADDRESS(&main_vector.size),
        ADDRESS(&main_vector.option), ADDRESS(&second_vector_index),
        ADDRESS(&conversion_field_5), ADDRESS(&conversion_field_6),
        ADDRESS(&selector), ADDRESS(&mode), ADDRESS(&shared_scratch),
        ADDRESS(&conversion_scratch), ADDRESS(&unit_location),
        ADDRESS(&conversion_field_12),
        ADDRESS(&conversion_field_13), ADDRESS(&conversion_field_14),
        ADDRESS(host->global + 4), ADDRESS(host->global + 1)
    };
    status = call(host, HYS_VAU_AUUCNV, sizeof(conversion) / sizeof(*conversion),
                  conversion, NULL);
    if (status != HYS_OK) {
        return status;
    }

    UnitVector vectors[3] = {0};
    const int64_t selectors[] = {2, 3, 6};
    for (size_t i = 0; i < sizeof(selectors) / sizeof(*selectors); ++i) {
        selector = selectors[i];
        const uintptr_t vector[] = {
            ADDRESS(&vectors[i].index), ADDRESS(&vectors[i].size), ADDRESS(&selector),
            ADDRESS(&mode), ADDRESS(&shared_scratch), ADDRESS(&shared_scratch),
            ADDRESS(&conversion_scratch), ADDRESS(&unit_location),
            ADDRESS(&conversion_field_12), ADDRESS(&vectors[i].option)
        };
        status = call(host, HYS_VAU_AUUVEC, sizeof(vector) / sizeof(*vector), vector, NULL);
        if (status != HYS_OK) {
            return status;
        }
    }

    int64_t *buffer = plex_cell(host, location, PLEX_BLOCK_BUFFER);
    int64_t *first_vector = plex_cell(host, main_vector.index, -1);
    int64_t *second_vector = plex_cell(host, second_vector_index, -1);
    if (!buffer || !first_vector || !second_vector) {
        return HYS_WORKSPACE_RANGE;
    }
    const uintptr_t buffer_args[] = {ADDRESS(buffer)};

    if (*host->report_flag != 0) {
        if (!host->calls[HYS_REPORT_STAGE]) {
            return HYS_MISSING_DEPENDENCY;
        }
        status = call(host, HYS_DMS_MBUFR, 1, buffer_args, NULL);
        if (status != HYS_OK) {
            return status;
        }
        const int64_t report_mode = 0;
        const uintptr_t report[] = {
            ADDRESS(&report_mode), a[0], a[3], a[4], a[1], a[2], a[6], a[8],
            a[11], a[12], a[13], a[14], a[9], a[10],
            ADDRESS(first_vector), ADDRESS(&main_vector.size), ADDRESS(&main_vector.option),
            ADDRESS(second_vector), ADDRESS(&conversion_field_5), ADDRESS(&conversion_field_6)
        };
        return call(host, HYS_REPORT_STAGE, sizeof(report) / sizeof(*report), report, NULL);
    }

    if (!run->status || run->status_words <= STATUS_CODE || !host->real_missing) {
        return HYS_BAD_ARGUMENT;
    }
    if (!host->calls[HYS_SIMULATION_STAGE] || !host->calls[HYS_DMS_MSTAS]) {
        return HYS_MISSING_DEPENDENCY;
    }
    int64_t *vector_2 = plex_cell(host, vectors[0].index, -1);
    int64_t *vector_3 = plex_cell(host, vectors[1].index, -1);
    int64_t *vector_6 = plex_cell(host, vectors[2].index, -1);
    if (!vector_2 || !vector_3 || !vector_6) {
        return HYS_WORKSPACE_RANGE;
    }

    status = call(host, HYS_DMS_MBUFL, 1, buffer_args, NULL);
    if (status != HYS_OK) {
        return status;
    }
    run->status[STATUS_CODE] = UNSET_STATUS;
    run->status[STATUS_RESULT] = 0;
    const uintptr_t simulation[] = {
        a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7], a[8],
        a[11], a[12], a[13], a[14], a[9], a[10],
        ADDRESS(first_vector), ADDRESS(&main_vector.size), ADDRESS(&main_vector.option),
        ADDRESS(second_vector), ADDRESS(&conversion_field_5), ADDRESS(&conversion_field_6),
        ADDRESS(vector_2), ADDRESS(&vectors[0].size),
        ADDRESS(vector_3), ADDRESS(&vectors[1].size),
        ADDRESS(vector_6), ADDRESS(&vectors[2].size)
    };
    status = call(host, HYS_SIMULATION_STAGE, sizeof(simulation) / sizeof(*simulation),
                  simulation, NULL);
    if (status != HYS_OK) {
        return status;
    }
    int64_t code = block_status(run->status[STATUS_CODE], host->global[GLOBAL_IMISS]);
    const int64_t status_mode = 1;
    double real_missing = *host->real_missing;
    const uintptr_t record[] = {a[0], ADDRESS(&code), ADDRESS(&status_mode), ADDRESS(&real_missing)};
    return call(host, HYS_DMS_MSTAS, sizeof(record) / sizeof(*record), record, NULL);
}

bool hys_sensor_is_missing(double value, double real_missing)
{
    const double tolerance = 1e-5;
    const double magnitude = fabs(value);
    return !(magnitude > real_missing + tolerance || real_missing - tolerance > magnitude);
}

bool hys_sensor_limit_exceeded(double value, double limit, double real_missing, bool upper)
{
    if (hys_sensor_is_missing(value, real_missing) || hys_sensor_is_missing(limit, real_missing)) {
        return false;
    }
    const double tolerance = fmax(fmin(fabs(value), fabs(limit)) * 1e-4, 1e-12);
    const double difference = upper ? value - limit : limit - value;
    return difference > tolerance;
}

double hys_sensor_model_to_plex(double value, double scale, double offset)
{
    return value * scale + offset;
}

double hys_sensor_to_report_units(double value, double real_missing, bool convert_source,
                                  double source_scale, double source_offset,
                                  double display_scale, double display_offset)
{
    if (hys_sensor_is_missing(value, real_missing)) {
        return value;
    }
    if (convert_source) {
        value = hys_sensor_model_to_plex(value, source_scale, source_offset);
    }
    return (value - display_offset) / display_scale;
}
