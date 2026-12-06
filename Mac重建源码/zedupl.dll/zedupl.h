#ifndef ZEDUPL_H
#define ZEDUPL_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    ZEDUPL_OK,
    ZEDUPL_INVALID_ARGUMENT,
    ZEDUPL_MISSING_DEPENDENCY,
    ZEDUPL_WORKSPACE_RANGE
} ZeduplStatus;

typedef enum {
    ZEDUPL_UU_EOERR, ZEDUPL_UU_STAT01, ZEDUPL_UU_MODR01, ZEDUPL_UU_WRTGUID,
    ZEDUPL_UU_FLSCOP, ZEDUPL_DMS_SUMOUT, ZEDUPL_DMS_ISCNNB, ZEDUPL_DMS_QUALID,
    ZEDUPL_DMS_LOCATI, ZEDUPL_DMS_MSTAU, ZEDUPL_DMS_MSTAS, ZEDUPL_DMS_MSTAS1,
    ZEDUPL_DMS_LOCATM, ZEDUPL_DMS_IRRCHK, ZEDUPL_DMS_ERRPRT, ZEDUPL_DMS_BLAPRU,
    ZEDUPL_PPPETP_ASPROP, ZEDUPL_ZREP_MBUFS, ZEDUPL_SHS_LOCATS, ZEDUPL_SHS_APSCPY,
    ZEDUPL_SHS_STRPLC, ZEDUPL_PDFBLK_LOCATB, ZEDUPL_PDFBLK_CHK_BALMAS,
    ZEDUPL_ROUTINE_COUNT
} ZeduplRoutine;

/* Operands are ordered as in the original routine's call. They are borrowed
   for the call. Only documented out/inout operands may be written. The
   return value is consumed by DMS_ISCNNB, LOCATI and IRRCHK. */
typedef int64_t (*ZeduplRoutineFn)(void *context, size_t argc,
                                   const void *const argv[]);

typedef struct {
    const char *unavailable;
    size_t unavailable_bytes;
    const char *fallback;
    size_t fallback_bytes;
    size_t buffer_bytes;
    size_t record_width;
    int64_t severity;
} ZeduplWarning;

typedef struct {
    void *context;
    ZeduplRoutineFn routines[ZEDUPL_ROUTINE_COUNT];
    /* Implements the Intel Fortran internal writes to DMS_ERROUT. Return
       the native adapter status. DMS_ERRPRT is dispatched separately. */
    ZeduplStatus (*write_warning)(void *context, const ZeduplWarning *warning);

    const int64_t *report_mode;       /* DMS_RPTGLB first word */
    int64_t *global;                  /* >=33 words from DMS_GLOBAL */
    const int64_t *work;              /* >=2 words from DMS_WORK */
    int64_t *plex;                     /* DMS_PLEX; base IB(1) */
    size_t plex_count;
    const double *real_missing;       /* DMS_RGLOB first double */
    const int64_t *reference_global;  /* >=5 words from PPBASE_IREFGL */
    double *report_boundaries;        /* >=16 doubles from ZREP_BUNRY */
    const void *init_values;          /* base of DMS_INITV */
} ZeduplHost;

typedef struct Zedupl Zedupl;

enum { ZEDUPL_RUN_ARGUMENTS = 21 };

typedef struct {
    /* Legacy positions 1..21, stored at indices 0..20. Positions 3, 5,
       9, 16, 17 and 18 refer to status[13], stream/work data[7], work
       offsets[3], outlet count, outlet IDs, and copy flag respectively.
       Storage is required only on paths that use it. See the README. */
    void *argv[ZEDUPL_RUN_ARGUMENTS];
    size_t outlet_capacity;
} ZeduplRun;

/* A session owns per-instance scratch matching the original static work
   cells. The host keeps its backing storage alive. Calls on a session
   must be serialized, including calls which share writable host data.
   On dependency/range errors, earlier calls and writes remain observable. */
Zedupl *zedupl_create(const ZeduplHost *host);
void zedupl_destroy(Zedupl *session);

ZeduplStatus DUPL_EUSM02(Zedupl *session, const int64_t *code,
                         void *arg2, void *arg3, const void *arg4);
ZeduplStatus DUPL_USM02I(Zedupl *session, const ZeduplRun *run);
ZeduplStatus DUPLUTL_CHECK_EOFORM(Zedupl *session, void *block, int64_t *form);
ZeduplStatus DUPLUTL_POST_UPDATE(Zedupl *session, void *block);

#ifdef __cplusplus
}
#endif
#endif
