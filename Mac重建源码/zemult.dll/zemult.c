#include "zemult.h"
#include "source_data.h"

#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

_Static_assert(sizeof(zemult_word) == sizeof(double), "requires binary64 words");
_Static_assert(sizeof(uintptr_t) == sizeof(zemult_word), "requires a 64-bit ABI");

struct zemult_context {
    zemult_host host;
    zemult_word table_positions[22]; /* 0x6798 to 0x66f0, in call order */
    zemult_word update_position[3];
    zemult_word post_position[3];
    zemult_word post_state[4];      /* 0x67d8, 0x67e0, 0x67e8, 0x67f0 */
    double post_missing;
    zemult_word inlet_location;
    zemult_word outlet_location;
    zemult_word stream_number;
    zemult_word inlet_aux;
    zemult_word outlet_aux;
    zemult_word shared_stream;
    zemult_word shared_aux;
    zemult_word phase_inlet;
    zemult_word phase_outlet;
    zemult_word phase_scaled_count;
    zemult_word phase;
    zemult_word phase_type;
    zemult_word heat[7];            /* 0x65a0 to 0x6570, in call order */
    zemult_word modr[4];
    zemult_word summary_id;
    zemult_word qualified_id[16];
    zemult_word qualified_count;
    zemult_word block_location;
    zemult_word report_data;
    double report_limit[2];
    zemult_word eusm_work[4];      /* 0x6000 */
    zemult_word status_args[2];     /* 0x66c8 and 0x66e0 */
    zemult_word pressure_error;     /* 0x66a8 */
    double status_missing;
    double effective_factor;
};

static const zemult_word zero = 0, one = 1, two = 2, three = 3, four = 4;
static const zemult_word five = 5, seven = 7, eight = 8, ten = 10, minus_one = -1;
static const zemult_word report_field = 380;
static const zemult_word eusm_status_class = 2; /* RVA 0x4380 */
static const zemult_word eo_context = 0;        /* RVA 0x4480 */
static const zemult_word eo_failure_level = 2;  /* RVA 0x4468 */
static const zemult_word eo_check_class = 4;    /* RVA 0x4460 */
static const zemult_word eo_operation = 3;      /* RVA 0x4470 */
static const zemult_word eo_invalid = -1;        /* RVA 0x4478 */
static const zemult_word eon_kind = 3, eon_count = 1; /* RVAs 0x4490, 0x4498 */

#define OPERAND(value) ((uintptr_t)(value))
#define CALL(context, dependency, target, ...) do { \
    const uintptr_t operands[] = {__VA_ARGS__}; \
    zemult_status status = dispatch(context, dependency, operands, \
                                    sizeof(operands) / sizeof(operands[0]), target); \
    if (status != ZEMULT_OK) return status; \
} while (0)

static zemult_status dispatch(zemult_context *context, zemult_dependency dependency,
                              const uintptr_t *args, size_t count, zemult_word *result)
{
    if (!context->host.dispatch) return ZEMULT_DEPENDENCY_UNAVAILABLE;
    zemult_word ignored;
    return context->host.dispatch(context->host.user, dependency, args, count,
                                  result ? result : &ignored);
}

static zemult_word *span_at(zemult_span span, size_t offset, size_t count)
{
    if (!span.words || offset > span.count || count > span.count - offset) return NULL;
    return span.words + offset;
}

static zemult_word *plex_at(zemult_context *context, zemult_word address, size_t count)
{
    if (address < 1) return NULL;
    return span_at(context->host.plex, (size_t)(address - 1), count);
}

static bool add_word(zemult_word a, zemult_word b, zemult_word *result)
{
    return !__builtin_add_overflow(a, b, result);
}

static double read_real(const zemult_word *word)
{
    double value;
    memcpy(&value, word, sizeof(value));
    return value;
}

static void put_real(zemult_word *word, double value)
{
    memcpy(word, &value, sizeof(value));
}

zemult_status zemult_create(const zemult_host *host, zemult_context **out)
{
    if (!out) return ZEMULT_INVALID_ARGUMENT;
    *out = NULL;
    if (!host) return ZEMULT_INVALID_ARGUMENT;
    zemult_context *context = calloc(1, sizeof(*context));
    if (!context) return ZEMULT_NO_MEMORY;
    context->host = *host;
    context->eusm_work[1] = 2;
    *out = context;
    return ZEMULT_OK;
}

