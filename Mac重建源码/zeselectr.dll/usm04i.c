#include "internal.h"

#include <limits.h>

static const int64_t four = 4, five = 5, seven = 7, eight = 8, ten = 10, record_type = 263;

static ZeselectrResult write_selected(const ZeselectrHost *host, ZeselectrRecordKind kind,
                                      int32_t unit, int64_t stream_location)
{
    const int64_t *first = plex_word(host, stream_location, 4);
    const int64_t *second = plex_word(host, stream_location, 5);
    if (!first || !second || stream_location <= 0)
        return ZESELECTR_HOST_DATA;
    const ZeselectrRecord record = {.kind = kind, .unit = unit, .stream_name = {*first, *second}};
    return host->write_record(host->user, &record) ? ZESELECTR_HOST_IO : ZESELECTR_OK;
}

/* LOCATS consumes one entry of the Fortran inlet vector. */
static int64_t *select_inlet(const ZeselectrRun *run, int64_t count, int64_t sequence)
{
    if (count < 1 || (uint64_t)count > run->inlet_capacity)
        return NULL;
    const int64_t selected = (sequence < 1 || sequence > count) ? 1 : sequence;
    return (int64_t *)run->arg[14] + (selected - 1);
}

static ZeselectrResult write_summary(const ZeselectrHost *host, const ZeselectrRun *run)
{
    const ZeselectrCommons *common = &host->common;
    if (!common->summary_global || !common->initv || !common->summary_unit ||
        !common->nchar || !common->imiss || !host->modr01 || !host->locats ||
        !host->write_record || !host->qualid || !host->sumout || !host->wrtguid ||
        !host->locati || !host->mstau || !host->sumbhd || !host->mbufs)
        return ZESELECTR_MISSING_HOST;

    int64_t setup[] = {0, 1, 2, 3};
    char blank[] = "                ";
    void *forwarded[] = {
        run->arg[13], run->arg[14], run->arg[15], run->arg[16],
        run->arg[9], run->arg[10], run->arg[11], run->arg[12],
        run->arg[5], run->arg[6], run->arg[3], run->arg[4],
        run->arg[1], run->arg[2], run->arg[19], run->arg[20],
        run->arg[0], run->arg[18], run->arg[17], blank,
        &setup[0], &setup[1], &setup[2], &setup[3],
    };
    host->modr01(host->user, forwarded);

    const ZeselectrRecord header = {.kind = ZESELECTR_INPUT_DATA_HEADER, .unit = (int32_t)*common->summary_unit};
    if (host->write_record(host->user, &header))
        return ZESELECTR_HOST_IO;
    int64_t *inlet = select_inlet(run, *(const int64_t *)run->arg[13], *(const int64_t *)run->arg[10]);
    if (!inlet)
        return ZESELECTR_INVALID_ARGUMENT;
    int64_t stream_location = 0, second = 0, third = 0, fourth = 0;
    host->locats(host->user, inlet, &stream_location, &second, &third, &fourth);
    ZeselectrResult result = write_selected(host, ZESELECTR_SUMMARY_SELECTED_STREAM, header.unit, stream_location);
    if (result != ZESELECTR_OK)
        return result;

    void *const user = host->user;
    void *const buffer = common->initv;
    int64_t block_name[89] = {0};
    int64_t length = 0;
    host->sumout(user, &zero, &four, "DSET    ", buffer);
    host->sumout(user, &zero, &five, "BLOC    K       ", buffer);
    host->sumout(user, &zero, &eight, "SELE    CTOR    ", buffer);
    host->qualid(user, run->arg[0], block_name, &length);
    int64_t encoded_length;
    if (length < 0 || __builtin_mul_overflow(length, *common->nchar, &encoded_length) ||
        encoded_length < 0 || (uint64_t)encoded_length > sizeof(block_name) ||
        (uint64_t)length > sizeof(block_name) / sizeof(block_name[0]))
        return ZESELECTR_HOST_DATA;
    host->sumout(user, &zero, &encoded_length, block_name, buffer);
    host->sumout(user, &zero, &seven, "BLKS    TAT     ", buffer);
    host->sumout(user, &zero, &eight, "@BLK    STAT    ", buffer);
    host->sumout(user, &one, &zero, &zero, buffer);
    host->sumout(user, &two, &zero, &zero, buffer);
    host->sumout(user, common->imiss, &zero, &zero, buffer);

    const int64_t block_location = host->locati(user, run->arg[0]);
    const int64_t *guid_slot = plex_word(host, block_location, 54);
    if (!guid_slot || block_location < 0)
        return ZESELECTR_HOST_DATA;
    int64_t guid = *guid_slot;
    if (guid)
        host->wrtguid(user, &one, &guid, &eight, "SELE    CTOR    ", &length, block_name);
    host->mstau(user, run->arg[0]);

    int64_t *const summary = common->summary_global;
    const char blank_word[] = "        ";
    const void *const idummy = (const char *)buffer + 8;
    host->sumout(user, &zero, &five, "IDSE    T       ", buffer);
    host->sumout(user, &seven, &three, "ID_     ", buffer);
    host->sumout(user, &zero, &zero, &summary[2], buffer);
    host->sumout(user, &three, &ten, "PROP    ERTI    ES      ", buffer);
    if (summary[2] == INT64_MAX)
        return ZESELECTR_HOST_DATA;
    ++summary[2];
    host->sumout(user, &one, &zero, &record_type, buffer);
    host->sumout(user, &two, &two, "*6      ", buffer);
    host->sumout(user, common->imiss, &zero, idummy, buffer);
    host->sumout(user, &zero, &four, "LSET    ", buffer);
    host->sumout(user, &seven, &two, "L_      ", buffer);
    host->sumout(user, &zero, &zero, &summary[3], buffer);
    host->sumout(user, &one, &one, blank_word, buffer);
    host->sumout(user, &seven, &four, "%ID_    ", buffer);
    if (summary[2] == INT64_MIN)
        return ZESELECTR_HOST_DATA;
    const int64_t last_idset = summary[2] - 1;
    host->sumout(user, &two, &zero, &last_idset, buffer);
    host->sumout(user, common->imiss, &zero, idummy, buffer);
    if (summary[3] == INT64_MAX)
        return ZESELECTR_HOST_DATA;
    summary[1] = summary[3];
    ++summary[3];
    host->sumbhd(user, run->arg[0], "RES_    STRM    ", &zero);
    host->sumout(user, &zero, &one, "(       ", buffer);
    const int64_t *name_slot = plex_word(host, stream_location, 4);
    if (!name_slot || !plex_word(host, stream_location, 5))
        return ZESELECTR_HOST_DATA;
    host->sumout(user, &five, &eight, name_slot, buffer);
    host->sumout(user, &two, &one, blank_word, buffer);
    host->sumout(user, common->imiss, &zero, idummy, buffer);
    int64_t *flush_slot = plex_word(host, block_location, 35);
    if (!flush_slot)
        return ZESELECTR_HOST_DATA;
    host->mbufs(user, flush_slot);
    return ZESELECTR_OK;
}

