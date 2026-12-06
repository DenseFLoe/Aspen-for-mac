#include "pppcs.h"

#include <pthread.h>
#include <stdbool.h>
#include <string.h>

enum {
    RGLOB_TNOW_INDEX = 9,
    GLOBAL_LDIAG_INDEX = 5,
    GLOBAL_IMISS_INDEX = 7,
    GLOBAL_GAP_INDEX = 29,
    NCOMP_NM_INDEX = 13,
    DMS_PCS_INDEX = 1041
};

static const uint64_t rglob_defaults[] = {
    0x4733426172c74d82, 0x3cd203af9ee7561b, 0x3e45798ee2308c40,
    0x3ddb7cdfd9d7bdc2, 0x3cd203af9ee7561b, 0x4197d78400000000,
    0x3ddb7cdfd9d7bdc2, 0x4197d78400000000, 0x40ac200000000000,
    0, 0, 0, 0x40c3880000000000, 0x4024000000000000, 0x4197d78400000000,
    0, 0x3cd203af9ee7561b, 0x3cd203af9ee7561b
};

static const int64_t global_defaults[] = {
    1, 1, 1, 0, 36, 4, 4, 99999999, 0x20202430b01aa000, 0x20202430b01aa000,
    4, 1, 0, 0, 0, 0, 0, 4, 100, 200, 200, 200, 0, 1, 0, 2, 0, 0, 0, 0,
    4, 0, 0, 0, 1, 4, 1, 0, 4, 4, 0, 123, 100, 0, 4, 4, 4, 4, 4, 4,
    4, 3, 4, 1, 0, 8, 0, 4, 4, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500,
    0, 0, 0, 0, 0
};

static const struct {
    size_t word;
    uint64_t value;
} ppriv_defaults[] = {
    {0, 0x4733426172c74d82}, {1, 0x3cd203af9ee7561b}, {2, 0x3cd203af9ee7561b},
    {7, 99999999}, {8, 36}, {0x4ee8 / 8, 1}, {0x4f08 / 8, 10000}, {0x4f10 / 8, 20000}
};

static const int64_t zero = 0;
static const int64_t one = 1;
static const int64_t two = 2;
static const uint64_t fortran_flags = UINT64_C(0x801208384ff00);
static const uint8_t internal_format[] = {0x38, 0x06, 0x38, 0x04, 0x01, 0x00};
static const uint8_t internal_descriptor[] = {
    0x36, 0, 0, 0, 0x0e, 0, 0, 0, 1, 0, 0, 0, 6, 0, 0, 0,
    0x48, 0, 1, 0, 0x37, 0, 0, 0
};
static const uint32_t sequential_format = 0x10438;
static const uint8_t sequential_descriptor[] = {
    0x36, 0, 0, 0, 0x48, 0, 1, 0, 0x37, 0, 0, 0, 0x75, 0x98, 0, 0,
    0xff, 0xff, 0xff, 0xff, 0, 0, 0, 0
};

static pthread_mutex_t binding_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t init_lock = PTHREAD_MUTEX_INITIALIZER;
static bool host_bound;
static pppcs_host binding;
static pppcs_engine engine_binding;

/* The original uses process-wide saved Fortran variables for these calls. */
static struct {
    int64_t open_options[6];
    int64_t counts[3];
    int64_t init_status;
    int64_t intpp_arg2;
    int64_t intpp_arg4;
    int64_t intpp_arg5;
    char slave_buffer[256];
    int64_t allocation_count;
    int64_t allocation_value;
    int64_t lookup_aux;
    int64_t first_function;
    int64_t second_function;
    int64_t end_args[8];
} saved;

static bool has_words(const pppcs_block *block, size_t words)
{
    return block->data && block->bytes / sizeof(int64_t) >= words &&
           (uintptr_t)block->data % _Alignof(int64_t) == 0;
}

