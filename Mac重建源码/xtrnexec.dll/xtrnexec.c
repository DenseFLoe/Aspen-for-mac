#include "xtrnexec.h"

#include <string.h>

enum {
    MAXWRK_38 = 0x38 / 8,
    MAXWRK_40 = 0x40 / 8,
    MAXWRK_60 = 0x60 / 8,
    GLOBAL_68 = 0x68 / 8,
    GLOBAL_B0 = 0xb0 / 8,
    GLOBAL_158 = 0x158 / 8,
    GLOBAL_1A8 = 0x1a8 / 8,
    SUMRPB_LIST = 0x18 / 8,
    SUMRPB_CURRENT = 0x20 / 8
};

static const uint64_t buffer_list_kind = 2;

static int has_file_bindings(const XtrnHost *host)
{
    return host && host->storage.dms_fles && host->storage.dms_maxwrk &&
           host->callbacks.unit_inquire && host->callbacks.unit_close;
}

static XtrnStatus close_open_unit(const XtrnHost *host, const uint64_t *unit)
{
    const XtrnCallbacks *ops = &host->callbacks;
    uint32_t open_flag = 0;
    if (ops->unit_inquire(host->context, *unit, &open_flag) != 0)
        return XTRN_INQUIRE_FAILED;

    /* The PE reads DMS_FLES again for CLOSE and forwards the low 32 bits. */
    if ((open_flag & 1) && ops->unit_close(host->context, (uint32_t)*unit, 1) != 0)
        return XTRN_CLOSE_FAILED;
    return XTRN_OK;
}

static XtrnStatus close_files(const XtrnHost *host, const uint64_t *fixed_units, size_t count)
{
    XtrnStatus status = XTRN_OK;
    const uint64_t *units = host->storage.dms_fles;
    for (size_t i = 0; i < XTRN_DMS_FLES_WORDS; ++i) {
        if (i == 12 || units[i] == 0)
            continue;
        XtrnStatus next = close_open_unit(host, &units[i]);
        if (status == XTRN_OK)
            status = next;
    }
    for (size_t i = 0; i < count; ++i) {
        XtrnStatus next = close_open_unit(host, &fixed_units[i]);
        if (status == XTRN_OK)
            status = next;
    }
    return status;
}

XtrnStatus XTRN_EDIT(const XtrnHost *host, void *arg1, uint64_t *arg2, void *arg3)
{
    if (!arg2)
        return XTRN_INVALID_ARGUMENT;
    if (!has_file_bindings(host))
        return XTRN_MISSING_HOST;

    const XtrnCallbacks *ops = &host->callbacks;
    if (!ops->ap_sa_init || !ops->ap_sa_itr || !ops->ppexec_updrtn)
        return XTRN_MISSING_HOST;

    ops->ap_sa_init(host->context, arg1, arg3);
    host->storage.dms_maxwrk[MAXWRK_60] = 1;
    *arg2 = 0;
    ops->ap_sa_itr(host->context, arg1, arg2, arg3);
    ops->ppexec_updrtn(host->context);

    static const uint64_t units[] = {47, 42, 43, 41, 49};
    return close_files(host, units, sizeof units / sizeof units[0]);
}