static int64_t *work_slot(const ZeselectrHost *host, int64_t base, int64_t relative)
{
    if (base == INT64_MIN)
        return NULL;
    return plex_word(host, base - 1, relative);
}

static ZeselectrResult run_model(const ZeselectrHost *host, const ZeselectrRun *run,
                                 int64_t sequence, int64_t *inlet, int64_t *control)
{
    const ZeselectrCommons *common = &host->common;
    if (!common->lrwor || !common->liwor || !common->jrflag || !common->ipoly || !host->asprop)
        return ZESELECTR_MISSING_HOST;
    if (!run->arg[8] || run->property_work_words < 3 || !run->arg[16] || !run->arg[17])
        return ZESELECTR_INVALID_ARGUMENT;
    const int64_t *work = run->arg[8];
    int64_t *integer_work = work_slot(host, *common->liwor, work[1]);
    int64_t *real_work = work_slot(host, *common->lrwor, work[2]);
    if (!integer_work || !real_work)
        return ZESELECTR_HOST_DATA;

    if (sequence < 1 || sequence > *(const int64_t *)run->arg[13]) {
        if (!host->irrchk || !common->imiss)
            return ZESELECTR_MISSING_HOST;
        if (host->irrchk(host->user, "USM0    4I      ", &one, &one, control,
                         common->imiss, &zero, &zero, &two)) {
            if (!host->write_record || !host->errprt)
                return ZESELECTR_MISSING_HOST;
            const ZeselectrRecord warning = {.kind = ZESELECTR_INLET_WARNING, .inlet = 1};
            if (host->write_record(host->user, &warning))
                return ZESELECTR_HOST_IO;
            host->errprt(host->user, &three);
        }
        control[4] = -2;
    }

    int64_t *outlet = run->arg[16];
    host->asprop(host->user, &one, run->arg[15], &zero, run->arg[18],
                 inlet, outlet, integer_work, real_work, common->jrflag);
    if (*common->report_flag != 0)
        return ZESELECTR_OK;

    if (*common->jrflag != 0) {
        if (!host->locats || !host->aps_cpy)
            return ZESELECTR_MISSING_HOST;
        if (*common->jrflag != 2)
            control[4] = -9999;
        int64_t location = 0, inlet_second = 0, inlet_third = 0, fourth = 0;
        host->locats(host->user, inlet, &location, &inlet_second, &inlet_third, &fourth);
        if (control[0] >= 4) {
            if (!host->write_record || !common->report_unit)
                return ZESELECTR_MISSING_HOST;
            ZeselectrResult result = write_selected(host, ZESELECTR_REPORT_SELECTED_STREAM,
                                                     (int32_t)*common->report_unit, location);
            if (result != ZESELECTR_OK)
                return result;
        }
        int64_t outlet_second = 0, outlet_third = 0;
        host->locats(host->user, outlet, &location, &outlet_second, &outlet_third, &fourth);
        host->aps_cpy(host->user, &outlet_third, &inlet_second, &outlet_second);
        if (control[5] == 1)
            control[5] = 2;
        if (control[4] == -9999)
            control[4] = 0;

        if (control[10] != 1) {
            if (!host->blapru || !common->bunry || !host->state)
                return ZESELECTR_MISSING_HOST;
            if (!run->arg[4] || run->property_input_words < 7)
                return ZESELECTR_INVALID_ARGUMENT;
            double first = 1.0, second = 1.0;
            for (size_t i = 0; i < 16; ++i)
                common->bunry[i] = 1.0;
            control[10] = 1;
            control[11] = 100;
            control[12] = (int64_t)((1.0 + 0.005) * 100.0);
            host->blapru(host->user, &two, &one, (int64_t *)run->arg[4] + 6, run->arg[4], &zero,
                         common->bunry, &host->state->bound_scratch, &first, &second);
        }
    }
    if (*(const int64_t *)run->arg[17] == 0) {
        if (!host->flscop)
            return ZESELECTR_MISSING_HOST;
        host->flscop(host->user, inlet, outlet, run->arg[15]);
    }
    if (*common->ipoly) {
        if (!host->strplc)
            return ZESELECTR_MISSING_HOST;
        host->strplc(host->user, &one, &zero, inlet, run->arg[15], run->arg[18], outlet);
    }
    if (!host->state || !host->common.rmiss || !host->mstas1)
        return ZESELECTR_MISSING_HOST;
    return post_status(host, run->arg[0], &control[4], &host->state->run_status_argument,
                       &host->state->run_status_detail, &control[15], &one);
}

ZeselectrResult SELT_USM04I(const ZeselectrHost *host, const ZeselectrRun *run)
{
    if (!host || !run || !run->arg[0] || !run->arg[10] || !run->arg[13] || !run->arg[14])
        return ZESELECTR_INVALID_ARGUMENT;
    if (!host->common.plex || !host->common.report_flag)
        return ZESELECTR_MISSING_HOST;
    const int64_t count = *(const int64_t *)run->arg[13];
    const int64_t sequence = *(const int64_t *)run->arg[10];
    int64_t *inlet = select_inlet(run, count, sequence);
    if (!inlet)
        return ZESELECTR_INVALID_ARGUMENT;
    if (*host->common.report_flag == 1)
        return write_summary(host, run);
    if (!run->arg[2] || run->control_words < 16)
        return ZESELECTR_INVALID_ARGUMENT;
    return run_model(host, run, sequence, inlet, run->arg[2]);
}