void zemult_destroy(zemult_context *context)
{
    free(context);
}

zemult_status MULT_EUSM01(zemult_context *context, const zemult_word *code,
                        void *arg2, void *arg3, const void *arg4)
{
    if (!context || !code) return ZEMULT_INVALID_ARGUMENT;

    /* 0x1000: the unsigned range check accepts only -1099 through -1001. */
    if (*code >= -1099 && *code <= -1001) {
        zemult_word eo_error = *code + 1000;
        CALL(context, ZEMULT_UU_EOERR, NULL, OPERAND(&eo_error));
    } else {
        CALL(context, ZEMULT_UU_STAT01, NULL, OPERAND(code), OPERAND(status_messages),
             OPERAND(context->eusm_work), OPERAND(&eusm_status_class), OPERAND(arg4),
             OPERAND(arg2), OPERAND(arg3));
    }
    return ZEMULT_OK;
}

zemult_status MULTUTL_INQ_SPECS(zemult_context *context, void *block, double *factor)
{
    if (!context || !factor) return ZEMULT_INVALID_ARGUMENT;
    zemult_word location;
    /* RDX still carries the original output address at the locator call. */
    CALL(context, ZEMULT_DMS_LOCATR, &location, OPERAND(block), OPERAND(factor));
    if (location == 0) return ZEMULT_OK;

    const zemult_word *word = plex_at(context, location, 1);
    if (!word || !context->host.rmiss) return ZEMULT_BAD_HOST_DATA;
    if (read_real(word) != *context->host.rmiss) memcpy(factor, word, sizeof(*factor));
    return ZEMULT_OK;
}

zemult_status MULTUTL_UPDATE(zemult_context *context, void *block, const double *factor)
{
    if (!context || !factor) return ZEMULT_INVALID_ARGUMENT;
    zemult_word *positions = context->update_position;
    CALL(context, ZEMULT_DMS_LOCATM, NULL, OPERAND(block), OPERAND(&positions[0]),
         OPERAND(&positions[1]), OPERAND(&positions[2]));
    zemult_word *word = plex_at(context, positions[1], 1);
    if (!word || !context->host.rmiss) return ZEMULT_BAD_HOST_DATA;
    if (read_real(word) != *context->host.rmiss) memcpy(word, factor, sizeof(*factor));
    return ZEMULT_OK;
}

zemult_status MULTUTL_POST_UPDATE(zemult_context *context, void *block)
{
    if (!context) return ZEMULT_INVALID_ARGUMENT;
    zemult_word *positions = context->post_position;
    CALL(context, ZEMULT_DMS_LOCATM, NULL, OPERAND(block), OPERAND(&positions[0]),
         OPERAND(&positions[1]), OPERAND(&positions[2]));

    zemult_word *state = context->post_state;
    state[0] = 1;
    state[2] = 0;
    zemult_word pointer_slot;
    if (!add_word(positions[0], 5, &pointer_slot)) return ZEMULT_BAD_HOST_DATA;
    const zemult_word *relative = plex_at(context, pointer_slot, 1);
    zemult_word status_slot;
    if (!relative || !add_word(pointer_slot - 1, *relative, &status_slot)) {
        return ZEMULT_BAD_HOST_DATA;
    }
    const zemult_word *code = plex_at(context, status_slot, 1);
    if (!code) return ZEMULT_BAD_HOST_DATA;
    state[3] = *code;
    zemult_status status = MULT_EUSM01(context, &state[3], &state[2], &state[1], &eo_context);
    if (status != ZEMULT_OK) return status;
    if (!context->host.rmiss) return ZEMULT_BAD_HOST_DATA;
    context->post_missing = *context->host.rmiss;
    CALL(context, ZEMULT_DMS_MSTAS1, NULL, OPERAND(block), OPERAND(&eo_operation),
         OPERAND(&state[1]), OPERAND(&eo_invalid), OPERAND(&state[0]),
         OPERAND(&context->post_missing));
    CALL(context, ZEMULT_PDFBLK_CHK_BALMAS, NULL, OPERAND(block), OPERAND(&eo_context));
    return ZEMULT_OK;
}