static bool complete_engine(const pppcs_engine *engine)
{
    return has_words(&engine->rglob, 18) && has_words(&engine->global, 75) &&
           has_words(&engine->ppriv, 0x4f18 / 8) &&
           has_words(&engine->dms, DMS_PCS_INDEX + 1) &&
           has_words(&engine->ncomp, NCOMP_NM_INDEX + 3) &&
           has_words(&engine->plex, 0x120 / 8) && has_words(&engine->initv, 3) &&
           has_words(&engine->ppctbl, 13) &&
           engine->errout.data && engine->errout.bytes >= 80 * 100 &&
           engine->dms_iapopn && engine->dms_pcs_initplex && engine->dms_irrchk &&
           engine->for_write_int_fmt && engine->dms_errprt &&
           engine->dms_pcs_get_ncomp_by_type && engine->ppexec_intpp &&
           engine->dms_locati && engine->dms_alloci && engine->dms_findfun &&
           engine->dms_docall_10 && engine->ppexec_ppslave;
}

pppcs_status pppcs_bind_host(const pppcs_host *host)
{
    if (!host || host->abi_version != PPPCS_HOST_ABI_VERSION || host->size < sizeof(*host) ||
        (!host->engine && !host->for_write_seq_fmt) ||
        (host->engine && !complete_engine(host->engine))) {
        return PPPCS_INVALID_ARGUMENT;
    }
    pthread_mutex_lock(&binding_lock);
    if (host_bound) {
        pthread_mutex_unlock(&binding_lock);
        return PPPCS_HOST_ALREADY_BOUND;
    }
    binding = *host;
    if (host->engine) {
        engine_binding = *host->engine;
        binding.engine = &engine_binding;
    }
    host_bound = true;
    pthread_mutex_unlock(&binding_lock);
    return PPPCS_OK;
}

static pppcs_host bound_host(void)
{
    pthread_mutex_lock(&binding_lock);
    pppcs_host host = binding;
    pthread_mutex_unlock(&binding_lock);
    return host;
}

/* Keep the two words that the original never writes (RVAs 1021–137d). */
static void initialize_common_blocks(const pppcs_engine *engine)
{
    unsigned char *rglob = engine->rglob.data;
    memcpy(rglob, rglob_defaults, RGLOB_TNOW_INDEX * 8);
    memcpy(rglob + (RGLOB_TNOW_INDEX + 1) * 8, rglob_defaults + RGLOB_TNOW_INDEX + 1,
           sizeof(rglob_defaults) - (RGLOB_TNOW_INDEX + 1) * 8);

    int64_t *global = engine->global.data;
    memcpy(global, global_defaults, GLOBAL_GAP_INDEX * 8);
    memcpy(global + GLOBAL_GAP_INDEX + 1, global_defaults + GLOBAL_GAP_INDEX + 1,
           sizeof(global_defaults) - (GLOBAL_GAP_INDEX + 1) * 8);

    unsigned char *ppriv = engine->ppriv.data;
    for (size_t i = 0; i < sizeof(ppriv_defaults) / sizeof(ppriv_defaults[0]); ++i) {
        memcpy(ppriv + ppriv_defaults[i].word * 8, &ppriv_defaults[i].value, 8);
    }
}

/* The signed magnitude instruction leaves the INT64_MIN bit pattern intact. */
static int64_t unit_magnitude(int64_t unit)
{
    return unit < 0 && unit != INT64_MIN ? -unit : unit;
}

static void open_input(const pppcs_engine *engine, char *name, int64_t unit, size_t length)
{
    engine->dms_iapopn(name, &unit, &saved.open_options[0], &saved.open_options[1],
                       &saved.open_options[2], &saved.open_options[3],
                       &saved.open_options[4], &saved.open_options[5], length);
}

