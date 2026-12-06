#include "zedupl.h"

#include <stdlib.h>

#define EXPORT __attribute__((visibility("default")))

enum {
    GLOBAL_LDIAG = 5,
    GLOBAL_NCHAR = 6,
    GLOBAL_IMISS = 7,
    GLOBAL_JRFLAG = 32,
    IREFGL_IPOLY = 4,
    STATUS_CODE = 4,
    STATUS_FLAG = 5,
    STATUS_BALANCE = 10,
    STATUS_BALANCE_SCALE = 11,
    STATUS_BALANCE_LIMIT = 12,
    STREAM_BALANCE = 6,
    PLEX_MESSAGE_OFFSET = 35,
    PLEX_GUID_OFFSET = 54,
    NO_FEED_SENTINEL = -9999
};

static const int64_t minus_one = -1, zero = 0, one = 1, two = 2, three = 3;
static const int64_t four = 4, five = 5, seven = 7, eight = 8;

static const struct {
    int64_t word_count;
    char words[152];
} status_messages = {5, "ZERO     FEE    D TO     BLO    CK      "};

static const char report_blank[32] = "                ";
static const char report_connect[] = "CONN    ECT     ";
static const char report_dupl[] = "DUPL    ";
static const char report_dset[] = "DSET    ";
static const char report_atblkstat[] = "@BLK    STAT    ";
static const char report_blkstat[] = "BLKS    TAT     ";
static const char report_block[] = "BLOC    K       ";
static const char check_eofm[] = "CKEO    FM      ";

static const char unavailable[] = "V3 EO FORMULATION NOT AVAILABLE.";
static const char fallback[] = "STANDARD EO FORMULATION WILL BE USED INSTEAD.";
static const ZeduplWarning form_warning = {
    unavailable, sizeof(unavailable) - 1, fallback, sizeof(fallback) - 1, 800, 80, 2
};

struct Zedupl {
    ZeduplHost host;
    int64_t eo_status_scratch[4];
    int64_t balance_state;
    double balance_factor1;
    double balance_factor2;
    double run_missing;
    int64_t guide_value;
    int64_t report_flags[4];
    int64_t qualified_id[16];
    int64_t qualified_length;
    int64_t run_stat_aux;
    int64_t outlet_state;
    int64_t outlet_id;
    int64_t stream_location[4];
    int64_t run_stat_mode;
    int64_t block_locations[22];
    double update_missing;
    int64_t update_locations[3];
    int64_t update_phase;
    int64_t update_stat_aux;
    int64_t update_stat_mode;
    int64_t update_stat_code;
};

#define REQUIRE_DEPENDENCY(value) do { \
    if (!(value)) return ZEDUPL_MISSING_DEPENDENCY; \
} while (0)

#define DISPATCH(prefix, routine, ...) do { \
    ZeduplRoutineFn callback = s->host.routines[ZEDUPL_##routine]; \
    REQUIRE_DEPENDENCY(callback); \
    const void *const operands[] = {__VA_ARGS__}; \
    prefix callback(s->host.context, sizeof(operands) / sizeof(operands[0]), operands); \
} while (0)

#define CALL(routine, ...) DISPATCH((void), routine, __VA_ARGS__)

#define QUERY(result, routine, ...) DISPATCH(result =, routine, __VA_ARGS__)

static int64_t *plex_at(Zedupl *s, int64_t base, int64_t offset)
{
    int64_t index;
    if (__builtin_add_overflow(base, offset, &index) ||
        index < 0 || (uint64_t)index >= s->host.plex_count) {
        return NULL;
    }
    return s->host.plex + index;
}

EXPORT Zedupl *zedupl_create(const ZeduplHost *host)
{
    if (host == NULL) {
        return NULL;
    }
    Zedupl *session = calloc(1, sizeof(*session));
    if (session != NULL) {
        session->host = *host;
    }
    return session;
}

EXPORT void zedupl_destroy(Zedupl *session)
{
    free(session);
}