/* Intel formatted-write control blocks. Addresses refer to live adapter storage. */
struct format_text {
    uint64_t output_size;
    void *output;
    uint64_t record_size;
    uint64_t text_length;
    const char *text;
};

struct counted_text {
    uint64_t length;
    const char *text;
};

zemult_status MULTUTL_CHECK_EOFORM(zemult_context *context, void *block, zemult_word *form)
{
    if (!context || !form) return ZEMULT_INVALID_ARGUMENT;
    zemult_word *global = span_at(context->host.global, 5, 3);
    if (!global) return ZEMULT_BAD_HOST_DATA;

    const zemult_word requested = *form;
    const bool same_as_imiss = requested == global[2];
    if (same_as_imiss) *form = 1;
    uintptr_t args[23] = {OPERAND(block)};
    for (size_t index = 0; index < 22; ++index) {
        args[index + 1] = OPERAND(&context->table_positions[index]);
    }
    zemult_status status = dispatch(context, ZEMULT_PDFBLK_LOCATB, args, 23, NULL);
    if (status != ZEMULT_OK) return status;
    if (same_as_imiss || requested != 0) return ZEMULT_OK;

    zemult_word diagnosis;
    CALL(context, ZEMULT_DMS_IRRCHK, &diagnosis, OPERAND(label_ckeofm),
         OPERAND(&eo_check_class), OPERAND(&eo_operation), OPERAND(&global[0]),
         OPERAND(&global[2]), OPERAND(&eo_context), OPERAND(&eo_context),
         OPERAND(&eo_failure_level));
    if (diagnosis == 1) {
        if (!context->host.error_output) return ZEMULT_BAD_HOST_DATA;
        uint64_t io = 0;
        const uint16_t formats[] = {0x0638, 0x0438, 0x0002};
        const struct format_text text = {800, context->host.error_output, 80, 32,
                                         "V3 EO FORMULATION NOT AVAILABLE."};
        CALL(context, ZEMULT_FOR_WRITE_INT_FMT, NULL, OPERAND(&io),
             UINT64_C(0x801208384ff00), OPERAND(formats), OPERAND(&text),
             OPERAND(format_eo_fallback));
        const uint16_t more[] = {0x0438, 0x0001};
        const struct counted_text continuation = {45, "STANDARD EO FORMULATION WILL BE USED INSTEAD."};
        CALL(context, ZEMULT_FOR_WRITE_INT_FMT_XMIT, NULL, OPERAND(&io),
             OPERAND(more), OPERAND(&continuation));
        CALL(context, ZEMULT_DMS_ERRPRT, NULL, OPERAND(&eo_failure_level));
    }

    *form = 1;
    return ZEMULT_OK;
}

static size_t prefix_length(const char *text, size_t length, size_t default_length)
{
    const char *space = length ? memchr(text, ' ', length) : NULL;
    return space ? (size_t)(space - text) : default_length;
}

static void fixed_concat(char *output, size_t capacity, const void *left, size_t left_size,
                         const void *right, size_t right_size)
{
    const size_t copied_left = left_size < capacity ? left_size : capacity;
    const size_t remaining = capacity - copied_left;
    const size_t copied_right = right_size < remaining ? right_size : remaining;
    if (copied_left) memmove(output, left, copied_left);
    if (copied_right) memcpy(output + copied_left, right, copied_right);
    if (remaining > copied_right) memset(output + copied_left + copied_right, ' ', remaining - copied_right);
}

zemult_status MULT_MULT_SETEON(zemult_context *context, const zemult_word *form, void *block,
                             const char *block_name, size_t block_name_length,
                             char *output, size_t output_length)
{
    if (!context || !form || (block_name_length && !block_name) || (output_length && !output)) {
        return ZEMULT_INVALID_ARGUMENT;
    }
    /* Fortran CHARACTER copy of one blank into the fixed-width destination. */
    if (output_length) memset(output, ' ', output_length);
    zemult_word key;
    CALL(context, ZEMULT_DMS_KIDVEC, &key, OPERAND(block), OPERAND(factor_key),
         OPERAND(&eon_kind), OPERAND(&eon_count), OPERAND(&eon_kind),
         OPERAND(&eon_count), OPERAND(&eon_count));
    if (key == 0) return ZEMULT_OK;

    /* 0x2503: table address = 0x6420 + 50 * type + 25 * key - 75. */
    if (key < 1 || key > 2) return ZEMULT_BAD_HOST_DATA;
    size_t type_offset = *form == 3 ? 50 : 0;
    const unsigned char *name = eo_names + type_offset + (size_t)(key - 1) * 25;
    const size_t block_prefix = prefix_length(block_name, block_name_length, 8);
    if (block_prefix > block_name_length || block_prefix > SIZE_MAX - 5) {
        return ZEMULT_INVALID_ARGUMENT;
    }
    const size_t name_prefix = prefix_length((const char *)name, 25, 25);
    fixed_concat(output, output_length, block_name, block_prefix, ".BLK.", 5);
    const size_t label_prefix = block_prefix + 5;
    /* Fortran reads the first part from the output of the preceding concat. */
    const size_t retained = label_prefix < output_length ? label_prefix : output_length;
    fixed_concat(output, output_length, output, retained, name, name_prefix);
    return ZEMULT_OK;
}