static int has_slave_bindings(const XtrnHost *host)
{
    if (!has_file_bindings(host))
        return 0;

    const XtrnStorage *s = &host->storage;
    const XtrnCallbacks *ops = &host->callbacks;
    if (!host->slave_scratch || !s->dms_ppslv || !s->dms_icrd ||
        !s->dms_pperr1 || !s->dms_pperr2 || !s->dms_global || !s->dms_thread ||
        !s->dms_cmdarg || !s->dms_errtwo || !s->dms_sumrpb || !s->dms_iapqit ||
        !s->dms_vmm2 || !s->dms_plex || !s->dms_ncomp || !s->pputl_opset ||
        !s->ppexec_ireten || !s->ppexec_iwnc || !s->ppexec_reten ||
        !ops->getcurtid_f || !ops->dms_set_productcode || !ops->dms_aspenc ||
        !ops->dms_whrami || !ops->dms_apopen || !ops->dms_apcwrk ||
        !ops->dms_create_buffer_list || !ops->dms_set_buffer_name ||
        !ops->dms_set_current_buffer || !ops->dms_set_buffer_as_header_by_index ||
        !ops->it_itsub || !ops->ap_intsim || !ops->dms_clrcmn || !ops->ppexec_apload ||
        !ops->ppexec_ldstw || !ops->dms_locati || !ops->dms_stretn || !ops->dms_allocm)
        return 0;

    for (size_t i = 0; i < XTRN_WNC_WORDS; ++i)
        if (!s->ppexec_wnc[i])
            return 0;
    return 1;
}

static uint64_t initialize_slave(const XtrnHost *host, const char *command,
                                 void *product_code, const uint64_t *version)
{
    const XtrnStorage *s = &host->storage;
    const XtrnCallbacks *ops = &host->callbacks;
    void *ctx = host->context;

    *s->dms_icrd = 1;
    s->dms_pperr1[0] = 30;
    s->dms_pperr1[1] = 1;
    s->dms_pperr1[0x710 / 8] = 50;
    s->dms_pperr1[0x718 / 8] = 1;
    s->dms_pperr2[0] = 40;
    s->dms_pperr2[1] = 1;
    s->dms_global[GLOBAL_158] = 0;
    s->dms_global[GLOBAL_B0] = 0;
    s->dms_global[GLOBAL_1A8] = 7;
    *s->dms_thread = ops->getcurtid_f(ctx);
    ops->dms_set_productcode(ctx, product_code);

    char blank_field[160];
    memset(blank_field, ' ', sizeof blank_field);
    uint64_t magnitude = *version;
    if (magnitude >> 63)
        magnitude = UINT64_C(0) - magnitude;
    uint64_t aspenc_version = magnitude;
    ops->dms_aspenc(ctx, &aspenc_version, product_code, blank_field);
    ops->dms_whrami(ctx);

    memmove(s->dms_cmdarg, command, XTRN_COMMAND_BYTES);
    s->dms_cmdarg[XTRN_COMMAND_BYTES] = ' ';

    static const int64_t open_mode = -2;
    uint64_t saved_maxwrk = s->dms_maxwrk[0];
    ops->dms_apopen(ctx, &open_mode);
    s->dms_maxwrk[0] = saved_maxwrk;
    s->dms_maxwrk[MAXWRK_60] = 1;
    s->dms_errtwo[0x1b8 / 8] = UINT64_MAX;

    static const uint64_t ordinary_work = 1001, header_index = 1, ordinary_index = 0;
    static const char header_default[] = "HEADERDEFAULT";
    const char *default_name = header_default + 6;
    int64_t work_size = 0x20000;
    uint64_t *work_argument = &host->slave_scratch->apcwrk_word;
    ops->dms_apcwrk(ctx, &ordinary_work, &work_size, work_argument, work_argument);
    ops->dms_apcwrk(ctx, &header_index, &work_size, work_argument, work_argument);
    if (work_size / 2 > (int64_t)s->dms_global[GLOBAL_68])
        s->dms_global[GLOBAL_68] = (uint64_t)(work_size / 2);

    uint64_t *list = &s->dms_sumrpb[SUMRPB_LIST];
    *list = ops->dms_create_buffer_list(ctx, &buffer_list_kind);
    ops->dms_set_buffer_name(ctx, list, &ordinary_index, default_name, 7);
    ops->dms_set_buffer_name(ctx, list, &header_index, header_default, 6);
    s->dms_sumrpb[SUMRPB_CURRENT] = ops->dms_set_current_buffer(ctx, list, default_name, 7);
    ops->dms_set_buffer_as_header_by_index(ctx, list, &header_index, &header_index);
    ops->it_itsub(ctx, &ordinary_index);
    return magnitude;
}

