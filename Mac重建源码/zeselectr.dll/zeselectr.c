#include "internal.h"

#include <string.h>

const int64_t zero = 0, one = 1, two = 2, three = 3;

int64_t *plex_word(const ZeselectrHost *host, int64_t base, int64_t offset)
{
    int64_t index;
    if (!host->common.plex || __builtin_add_overflow(base, offset, &index) ||
        index < 0 || (uint64_t)index >= host->common.plex_words)
        return NULL;
    return &host->common.plex[index];
}

int64_t *plex_indirect(const ZeselectrHost *host, int64_t key, int64_t offset, int64_t adjustment)
{
    int64_t *displacement = plex_word(host, key, offset);
    int64_t base;
    if (!displacement || key <= 0 || __builtin_add_overflow(key, adjustment, &base))
        return NULL;
    return plex_word(host, base, *displacement);
}

ZeselectrResult SELTUTL_CHECK_EOFORM(const ZeselectrHost *host, int64_t *form, const int64_t *check)
{
    if (!host || !form)
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->common.imiss)
        return ZESELECTR_MISSING_HOST;
    if (*form == *host->common.imiss) {
        *form = 1;
        return ZESELECTR_OK;
    }
    if (*form != 0)
        return ZESELECTR_OK;
    if (!check)
        return ZESELECTR_INVALID_ARGUMENT;
    if (*check) {
        if (!host->irrchk || !host->common.idiag)
            return ZESELECTR_MISSING_HOST;
        const int64_t display = host->irrchk(host->user, "CKEO    FM      ", &three, &one,
                                            host->common.idiag, host->common.imiss,
                                            &zero, &zero, &two);
        if (display == 1) {
            if (!host->write_record || !host->errprt)
                return ZESELECTR_MISSING_HOST;
            ZeselectrRecord record = {.kind = ZESELECTR_EOFORM_WARNING};
            memcpy(record.rejected_form, "V3              ", sizeof(record.rejected_form));
            memcpy(record.replacement_form, "STAN    DARD    ", sizeof(record.replacement_form));
            if (host->write_record(host->user, &record))
                return ZESELECTR_HOST_IO;
            host->errprt(host->user, &two);
        }
    }
    *form = 1;
    return ZESELECTR_OK;
}

ZeselectrResult SELTUTL_INQ_SPECS(const ZeselectrHost *host, void *block, int64_t *spec)
{
    if (!host || !block || !spec)
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->locati)
        return ZESELECTR_MISSING_HOST;
    const int64_t key = host->locati(host->user, block);
    if (key == 0)
        return ZESELECTR_OK;
    if (!host->common.plex)
        return ZESELECTR_MISSING_HOST;
    int64_t *slot = plex_indirect(host, key, 12, -1);
    if (!slot)
        return ZESELECTR_HOST_DATA;
    *spec = *slot;
    return ZESELECTR_OK;
}

ZeselectrResult SELTUTL_UPDATE(const ZeselectrHost *host, void *block, const int64_t *spec)
{
    if (!host || !block || !spec)
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->locatm || !host->common.plex)
        return ZESELECTR_MISSING_HOST;
    int64_t key = 0, second = 0, third = 0;
    host->locatm(host->user, block, &key, &second, &third);
    int64_t *slot = plex_indirect(host, key, 12, -1);
    if (!slot)
        return ZESELECTR_HOST_DATA;
    *slot = *spec;
    return ZESELECTR_OK;
}

ZeselectrResult SELT_EUSM04(const ZeselectrHost *host, int64_t *status,
                           void *arg2, void *arg3, void *arg4)
{
    if (!host || !status)
        return ZESELECTR_INVALID_ARGUMENT;
    if (*status >= -1099 && *status <= -1001) {
        if (!host->eoerr)
            return ZESELECTR_MISSING_HOST;
        int64_t code = *status + 1000;
        host->eoerr(host->user, &code);
    } else {
        if (!host->stat01)
            return ZESELECTR_MISSING_HOST;
        static const struct {
            int64_t layout[4];
            int64_t zero_feed_words;
            char zero_feed[40 + 1];
            char padding[87];
            int64_t invalid_inlet_words;
            char invalid_inlet[88 + 1];
        } messages = {
            {0, 2, 0, 0}, 5, "ZERO     FEE    D TO     BLO    CK      ", {0},
            11, "SELE    CTED     STR    EAM     IS N    OT A     VAL    ID I    NLET    S TR    EAM     "
        };
        host->stat01(host->user, status, &messages.zero_feed_words, messages.layout, &two, arg4, arg2, arg3);
    }
    return ZESELECTR_OK;
}

ZeselectrResult post_status(const ZeselectrHost *host, void *block, int64_t *status,
                            int64_t *stat_arg, int64_t *detail, const int64_t *dimension,
                            const int64_t *mode)
{
    ZeselectrResult result = SELT_EUSM04(host, status, stat_arg, detail, (void *)&zero);
    if (result != ZESELECTR_OK)
        return result;
    double rmiss = *host->common.rmiss;
    int64_t report = 1;
    host->mstas1(host->user, block, mode, detail, dimension, &report, &rmiss);
    return ZESELECTR_OK;
}

ZeselectrResult SELTUTL_POST_UPDATE(const ZeselectrHost *host, void *block)
{
    if (!host || !block)
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->state || !host->locatm || !host->common.plex || !host->common.rmiss || !host->mstas1)
        return ZESELECTR_MISSING_HOST;
    int64_t key = 0, second = 0, third = 0;
    host->locatm(host->user, block, &key, &second, &third);
    int64_t *slot = plex_indirect(host, key, 4, 3);
    if (!slot)
        return ZESELECTR_HOST_DATA;
    const int64_t indefinite = -1;
    int64_t status = *slot, stat_arg = 0;
    return post_status(host, block, &status, &stat_arg, &host->state->post_status_detail,
                       &indefinite, &three);
}

static size_t first_blank(const char *field, size_t length)
{
    if (!length)
        return 0;
    const char *blank = memchr(field, ' ', length);
    return blank ? (size_t)(blank - field) : length;
}

static size_t append_field(char *output, size_t capacity, size_t used, const char *value, size_t length)
{
    size_t count = length < capacity - used ? length : capacity - used;
    if (count)
        memmove(output + used, value, count);
    return used + count;
}

ZeselectrResult SELT_SELT_SETEON(const ZeselectrHost *host, int64_t kind, void *vector,
                                char *output, size_t output_length, const char *input, size_t input_length)
{
    if (!host || !vector || (!output && output_length) || (!input && input_length))
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->kidvec)
        return ZESELECTR_MISSING_HOST;
    if (output_length)
        memset(output, ' ', output_length);
    const int64_t id = host->kidvec(host->user, vector, "STRE    AM              ", &three,
                                    &one, &three, &one, &one);
    if (id == 0)
        return ZESELECTR_OK;
    if (id < 0 || id > 2)
        return ZESELECTR_HOST_DATA;
    static const char suffix[2][2][26] = {
        {"SELECTOR_SWITCH          ", {0}},
        {"SELECTOR_SWITCH          ", {0}},
    };
    const char *name = suffix[kind == 3][id - 1];
    size_t used = append_field(output, output_length, 0, input, first_blank(input, input_length));
    used = append_field(output, output_length, used, ".BLK.", 5);
    append_field(output, output_length, used, name, first_blank(name, 25));
    return ZESELECTR_OK;
}