static zemult_status transfer(zemult_context *context, zemult_word inlet, zemult_word outlet,
                              zemult_word count, bool scale, double factor)
{
    if (count <= 0) return ZEMULT_OK;
    const zemult_word *src = plex_at(context, inlet, (size_t)count);
    zemult_word *dst = plex_at(context, outlet, (size_t)count);
    if (!src || !dst) return ZEMULT_BAD_HOST_DATA;

    /* The original processes the stream from the first slot towards the last. */
    for (zemult_word index = 0; index < count; ++index) {
        if (scale) put_real(dst + index, read_real(src + index) * factor);
        else dst[index] = src[index];
    }
    return ZEMULT_OK;
}

static zemult_status transfer_if_defined(zemult_context *context, zemult_word inlet,
                                         zemult_word outlet, zemult_word count, double factor)
{
    if (count <= 0) return ZEMULT_OK;
    const zemult_word *src = plex_at(context, inlet, (size_t)count);
    zemult_word *dst = plex_at(context, outlet, (size_t)count);
    if (!src || !dst || !context->host.rmiss) return ZEMULT_BAD_HOST_DATA;

    const double missing = *context->host.rmiss;
    for (zemult_word index = 0; index < count; ++index) {
        const double value = read_real(src + index);
        if (missing > value) put_real(dst + index, value * factor);
    }
    return ZEMULT_OK;
}

static zemult_status transfer_at_offset(zemult_context *context, zemult_word inlet,
                                        zemult_word outlet, zemult_word offset,
                                        zemult_word count, double factor, bool only_defined)
{
    if (!add_word(inlet, offset, &inlet) || !add_word(outlet, offset, &outlet)) {
        return ZEMULT_BAD_HOST_DATA;
    }
    if (only_defined) return transfer_if_defined(context, inlet, outlet, count, factor);
    return transfer(context, inlet, outlet, count, true, factor);
}

