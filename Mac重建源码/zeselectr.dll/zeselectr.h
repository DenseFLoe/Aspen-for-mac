#ifndef ZESELECTR_H
#define ZESELECTR_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define ZESELECTR_API __attribute__((visibility("default")))

typedef enum {
    ZESELECTR_OK = 0,
    ZESELECTR_INVALID_ARGUMENT,
    ZESELECTR_MISSING_HOST,
    ZESELECTR_HOST_DATA,
    ZESELECTR_HOST_IO
} ZeselectrResult;

typedef enum {
    ZESELECTR_EOFORM_WARNING,
    ZESELECTR_INLET_WARNING,
    ZESELECTR_INPUT_DATA_HEADER,
    ZESELECTR_SUMMARY_SELECTED_STREAM,
    ZESELECTR_REPORT_SELECTED_STREAM
} ZeselectrRecordKind;

/* Numeric payload for INLET_WARNING; two 8-byte host words for SELECTED_STREAM.
   EOFORM_WARNING supplies the two labels as native Fortran A4-in-8 words.
   The sink writes the appropriate Aspen record or reports an I/O error. */
typedef struct {
    ZeselectrRecordKind kind;
    int32_t unit;
    int64_t inlet;
    int64_t stream_name[2];
    char rejected_form[16];
    char replacement_form[16];
} ZeselectrRecord;

/* Native snapshots of the fields read from the named Fortran COMMON blocks.
   Mutable values are pointers where callbacks must share updates with the selector.
   PLEX is a 64-bit word arena, indexed according to the source's one-based offsets. */
typedef struct {
    int64_t *plex;
    size_t plex_words;
    int64_t *report_unit;           /* DMS_GLOBAL_NH */
    int64_t *idiag;                 /* DMS_GLOBAL_LDIAG */
    int64_t *nchar;                 /* DMS_GLOBAL_NCHAR */
    int64_t *imiss;                 /* DMS_GLOBAL_IMISS */
    int64_t *jrflag;                /* DMS_GLOBAL_JRFLAG */
    double *rmiss;                  /* DMS_RGLOB_RMISS */
    int64_t *lrwor;                 /* DMS_WORK_LRWOR */
    int64_t *liwor;                 /* DMS_WORK_LIWOR */
    int64_t *report_flag;           /* DMS_RPTGLB_IREPFL */
    int64_t *summary_global;        /* DMS_SUMGLB, at least four words */
    void *initv;                    /* DMS_INITV, four aligned words */
    int64_t *summary_unit;          /* DMS_FLES_IFLS(14) */
    int64_t *ipoly;                 /* PPBASE_IREFGL_IPOLY */
    double *bunry;                  /* ZREP_BUNRY, at least 16 doubles */
} ZeselectrCommons;

/* Entries match the 21 original SELT_USM04I argument positions.
   Required local words are documented in the accompanying README.
   Opaque forwarding slots carry the host's own pointers. */
typedef struct {
    void *arg[21];
    size_t control_words;
    size_t inlet_capacity;
    size_t property_work_words;
    size_t property_input_words;
} ZeselectrRun;

/* Initialize to zero once per Aspen context. These fields mirror saved scratch
   that is reused if UU_EOERR returns without updating the status detail. */
typedef struct {
    int64_t post_status_detail;
    int64_t run_status_detail;
    int64_t run_status_argument;
    int64_t bound_scratch;
} ZeselectrState;

typedef struct {
    void *user;
    ZeselectrState *state;
    ZeselectrCommons common;

    int64_t (*locati)(void *, void *block);
    void (*locatm)(void *, void *block, int64_t *location, int64_t *second, int64_t *third);
    int64_t (*kidvec)(void *, void *vector, const char *name, const int64_t *third,
                      const int64_t *arg4, const int64_t *name_words,
                      const int64_t *first, const int64_t *step);
    int64_t (*irrchk)(void *, const char *routine, const int64_t *level, const int64_t *flag,
                      const int64_t *buffer, const int64_t *imiss,
                      const int64_t *arg6, const int64_t *arg7, const int64_t *arg8);
    int (*write_record)(void *, const ZeselectrRecord *);
    void (*errprt)(void *, const int64_t *level);

    void (*eoerr)(void *, int64_t *code);
    void (*stat01)(void *, int64_t *status, const int64_t *message_words,
                   const int64_t *layout, const int64_t *mode, void *arg4, void *arg2, void *arg3);
    void (*mstas1)(void *, void *block, const int64_t *mode, int64_t *detail,
                   const int64_t *arg4, int64_t *arg5, double *rmiss);

    void (*modr01)(void *, void *const arguments[24]);
    void (*locats)(void *, int64_t *stream, int64_t *location, int64_t *second,
                   int64_t *third, int64_t *fourth);
    void (*aps_cpy)(void *, int64_t *outlet_third, int64_t *inlet_second, int64_t *outlet_second);
    void (*strplc)(void *, const int64_t *one, const int64_t *zero, int64_t *inlet,
                   void *arg16, void *arg19, void *outlet);
    void (*flscop)(void *, int64_t *inlet, void *outlet, void *arg16);
    void (*asprop)(void *, const int64_t *one, void *arg16, const int64_t *zero,
                   void *arg19, int64_t *inlet, void *outlet, int64_t *integer_work,
                   int64_t *real_work, int64_t *property_status);
    void (*blapru)(void *, const int64_t *two, const int64_t *one, int64_t *property_data,
                   void *arg5, const int64_t *option, double *bunry,
                   int64_t *scratch, double *first_fraction, double *second_fraction);
    void (*qualid)(void *, void *block, int64_t *words, int64_t *length);
    void (*sumout)(void *, const int64_t *first, const int64_t *second, const void *value, void *buffer);
    void (*wrtguid)(void *, const int64_t *one, int64_t *guid, const int64_t *eight,
                    const void *model, int64_t *length, int64_t *name);
    void (*mstau)(void *, void *block);
    void (*sumbhd)(void *, void *block, const void *label, const int64_t *zero);
    void (*mbufs)(void *, int64_t *buffer);
} ZeselectrHost;

/* Original entry names with native C signatures. Return codes describe the adapter
   call; Aspen's business status is carried separately in the original data words.
   Callbacks are synchronous. A host must serialize access to shared COMMON blocks. */
ZESELECTR_API ZeselectrResult SELTUTL_CHECK_EOFORM(const ZeselectrHost *host,
                                                 int64_t *form, const int64_t *check);
ZESELECTR_API ZeselectrResult SELTUTL_INQ_SPECS(const ZeselectrHost *host, void *block, int64_t *spec);
ZESELECTR_API ZeselectrResult SELTUTL_UPDATE(const ZeselectrHost *host, void *block, const int64_t *spec);
ZESELECTR_API ZeselectrResult SELTUTL_POST_UPDATE(const ZeselectrHost *host, void *block);
ZESELECTR_API ZeselectrResult SELT_EUSM04(const ZeselectrHost *host, int64_t *status,
                                        void *arg2, void *arg3, void *arg4);
ZESELECTR_API ZeselectrResult SELT_SELT_SETEON(const ZeselectrHost *host, int64_t kind, void *vector,
                                             char *output, size_t output_length,
                                             const char *input, size_t input_length);
ZESELECTR_API ZeselectrResult SELT_USM04I(const ZeselectrHost *host, const ZeselectrRun *run);

#ifdef __cplusplus
}
#endif

#endif