static void check_plex_initialization(const pppcs_engine *engine)
{
    static const char operation[] = "INTP    P       ";
    static const char message[] = "FAILED TO GET PCS UNMANAGED BRIDGE HANDLE";
    int64_t *global = engine->global.data;

    saved.init_status = engine->dms_pcs_initplex();
    if (saved.init_status != 0 ||
        !engine->dms_irrchk(operation, &zero, &one, &global[GLOBAL_LDIAG_INDEX],
                            &global[GLOBAL_IMISS_INDEX], &zero, &zero, &two)) {
        return;
    }
    uint64_t control = 0;
    const pppcs_error_record record = {0x320, engine->errout.data, 80, sizeof(message) - 1, message};
    engine->for_write_int_fmt(&control, fortran_flags, internal_format, &record,
                              internal_descriptor);
    engine->dms_errprt(&one);
}

static void call_property_end(const pppcs_engine *engine, const char *routine, size_t length,
                              int64_t *function)
{
    static const char library[] = "PPSEM";
    int64_t *args = saved.end_args;
    int64_t *initv = engine->initv.data;
    engine->dms_findfun(library, routine, &saved.lookup_aux, function, sizeof(library) - 1, length);
    engine->dms_docall_10(function, &args[0], &args[1], &args[2], &args[3], &args[4],
                          &args[5], &args[6], &args[7], &initv[1], &initv[1]);
}

static pppcs_status finish_initialization(const pppcs_engine *engine)
{
    const int64_t *plex = engine->plex.data;
    const size_t words = engine->plex.bytes / sizeof(*plex);
    const int64_t set_index = engine->dms_locati(&two);
    if (set_index < 0 || (uint64_t)set_index >= words - 0x118 / 8) {
        return PPPCS_INVALID_PLEX;
    }
    int64_t component_key = plex[0x118 / 8 + (size_t)set_index];
    const int64_t component_index = engine->dms_locati(&component_key);
    if (component_index <= 0 || (uint64_t)component_index > words) {
        return PPPCS_INVALID_PLEX;
    }
    const int64_t component_count = plex[component_index - 1];
    int64_t *ncomp = engine->ncomp.data;
    ncomp[0] = component_count;

    const int64_t *initv = engine->initv.data;
    saved.allocation_value = initv[2];
    if (component_count > INT64_MAX / 2) {
        return PPPCS_INVALID_PLEX;
    }
    if (component_count > 0) {
        saved.allocation_count = 2 * component_count;
        engine->dms_alloci(&saved.allocation_count, engine->ppctbl.data,
                           &saved.allocation_value);
    }

    memset(saved.end_args, 0, sizeof(saved.end_args));
    saved.end_args[0] = plex[0xa8 / 8 + (size_t)set_index];
    saved.end_args[1] = plex[0x100 / 8 + (size_t)set_index];
    saved.end_args[5] = plex[0x98 / 8 + (size_t)set_index];
    call_property_end(engine, "PPSM_PPEND1APED", 15, &saved.first_function);
    call_property_end(engine, "PPSM_PPEND2", 11, &saved.second_function);
    return PPPCS_OK;
}