/* 0x1060 processes the stream record, then each of its phases. */
static zemult_status multiply_stream(zemult_context *context, void *inlet, void *outlet)
{
    zemult_word *stream = &context->shared_stream;
    CALL(context, ZEMULT_SHS_LOCATS, NULL, OPERAND(inlet), OPERAND(&context->inlet_aux),
         OPERAND(&context->inlet_location), OPERAND(stream), OPERAND(&context->shared_aux));
    CALL(context, ZEMULT_SHS_LOCATS, NULL, OPERAND(outlet), OPERAND(&context->outlet_aux),
         OPERAND(&context->outlet_location), OPERAND(stream), OPERAND(&context->shared_aux));
    CALL(context, ZEMULT_SHS_NSASET, &context->stream_number, OPERAND(stream));
    if (context->stream_number != 0) {
        zemult_word descriptor;
        CALL(context, ZEMULT_SHS_LDESC, &descriptor, OPERAND(stream), OPERAND(&zero), OPERAND(&one));
        zemult_word label_at;
        if (!add_word(descriptor, 2, &label_at)) return ZEMULT_BAD_HOST_DATA;
        const zemult_word *type = plex_at(context, label_at, 2);
        if (!type) return ZEMULT_BAD_HOST_DATA;
        const zemult_word slots = context->stream_number;
        const zemult_word source = context->inlet_location, destination = context->outlet_location;
        const double factor = context->effective_factor;
        const bool is_heat = memcmp(type, "HEAT            ", 16) == 0;
        const bool is_work = memcmp(type, "WORK            ", 16) == 0;
        const bool is_power = memcmp(type, "POWE    R       ", 16) == 0;
        context->heat[0] = 0;

        zemult_status status;
        if (is_heat || is_work) {
            status = transfer(context, source, destination, slots, false, factor);
            if (status != ZEMULT_OK) return status;
            if (is_work) {
                status = transfer(context, source, destination, 1, true, factor);
                if (status != ZEMULT_OK) return status;
            } else {
                zemult_word *heat = context->heat;
                CALL(context, ZEMULT_SHS_HSINF, NULL, OPERAND(stream), OPERAND(&zero),
                     OPERAND(&heat[0]), OPERAND(&heat[1]), OPERAND(&heat[2]),
                     OPERAND(&heat[3]), OPERAND(&heat[4]), OPERAND(&heat[5]), OPERAND(&heat[6]));
                const double heat_factor = context->effective_factor;
                status = transfer_at_offset(context, context->inlet_location, context->outlet_location,
                                            heat[2], 1, heat_factor, false);
                if (status != ZEMULT_OK) return status;
                if (heat[0] > 0) {
                    status = transfer_at_offset(context, context->inlet_location, context->outlet_location,
                                                heat[6], heat[0], heat_factor, true);
                    if (status != ZEMULT_OK) return status;
                }
            }
        } else if (is_power) {
            zemult_word *dst = plex_at(context, destination, slots > 0 ? (size_t)slots : 1);
            if (!dst || !context->host.rmiss) return ZEMULT_BAD_HOST_DATA;
            for (zemult_word index = 0; index < slots; ++index) {
                memcpy(dst + index, context->host.rmiss, sizeof(*dst));
            }
            status = transfer_if_defined(context, source, destination, 1, factor);
            if (status != ZEMULT_OK) return status;
        } else {
            status = transfer(context, source, destination, slots, true, factor);
            if (status != ZEMULT_OK) return status;
        }
    }

    zemult_word phases;
    CALL(context, ZEMULT_SHS_NPHASE, &phases, OPERAND(stream));
    if (phases == 0) return ZEMULT_OK;

    context->phase = 1;
    if (phases < 0) return ZEMULT_OK;
    const zemult_word *comp = span_at(context->host.ncomp, 0, 4);
    if (!comp) return ZEMULT_BAD_HOST_DATA;
    const double factor = context->effective_factor;
    for (;;) {
        CALL(context, ZEMULT_SHS_IPTYPE, &context->phase_type, OPERAND(stream), OPERAND(&context->phase));
        zemult_word phase_offset;
        CALL(context, ZEMULT_SHS_LPHASE, &phase_offset, OPERAND(stream), OPERAND(&context->phase));
        if (!add_word(context->inlet_location, phase_offset, &context->phase_inlet) ||
            !add_word(context->outlet_location, phase_offset, &context->phase_outlet) ||
            !add_word(comp[context->phase_type == 3 ? 1 : 0], 1, &context->phase_scaled_count) ||
            context->phase_scaled_count < 0) {
            return ZEMULT_BAD_HOST_DATA;
        }
        const zemult_word scaled = context->phase_scaled_count;
        zemult_status status = transfer(context, context->phase_inlet, context->phase_outlet,
                                        scaled, true, factor);
        if (status != ZEMULT_OK) return status;
        zemult_word phase_slots;
        CALL(context, ZEMULT_SHS_NPVAR, &phase_slots, OPERAND(stream), OPERAND(&context->phase));
        if (phase_slots > scaled) {
            zemult_word src, dst;
            if (!add_word(context->phase_inlet, scaled, &src) ||
                !add_word(context->phase_outlet, scaled, &dst)) {
                return ZEMULT_BAD_HOST_DATA;
            }
            status = transfer(context, src, dst, phase_slots - scaled, false, factor);
            if (status != ZEMULT_OK) return status;
        }
        if (comp[3] > 0) {
            zemult_word *src = plex_at(context, context->phase_inlet, 1);
            zemult_word *dst = plex_at(context, context->phase_outlet, 1);
            if (!src || !dst) return ZEMULT_BAD_HOST_DATA;
            CALL(context, ZEMULT_SHS_CASPSS, NULL, OPERAND(src), OPERAND(dst),
                 OPERAND(&context->phase_type));
        }
        const zemult_word phase = context->phase;
        if (!add_word(phase, 1, &context->phase)) return ZEMULT_BAD_HOST_DATA;
        if (phase >= phases) break;
    }
    return ZEMULT_OK;
}

