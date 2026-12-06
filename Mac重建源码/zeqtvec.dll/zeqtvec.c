#include "zeqtvec.h"

#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

typedef uintptr_t word;

_Static_assert(sizeof(word) == 8 && sizeof(double) == 8, "QTVEC uses 64-bit slots");

struct qtv_context {
    qtv_host host;
    _Alignas(16) unsigned char data[0xe88];
    bool initialized;
};

typedef struct {
    word low;
    word high;
} vector;

typedef struct {
    bool carry;
    bool zero;
    bool sign;
    bool overflow;
    bool parity;
} condition_flags;

#define QTV_MEMORY(bits)                                                        \
    static uint##bits##_t load##bits(word address)                              \
    {                                                                           \
        uint##bits##_t value;                                                   \
        memcpy(&value, (const void *)address, sizeof(value));                   \
        return value;                                                           \
    }                                                                           \
    static void store##bits(word address, uint##bits##_t value)                 \
    {                                                                           \
        memcpy((void *)address, &value, sizeof(value));                         \
    }

QTV_MEMORY(8)
QTV_MEMORY(32)
QTV_MEMORY(64)

static void store16(word address, uint16_t value)
{
    memcpy((void *)address, &value, sizeof(value));
}

static vector load_vector(word address)
{
    vector result;
    memcpy(&result, (const void *)address, sizeof(result));
    return result;
}

static void store_vector(word address, vector value)
{
    memcpy((void *)address, &value, sizeof(value));
}

static vector vector_xor(vector left, vector right)
{
    return (vector){left.low ^ right.low, left.high ^ right.high};
}

static vector vector_and(vector left, vector right)
{
    return (vector){left.low & right.low, left.high & right.high};
}

static double as_double(word bits)
{
    double result;
    memcpy(&result, &bits, sizeof(result));
    return result;
}

static word double_bits(double value)
{
    word result;
    memcpy(&result, &value, sizeof(result));
    return result;
}

static word with_low_byte(word old, word value)
{
    return (old & ~UINT64_C(0xff)) | (uint8_t)value;
}

static word width_mask(unsigned width)
{
    return UINT64_MAX >> (64 - width);
}

static condition_flags test_integer(word left, word right, unsigned width)
{
    word result = (left & right) & width_mask(width);
    return (condition_flags){
        .zero = !result,
        .sign = (result >> (width - 1)) != 0,
        .parity = (__builtin_popcount((uint8_t)result) & 1) == 0,
    };
}

static condition_flags arithmetic_flags(word a, word b, word result, unsigned width, bool adding)
{
    word mask = width_mask(width);
    a &= mask;
    b &= mask;
    result &= mask;
    condition_flags flags = test_integer(result, result, width);
    flags.carry = adding ? result < a : a < b;
    word signs = a ^ b;
    if (adding)
        signs = ~signs;
    flags.overflow = ((signs & (a ^ result)) >> (width - 1)) != 0;
    return flags;
}

static condition_flags compare_integer(word left, word right, unsigned width)
{
    return arithmetic_flags(left, right, left - right, width, false);
}

static condition_flags compare_double(word left, word right)
{
    double a = as_double(left);
    double b = as_double(right);
    // The source uses UCOMISD and tests parity for unordered operands.
    if (isnan(a) || isnan(b))
        return (condition_flags){.carry = true, .zero = true, .parity = true};
    return (condition_flags){.carry = a < b, .zero = a == b};
}

static void seed_stack(word entry_stack, const word args[], size_t count)
{
    // The first four words arrive in registers. Later words retain the
    // original offsets so by-reference locals can be read back after calls.
    memcpy((void *)(entry_stack + 0x28), args + 4, (count - 4) * sizeof(word));
}

static word host_call(qtv_context *ctx, qtv_callback_id id, const word args[], size_t count)
{
    return ctx->host.callbacks[id](ctx->host.user, id, args, count);
}

#include "qtv_data.inc"

static bool is_eo_status(int64_t status)
{
    return status >= -1099 && status <= -1001;
}

/* Original RVAs 1000-1059. UU_STAT01 receives the fourth, second and third
 * user arguments in that order, after the module's message tables. */
static void dispatch_status(qtv_context *ctx, int64_t *status, word second, word third, word fourth)
{
    if (is_eo_status(*status)) {
        int64_t eo_status = *status + 1000;
        host_call(ctx, QTV_UU_EOERR, (const word[]){(word)&eo_status}, 1);
        return;
    }
    host_call(ctx, QTV_UU_STAT01, (const word[]){
        (word)status, (word)ctx->data, (word)(ctx->data + 0x3c0), (word)qtv_constants,
        fourth, second, third
    }, 7);
}

static void run_report(qtv_context *ctx, const word args[QTV_REPORT_WORDS]);
#include "qtv_entries.inc"