static pppcs_status initialize(const pppcs_engine *engine, char *first, char *second, char *third,
                               const int64_t *second_unit, const int64_t *third_unit,
                               size_t first_length, size_t second_length, size_t third_length)
{
    initialize_common_blocks(engine);
    const int64_t default_options[] = {3, 0, 3, 0, 2, 0};
    memcpy(saved.open_options, default_options, sizeof(default_options));

    const int64_t second_input = *second_unit;
    const int64_t second_magnitude = unit_magnitude(second_input);
    if (second_input < 0) {
        open_input(engine, second, second_magnitude, second_length);
    }
    /* The second open mode is read after the first IAP open. */
    const int64_t third_input = *third_unit;
    const int64_t third_magnitude = unit_magnitude(third_input);
    if (third_input < 0) {
        if (!third) {
            return PPPCS_INVALID_ARGUMENT;
        }
        open_input(engine, third, third_magnitude, third_length);
    }

    check_plex_initialization(engine);
    engine->dms_pcs_get_ncomp_by_type(saved.counts);
    int64_t *ncomp = engine->ncomp.data;
    memcpy(ncomp + NCOMP_NM_INDEX, saved.counts, sizeof(saved.counts));

    int64_t *dms = engine->dms.data;
    dms[DMS_PCS_INDEX] = 2;
    saved.init_status = 0;
    int64_t intpp_second_unit = second_magnitude;
    int64_t intpp_third_unit = third_magnitude;
    engine->ppexec_intpp(&intpp_second_unit, &saved.intpp_arg2, &intpp_third_unit,
                         &saved.intpp_arg4, &saved.intpp_arg5, &saved.init_status);
    if (saved.init_status != 0) {
        return PPPCS_INTPP_FAILED;
    }

    dms[DMS_PCS_INDEX] = 1;
    const pppcs_status status = finish_initialization(engine);
    if (status != PPPCS_OK) {
        return status;
    }

    saved.intpp_arg2 = 0;
    saved.intpp_arg4 = 0;
    saved.intpp_arg5 = 400;
    int64_t slave_second_unit = second_magnitude;
    int64_t slave_third_unit = third_magnitude;
    engine->ppexec_ppslave(first, &slave_second_unit, &slave_third_unit, saved.slave_buffer,
                           &saved.intpp_arg2, &saved.intpp_arg4, &saved.intpp_arg5,
                           first_length, 255);
    return PPPCS_OK;
}

pppcs_status PCS_INIT(char *first, char *second, char *third, const int64_t *second_unit,
                      const int64_t *third_unit, size_t first_length, size_t second_length,
                      size_t third_length)
{
    if (!first || !second_unit || !third_unit ||
        (*second_unit < 0 && !second) || (*third_unit < 0 && !third)) {
        return PPPCS_INVALID_ARGUMENT;
    }
    const pppcs_host host = bound_host();
    if (!host.engine) {
        return PPPCS_HOST_UNAVAILABLE;
    }
    if (pthread_mutex_trylock(&init_lock) != 0) {
        return PPPCS_INIT_BUSY;
    }
    const pppcs_status status = initialize(host.engine, first, second, third, second_unit,
                                           third_unit, first_length, second_length, third_length);
    pthread_mutex_unlock(&init_lock);
    return status;
}

static void trim_trailing_spaces(char *text)
{
    size_t end = strlen(text);
    while (end > 0 && text[end - 1] == ' ') {
        --end;
    }
    text[end] = '\0';
}

pppcs_status PCS_INIT_C(char *first, char *second, char *third, int64_t second_unit,
                        int64_t third_unit)
{
    if (!first || !second || !third) {
        return PPPCS_INVALID_ARGUMENT;
    }
    const size_t third_length = strlen(third);
    const size_t second_length = strlen(second);
    const size_t first_length = strlen(first);
    const pppcs_status status = PCS_INIT(first, second, third, &second_unit, &third_unit,
                                         first_length, second_length, third_length);
    if (status == PPPCS_OK || status == PPPCS_INTPP_FAILED || status == PPPCS_INVALID_PLEX) {
        trim_trailing_spaces(first);
        trim_trailing_spaces(second);
        trim_trailing_spaces(third);
    }
    return status;
}

pppcs_status WRITE_LINE_C(int64_t unit, const char *text)
{
    if (!text) {
        return PPPCS_INVALID_ARGUMENT;
    }
    const pppcs_host host = bound_host();
    if (!host.for_write_seq_fmt) {
        return PPPCS_HOST_UNAVAILABLE;
    }
    uint64_t control = 0;
    const pppcs_line_record record = {strlen(text), text};
    return host.for_write_seq_fmt(&control, (int32_t)(uint32_t)unit, fortran_flags,
                                  &sequential_format, &record, sequential_descriptor) == 0
               ? PPPCS_OK : PPPCS_WRITE_FAILED;
}