/* 0x15af–0x1b54. Preserve the order and aliasing of the report operands. */
static zemult_status write_input_report(zemult_context *context, const zemult_usm01i_args *a)
{
    zemult_word *modr = context->modr;
    modr[0] = 0;
    modr[1] = 1;
    modr[2] = 2;
    modr[3] = 3;
    CALL(context, ZEMULT_UU_MODR01, NULL, OPERAND(a->arg14), OPERAND(a->inlet),
         OPERAND(a->arg16), OPERAND(a->outlet), OPERAND(a->arg10), OPERAND(a->arg11),
         OPERAND(a->arg12), OPERAND(a->factor), OPERAND(a->arg6), OPERAND(a->arg7),
         OPERAND(a->arg4), OPERAND(a->arg5.words), OPERAND(a->arg2), OPERAND(a->block_status.words),
         OPERAND(a->arg20), OPERAND(a->arg21), OPERAND(a->block), OPERAND(a->arg19),
         OPERAND(a->stream_flag), OPERAND(label_blank), OPERAND(&modr[0]), OPERAND(&modr[1]),
         OPERAND(&modr[2]), OPERAND(&modr[3]));

    const zemult_word *fles = span_at(context->host.fles, 13, 1);
    if (!fles || !a->factor) return ZEMULT_BAD_HOST_DATA;
    const uint64_t flags = UINT64_C(0x801208384ff00);
    const uint16_t header_format = 1;
    uint64_t io = 0;
    CALL(context, ZEMULT_FOR_WRITE_SEQ_FMT, NULL, OPERAND(&io), (uint32_t)*fles, flags,
         OPERAND(&header_format), 0, OPERAND(format_report_header));
    const uint16_t factor_format[] = {0x0130, 0x0001};
    const double factor = *a->factor;
    io = 0;
    CALL(context, ZEMULT_FOR_WRITE_SEQ_FMT, NULL, OPERAND(&io), (uint32_t)*fles, flags,
         OPERAND(factor_format), OPERAND(&factor), OPERAND(format_report_factor));

    zemult_word *initv = span_at(context->host.initv, 0, 2);
    zemult_word *global = span_at(context->host.global, 6, 2);
    zemult_word *sum = span_at(context->host.sumglb, 0, 4);
    if (!initv || !global || !sum) return ZEMULT_BAD_HOST_DATA;
#define SUMOUT(first, second, third, last) \
    CALL(context, ZEMULT_DMS_SUMOUT, NULL, OPERAND(first), OPERAND(second), OPERAND(third), OPERAND(last))
    SUMOUT(&zero, &four, label_id, initv);
    SUMOUT(&zero, &five, label_block, initv);
    SUMOUT(&zero, &four, label_mult_dset, initv);
    CALL(context, ZEMULT_DMS_QUALID, NULL, OPERAND(a->block), OPERAND(context->qualified_id),
         OPERAND(&context->qualified_count));
    zemult_word qualified_chars;
    if (__builtin_mul_overflow(context->qualified_count, global[0], &qualified_chars)) {
        return ZEMULT_BAD_HOST_DATA;
    }
    SUMOUT(&zero, &qualified_chars, context->qualified_id, initv);
    SUMOUT(&zero, &seven, label_blkstat, initv);
    SUMOUT(&zero, &eight, label_blkstat_internal, initv);
    SUMOUT(&one, &zero, &zero, initv);
    SUMOUT(&two, &zero, &zero, initv);
    SUMOUT(&global[1], &zero, &zero, initv);

    context->summary_id = sum[2];
    if (!add_word(sum[2], 1, &sum[2])) return ZEMULT_BAD_HOST_DATA;
    SUMOUT(&zero, &five, label_idset, initv);
    SUMOUT(&seven, &three, label_id, initv);
    SUMOUT(&zero, &zero, &context->summary_id, initv);
    SUMOUT(&three, &ten, label_properties, initv);
    SUMOUT(&one, &zero, &report_field, initv);
    SUMOUT(&two, &two, label_star, initv);
    SUMOUT(&global[1], &zero, &initv[1], initv);
    SUMOUT(&zero, &four, label_lset, initv);
    SUMOUT(&seven, &two, label_l, initv);

    sum[1] = sum[3];
    if (!add_word(sum[3], 1, &sum[3])) return ZEMULT_BAD_HOST_DATA;
    SUMOUT(&zero, &zero, &sum[1], initv);
    SUMOUT(&seven, &one, label_paren, initv);
    SUMOUT(&seven, &four, label_percent_id, initv);
    SUMOUT(&two, &zero, &context->summary_id, initv);
    SUMOUT(&global[1], &zero, &initv[1], initv);
    CALL(context, ZEMULT_ZREP_SUMBHD, NULL, OPERAND(a->block), OPERAND(label_mult_inp), OPERAND(&zero));
    SUMOUT(&seven, &one, label_paren, initv);
    SUMOUT(&two, &minus_one, &initv[1], a->factor);
    SUMOUT(&global[1], &zero, &zero, initv);
#undef SUMOUT

    CALL(context, ZEMULT_DMS_LOCATI, &context->block_location, OPERAND(a->block));
    zemult_word guide_at, buffer_at;
    if (!add_word(context->block_location, 55, &guide_at) ||
        !add_word(context->block_location, 36, &buffer_at)) {
        return ZEMULT_BAD_HOST_DATA;
    }
    const zemult_word *guide = plex_at(context, guide_at, 1);
    zemult_word *buffer = plex_at(context, buffer_at, 1);
    if (!guide || !buffer) return ZEMULT_BAD_HOST_DATA;
    context->report_data = *guide;
    if (context->report_data != 0) {
        CALL(context, ZEMULT_UU_WRTGUID, NULL, OPERAND(&one), OPERAND(&context->report_data),
             OPERAND(&four), OPERAND(label_mult_dset), OPERAND(&context->qualified_count),
             OPERAND(context->qualified_id));
    }
    CALL(context, ZEMULT_DMS_MSTAU, NULL, OPERAND(a->block));
    CALL(context, ZEMULT_ZREP_MBUFS, NULL, OPERAND(buffer));
    return ZEMULT_OK;
}