qtv_context *qtv_create(const qtv_host *host)
{
    if (host && host->abi_version != QTV_HOST_ABI)
        return NULL;
    qtv_context *ctx = calloc(1, sizeof(*ctx));
    if (!ctx)
        return NULL;
    if (host)
        ctx->host = *host;
    memcpy(ctx->data, qtv_initial_data, sizeof(qtv_initial_data));
    return ctx;
}

void qtv_destroy(qtv_context *ctx)
{
    free(ctx);
}

qtv_status QTV_IUSM05(qtv_context *ctx)
{
    if (!ctx)
        return QTV_INVALID_ARGUMENT;
    // Original RVAs 2c90 and 2c9b set the two one-based result positions.
    store64((word)(ctx->data + 0xe60), 1);
    store64((word)(ctx->data + 0xe68), 2);
    ctx->initialized = true;
    return QTV_OK;
}

qtv_status QTV_EUSM05(qtv_context *ctx, int64_t *status, void *second, void *third, void *fourth)
{
    if (!ctx || !status)
        return QTV_INVALID_ARGUMENT;
    qtv_callback_id id = is_eo_status(*status) ? QTV_UU_EOERR : QTV_UU_STAT01;
    if (!ctx->host.callbacks[id])
        return QTV_MISSING_HOST;
    dispatch_status(ctx, status, (word)second, (word)third, (word)fourth);
    return QTV_OK;
}

static bool has_data(const qtv_context *ctx, qtv_data_id id, size_t minimum)
{
    qtv_span span = ctx->host.data[id];
    return span.address && span.bytes >= minimum;
}

static bool has_callbacks(const qtv_context *ctx, qtv_callback_id first, qtv_callback_id last)
{
    for (int id = first; id <= (int)last; ++id) {
        if (!ctx->host.callbacks[id])
            return false;
    }
    return true;
}

static bool has_report_host(const qtv_context *ctx)
{
    return has_data(ctx, QTV_DMS_PLEX, 0x120)
        && has_data(ctx, QTV_DMS_RGLOB, 8)
        && has_data(ctx, QTV_DMS_GLOBAL, 0x40)
        && has_data(ctx, QTV_DMS_RPTGLB, 0x10)
        && has_data(ctx, QTV_DMS_SUMGLB, 0x20)
        && has_data(ctx, QTV_DMS_FLES, 0x6c)
        && has_callbacks(ctx, QTV_DMS_LOCATM, QTV_ZREP_MBUFS);
}

static bool has_simulation_host(const qtv_context *ctx)
{
    return has_data(ctx, QTV_DMS_PLEX, 8)
        && has_data(ctx, QTV_DMS_RGLOB, 16)
        && has_data(ctx, QTV_DMS_ERROUT, 800)
        && has_data(ctx, QTV_DMS_WORK, 16)
        && has_callbacks(ctx, QTV_UU_EOERR, QTV_DMS_ATFREE);
}

qtv_status QTV_USM05I(qtv_context *ctx, const word args[], size_t count)
{
    if (!ctx || !args || count != QTV_SIMULATION_WORDS)
        return QTV_INVALID_ARGUMENT;
    if (!has_data(ctx, QTV_DMS_RPTGLB, 8))
        return QTV_MISSING_HOST;
    if (load64((word)ctx->host.data[QTV_DMS_RPTGLB].address)) {
        // I forwards its 13th word as the report result vector and its third
        // as the report status record at the matching R argument positions.
        if (!args[12] || !args[2])
            return QTV_INVALID_ARGUMENT;
        if (!ctx->initialized)
            return QTV_INITIALIZATION_REQUIRED;
        if (!has_report_host(ctx))
            return QTV_MISSING_HOST;
    } else {
        if (!has_data(ctx, QTV_DMS_GLOBAL, 0x108))
            return QTV_MISSING_HOST;
        if (load64((word)ctx->host.data[QTV_DMS_GLOBAL].address + 0x100)) {
            if (!args[2] || !args[8] || !args[10] || !args[12] ||
                !args[13] || !args[14] || !args[16])
                return QTV_INVALID_ARGUMENT;
            if (!ctx->initialized)
                return QTV_INITIALIZATION_REQUIRED;
            if (!has_simulation_host(ctx))
                return QTV_MISSING_HOST;
        }
    }
    run_simulation(ctx, args);
    return QTV_OK;
}

qtv_status QTV_USM05R(qtv_context *ctx, const word args[], size_t count)
{
    if (!ctx || !args || count != QTV_REPORT_WORDS || !args[7] || !args[13])
        return QTV_INVALID_ARGUMENT;
    if (!ctx->initialized)
        return QTV_INITIALIZATION_REQUIRED;
    if (!has_report_host(ctx))
        return QTV_MISSING_HOST;
    run_report(ctx, args);
    return QTV_OK;
}