static XtrnStatus load_slave(const XtrnHost *host, uint64_t magnitude)
{
    const XtrnStorage *s = &host->storage;
    const XtrnCallbacks *ops = &host->callbacks;
    void *ctx = host->context;

    ops->ap_intsim(ctx);
    s->dms_vmm2[0x30 / 8] = (s->dms_ppslv[1] == 1 || magnitude >= 402) ? 1 : 4;
    ops->dms_clrcmn(ctx);
    ops->ppexec_apload(ctx);
    ops->ppexec_ldstw(ctx);

    uint64_t lookup_index = ops->dms_locati(ctx, &buffer_list_kind) + 0x328 / 8;
    if (lookup_index >= s->dms_plex_words)
        return XTRN_PLEX_RANGE;
    uint64_t lookup_key = s->dms_plex[lookup_index];
    uint64_t first_word = ops->dms_locati(ctx, &lookup_key) - 1;
    if (first_word >= s->dms_plex_words ||
        s->dms_plex_words - first_word < XTRN_OPSET_WORDS)
        return XTRN_PLEX_RANGE;

    /* The PE uses forward QWORD loads and stores. */
    for (size_t i = 0; i < XTRN_OPSET_WORDS; ++i)
        s->pputl_opset[i] = s->dms_plex[first_word + i];

    uint64_t *stretn = host->slave_scratch->stretn_words;
    uint64_t *allocm = host->slave_scratch->allocm_words;
    ops->dms_stretn(ctx, &stretn[0], &stretn[1], &stretn[2], &stretn[3], &stretn[4]);
    uint64_t components = *s->dms_ncomp;
    uint64_t first_size = stretn[1] + components + 6;
    uint64_t second_size = stretn[0] + components * 16 + 31;
    ops->dms_allocm(ctx, &first_size, &second_size, &s->ppexec_ireten[1],
                   &allocm[0], &allocm[1], &allocm[2]);

    uint64_t iwnc = allocm[0] - 1;
    *s->ppexec_iwnc = iwnc;
    components = *s->dms_ncomp;
    s->ppexec_ireten[0] = iwnc + components;
    uint64_t offset = allocm[1] - 1;
    for (size_t i = 0; i < XTRN_WNC_WORDS; ++i) {
        *s->ppexec_wnc[i] = offset;
        offset += components;
    }
    *s->ppexec_reten = offset;
    return XTRN_OK;
}

XtrnStatus PPEXEC_PPSLAVEIT(const XtrnHost *host, const char *command, size_t command_size,
                           void *product_code, const uint64_t *work_40,
                           const uint64_t *work_38, const uint64_t *version,
                           const uint64_t *slave_mode, const uint64_t *slave_option)
{
    if (!command || command_size < XTRN_COMMAND_BYTES || !work_40 || !work_38 ||
        !version || !slave_mode || !slave_option)
        return XTRN_INVALID_ARGUMENT;
    if (!has_slave_bindings(host))
        return XTRN_MISSING_HOST;

    const XtrnStorage *s = &host->storage;
    s->dms_ppslv[0] = 1;
    s->dms_ppslv[1] = *slave_mode;
    s->dms_ppslv[2] = *slave_option;
    s->dms_maxwrk[MAXWRK_38] = *work_38;
    s->dms_maxwrk[MAXWRK_40] = *work_40;
    s->dms_maxwrk[0] = (*version >> 63) * 2;

    uint64_t magnitude = initialize_slave(host, command, product_code, version);
    XtrnStatus status = XTRN_OK;
    if (*s->dms_iapqit != 6 && *s->dms_iapqit != 8)
        status = load_slave(host, magnitude);

    static const uint64_t units[] = {47, 42, 41};
    XtrnStatus cleanup_status = close_files(host, units, sizeof units / sizeof units[0]);
    return status == XTRN_OK ? cleanup_status : status;
}