static zemult_status load_properties(zemult_context *context, const zemult_usm01i_args *a)
{
    const zemult_word *work = span_at(context->host.work, 0, 2);
    const zemult_word *indices = span_at(a->property_indices, 1, 2);
    zemult_word *flag = span_at(context->host.global, 32, 1);
    if (!work || !indices || !flag) return ZEMULT_BAD_HOST_DATA;
    zemult_word integer_at, real_at;
    if (!add_word(work[1], indices[0], &integer_at) ||
        !add_word(work[0], indices[1], &real_at)) {
        return ZEMULT_BAD_HOST_DATA;
    }
    zemult_word *integer_work = plex_at(context, integer_at, 1);
    zemult_word *real_work = plex_at(context, real_at, 1);
    if (!integer_work || !real_work) return ZEMULT_BAD_HOST_DATA;
    CALL(context, ZEMULT_PPPETP_ASPROP, NULL, OPERAND(a->arg14), OPERAND(a->arg16),
         OPERAND(a->stream_flag), OPERAND(a->arg19), OPERAND(a->inlet), OPERAND(a->outlet),
         OPERAND(integer_work), OPERAND(real_work), OPERAND(flag));
    return ZEMULT_OK;
}

static zemult_status negative_factor_notice(zemult_context *context, zemult_word *block_status)
{
    zemult_word *global = span_at(context->host.global, 7, 1);
    if (!global) return ZEMULT_BAD_HOST_DATA;
    zemult_word diagnosis;
    CALL(context, ZEMULT_DMS_IRRCHK, &diagnosis, OPERAND(label_usm01i),
         OPERAND(&one), OPERAND(&one), OPERAND(block_status), OPERAND(global),
         OPERAND(&zero), OPERAND(&zero), OPERAND(&two));
    if (diagnosis != 0) {
        if (!context->host.error_output) return ZEMULT_BAD_HOST_DATA;
        uint64_t io = 0;
        const uint16_t fmt[] = {0x0638, 0x0001};
        const struct format_text text = {800, context->host.error_output, 80, 0, NULL};
        CALL(context, ZEMULT_FOR_WRITE_INT_FMT, NULL, OPERAND(&io),
             UINT64_C(0x801208384ff00), OPERAND(fmt), OPERAND(&text),
             OPERAND(format_negative_factor));
        CALL(context, ZEMULT_DMS_ERRPRT, NULL, OPERAND(&two));
    }
    return ZEMULT_OK;
}