EXPORT ZeduplStatus DUPL_EUSM02(Zedupl *s, const int64_t *code,
                                void *arg2, void *arg3, const void *arg4)
{
    if (s == NULL || code == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    if (*code >= -1099 && *code <= -1001) {
        int64_t error = *code + 1000;
        CALL(UU_EOERR, &error);
    } else {
        CALL(UU_STAT01, code, &status_messages, s->eo_status_scratch, &one, arg4, arg2, arg3);
    }
    return ZEDUPL_OK;
}

EXPORT ZeduplStatus DUPLUTL_CHECK_EOFORM(Zedupl *s, void *block, int64_t *form)
{
    if (s == NULL || block == NULL || form == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    REQUIRE_DEPENDENCY(s->host.global);
    REQUIRE_DEPENDENCY(s->host.routines[ZEDUPL_PDFBLK_LOCATB]);

    const int64_t initial = *form;
    const int64_t missing = s->host.global[GLOBAL_IMISS];
    if (initial == missing) {
        *form = 1;
    }

    int64_t *p = s->block_locations;
    CALL(PDFBLK_LOCATB, block, p, p + 1, p + 2, p + 3, p + 4, p + 5, p + 6,
         p + 7, p + 8, p + 9, p + 10, p + 11, p + 12, p + 13, p + 14,
         p + 15, p + 16, p + 17, p + 18, p + 19, p + 20, p + 21);

    if (initial != missing && initial == 0) {
        int64_t permit;
        QUERY(permit, DMS_IRRCHK, check_eofm, &four, &three,
              s->host.global + GLOBAL_LDIAG, s->host.global + GLOBAL_IMISS,
              &zero, &zero, &two);
        if (permit == 1) {
            REQUIRE_DEPENDENCY(s->host.write_warning);
            REQUIRE_DEPENDENCY(s->host.routines[ZEDUPL_DMS_ERRPRT]);
            ZeduplStatus rc = s->host.write_warning(s->host.context, &form_warning);
            if (rc != ZEDUPL_OK) {
                return rc;
            }
            CALL(DMS_ERRPRT, &two);
        }
        *form = 1;
    }
    return ZEDUPL_OK;
}

EXPORT ZeduplStatus DUPLUTL_POST_UPDATE(Zedupl *s, void *block)
{
    if (s == NULL || block == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    REQUIRE_DEPENDENCY(s->host.plex);
    int64_t *location = s->update_locations;
    CALL(DMS_LOCATM, block, location, location + 1, location + 2);

    s->update_phase = 1;
    s->update_stat_mode = 0;
    int64_t *offset = plex_at(s, location[0], 4);
    if (offset == NULL) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    int64_t *code = plex_at(s, location[0] + 3, *offset);
    if (code == NULL) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    s->update_stat_code = *code;
    ZeduplStatus rc = DUPL_EUSM02(s, &s->update_stat_code, &s->update_stat_mode,
                                 &s->update_stat_aux, &zero);
    if (rc != ZEDUPL_OK) {
        return rc;
    }
    REQUIRE_DEPENDENCY(s->host.real_missing);
    s->update_missing = *s->host.real_missing;
    CALL(DMS_MSTAS1, block, &three, &s->update_stat_aux, &minus_one,
         &s->update_phase, &s->update_missing);
    CALL(PDFBLK_CHK_BALMAS, block, &zero);
    return ZEDUPL_OK;
}

static ZeduplStatus report(Zedupl *s, void *const a[])
{
    REQUIRE_DEPENDENCY(s->host.init_values);
    s->report_flags[0] = 0;
    s->report_flags[1] = 1;
    s->report_flags[2] = 2;
    s->report_flags[3] = 3;

    CALL(UU_MODR01, a[13], a[14], a[15], a[16], a[9], a[10], a[11], a[12],
         a[5], a[6], a[3], a[4], a[1], a[2], a[19], a[20], a[0], a[18], a[17],
         report_blank, &s->report_flags[0], &s->report_flags[1], &s->report_flags[2],
         &s->report_flags[3]);

    const void *init = s->host.init_values;
    CALL(DMS_SUMOUT, &zero, &four, report_dset, init);
    CALL(DMS_SUMOUT, &zero, &five, report_block, init);
    int64_t connected;
    QUERY(connected, DMS_ISCNNB, a[0]);
    CALL(DMS_SUMOUT, &zero, connected == 1 ? &eight : &four,
         connected == 1 ? report_connect : report_dupl, init);

    REQUIRE_DEPENDENCY(s->host.global);
    CALL(DMS_QUALID, a[0], s->qualified_id, &s->qualified_length);
    uint64_t word_length = (uint64_t)s->qualified_length * (uint64_t)s->host.global[GLOBAL_NCHAR];
    CALL(DMS_SUMOUT, &zero, &word_length, s->qualified_id, init);
    CALL(DMS_SUMOUT, &zero, &seven, report_blkstat, init);
    CALL(DMS_SUMOUT, &zero, &eight, report_atblkstat, init);
    CALL(DMS_SUMOUT, &one, &zero, &zero, init);
    CALL(DMS_SUMOUT, &two, &zero, &zero, init);
    CALL(DMS_SUMOUT, s->host.global + GLOBAL_IMISS, &zero, &zero, init);

    REQUIRE_DEPENDENCY(s->host.plex);
    int64_t location;
    QUERY(location, DMS_LOCATI, a[0]);
    int64_t *guid = plex_at(s, location, PLEX_GUID_OFFSET);
    int64_t *message = plex_at(s, location, PLEX_MESSAGE_OFFSET);
    if (guid == NULL || message == NULL) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    s->guide_value = *guid;
    if (s->guide_value != 0) {
        QUERY(connected, DMS_ISCNNB, a[0]);
        CALL(UU_WRTGUID, &one, &s->guide_value, connected == 1 ? &eight : &four,
             connected == 1 ? report_connect : report_dupl, &s->qualified_length, s->qualified_id);
    }
    CALL(DMS_MSTAU, a[0]);
    CALL(ZREP_MBUFS, message);
    return ZEDUPL_OK;
}

static ZeduplStatus assign_properties(Zedupl *s, void *const a[])
{
    const int64_t *offsets = a[8];
    if (offsets == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    REQUIRE_DEPENDENCY(s->host.global);
    REQUIRE_DEPENDENCY(s->host.work);
    REQUIRE_DEPENDENCY(s->host.plex);
    int64_t integer_base;
    int64_t real_base;
    if (__builtin_sub_overflow(s->host.work[1], 1, &integer_base) ||
        __builtin_sub_overflow(s->host.work[0], 1, &real_base)) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    int64_t *integer_work = plex_at(s, integer_base, offsets[1]);
    int64_t *real_work = plex_at(s, real_base, offsets[2]);
    if (integer_work == NULL || real_work == NULL) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    CALL(PPPETP_ASPROP, a[13], a[15], a[17], a[18], a[14], a[16],
         integer_work, real_work, s->host.global + GLOBAL_JRFLAG);
    return ZEDUPL_OK;
}

static ZeduplStatus copy_assay(Zedupl *s, const ZeduplRun *run, int64_t jrflag)
{
    void *const *a = run->argv;
    int64_t *status = a[2];
    int64_t *loc = s->stream_location;
    if (a[14] == NULL || a[15] == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    REQUIRE_DEPENDENCY(s->host.routines[ZEDUPL_SHS_LOCATS]);
    if (jrflag != 2) {
        status[STATUS_CODE] = NO_FEED_SENTINEL;
    }
    CALL(SHS_LOCATS, a[14], loc, loc + 1, loc + 2, loc + 3);

    int64_t count = *(const int64_t *)a[15];
    if (count > 0 && (a[16] == NULL || (uint64_t)count > run->outlet_capacity)) {
        return ZEDUPL_WORKSPACE_RANGE;
    }
    for (int64_t i = 0; i < count; ++i) {
        s->outlet_id = ((const int64_t *)a[16])[i];
        CALL(SHS_LOCATS, &s->outlet_id, loc, &s->outlet_state, loc + 2, loc + 3);
        CALL(SHS_APSCPY, loc + 2, loc + 1, &s->outlet_state);
    }
    if (status[STATUS_FLAG] == 1) {
        status[STATUS_FLAG] = 2;
    }
    if (status[STATUS_CODE] == NO_FEED_SENTINEL) {
        status[STATUS_CODE] = 0;
    }

    if (status[STATUS_BALANCE] != 1) {
        const int64_t *stream = a[4];
        if (stream == NULL) {
            return ZEDUPL_INVALID_ARGUMENT;
        }
        REQUIRE_DEPENDENCY(s->host.report_boundaries);
        REQUIRE_DEPENDENCY(s->host.routines[ZEDUPL_DMS_BLAPRU]);
        s->balance_factor1 = 1.0;
        s->balance_factor2 = 1.0;
        for (size_t i = 0; i < 16; ++i) {
            s->host.report_boundaries[i] = 1.0;
        }
        status[STATUS_BALANCE] = 1;
        status[STATUS_BALANCE_SCALE] = 100;
        status[STATUS_BALANCE_LIMIT] = (int64_t)((1.0 + 0.005) * 100.0);
        CALL(DMS_BLAPRU, &two, &one, stream + STREAM_BALANCE, stream, &zero,
             s->host.report_boundaries, &s->balance_state, &s->balance_factor1, &s->balance_factor2);
    }
    return ZEDUPL_OK;
}

EXPORT ZeduplStatus DUPL_USM02I(Zedupl *s, const ZeduplRun *run)
{
    if (s == NULL || run == NULL || run->argv[0] == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    REQUIRE_DEPENDENCY(s->host.report_mode);
    void *const *a = run->argv;

    ZeduplStatus rc = *s->host.report_mode == 1 ? report(s, a) : assign_properties(s, a);
    if (rc != ZEDUPL_OK || *s->host.report_mode != 0) {
        return rc;
    }

    REQUIRE_DEPENDENCY(s->host.global);
    int64_t *status = a[2];
    const int64_t *copy_flag = a[17];
    if (status == NULL || copy_flag == NULL) {
        return ZEDUPL_INVALID_ARGUMENT;
    }
    int64_t jrflag = s->host.global[GLOBAL_JRFLAG];
    if (jrflag != 0) {
        rc = copy_assay(s, run, jrflag);
        if (rc != ZEDUPL_OK) {
            return rc;
        }
    }

    if (*copy_flag == 0) {
        CALL(UU_FLSCOP, a[14], a[16], a[15]);
    }
    REQUIRE_DEPENDENCY(s->host.reference_global);
    if (s->host.reference_global[IREFGL_IPOLY] != 0) {
        CALL(SHS_STRPLC, a[13], a[17], a[14], a[15], a[18], a[16]);
    }
    rc = DUPL_EUSM02(s, status + STATUS_CODE, &s->run_stat_mode, &s->run_stat_aux, &zero);
    if (rc != ZEDUPL_OK) {
        return rc;
    }
    REQUIRE_DEPENDENCY(s->host.real_missing);
    s->run_missing = *s->host.real_missing;
    CALL(DMS_MSTAS, a[0], &s->run_stat_aux, &one, &s->run_missing);
    return ZEDUPL_OK;
}