/* 0x1bc1–0x1eb1. Re-read the mode after the host call, as in the source. */
static zemult_status calculate(zemult_context *context, const zemult_usm01i_args *a)
{
    zemult_word *run = span_at(context->host.global, 32, 1);
    zemult_word *block_status = span_at(a->block_status, 0, 16);
    if (!run || !block_status || !a->stream_flag) return ZEMULT_BAD_HOST_DATA;
    if (*run != 0) {
        if (!a->factor) return ZEMULT_INVALID_ARGUMENT;
        if (*run != 2) block_status[4] = -9999;
        context->effective_factor = *a->factor;
        if (context->effective_factor < 0.0 && *a->stream_flag == 0) {
            context->effective_factor = 1.0;
            zemult_status status = negative_factor_notice(context, block_status);
            if (status != ZEMULT_OK) return status;
            block_status[4] = -2;
        }
        zemult_status status = multiply_stream(context, a->inlet, a->outlet);
        if (status != ZEMULT_OK) return status;
        if (block_status[4] == -9999) block_status[4] = 0;
        if (block_status[5] == 1) block_status[5] = 2;
        if (block_status[4] >= 0 && block_status[10] != 1) {
            zemult_word *bunry = span_at(context->host.bunry, 0, 16);
            zemult_word *balance = span_at(a->arg5, 6, 1);
            if (!bunry || !balance) return ZEMULT_BAD_HOST_DATA;
            context->report_limit[0] = 1.0;
            context->report_limit[1] = 1.0;
            for (size_t index = 0; index < 16; ++index) put_real(&bunry[index], 1.0);
            block_status[10] = 1;
            block_status[11] = 100;
            block_status[12] = 100; /* trunc((1.0 + 0.005) * 100.0), RVAs 0x4398–0x43a8 */
            CALL(context, ZEMULT_DMS_BLAPRU, NULL, OPERAND(&two), OPERAND(&one),
                 OPERAND(balance), OPERAND(a->arg5.words), OPERAND(&zero), OPERAND(bunry),
                 OPERAND(&context->pressure_error), OPERAND(&context->report_limit[1]),
                 OPERAND(&context->report_limit[0]));
        }
    }

    if (*a->stream_flag == 0) {
        CALL(context, ZEMULT_UU_FLSCOP, NULL, OPERAND(a->inlet), OPERAND(a->outlet), OPERAND(a->arg16));
    }
    if (!context->host.ipoly) return ZEMULT_BAD_HOST_DATA;
    if (*context->host.ipoly != 0) {
        CALL(context, ZEMULT_SHS_STRPLC, NULL, OPERAND(a->arg14), OPERAND(a->stream_flag),
             OPERAND(a->inlet), OPERAND(a->arg16), OPERAND(a->arg19), OPERAND(a->outlet));
    }

    zemult_status status = MULT_EUSM01(context, &block_status[4], &context->status_args[1],
                                      &context->status_args[0], &zero);
    if (status != ZEMULT_OK) return status;
    if (!context->host.rmiss) return ZEMULT_BAD_HOST_DATA;
    context->status_missing = *context->host.rmiss;
    CALL(context, ZEMULT_DMS_MSTAS1, NULL, OPERAND(a->block), OPERAND(&context->status_args[1]),
         OPERAND(&context->status_args[0]), OPERAND(&block_status[15]), OPERAND(&one),
         OPERAND(&context->status_missing));
    return ZEMULT_OK;
}

zemult_status MULT_USM01I(zemult_context *context, const zemult_usm01i_args *args)
{
    if (!context || !args) return ZEMULT_INVALID_ARGUMENT;
    const zemult_word *report_mode = span_at(context->host.rptglb, 0, 1);
    if (!report_mode) return ZEMULT_BAD_HOST_DATA;

    zemult_status status = *report_mode == 1
        ? write_input_report(context, args) : load_properties(context, args);
    if (status != ZEMULT_OK || *report_mode != 0) return status;
    return calculate(context, args);
}
