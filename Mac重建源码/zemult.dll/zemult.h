#ifndef ZEMULT_H
#define ZEMULT_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct zemult_context zemult_context;
typedef int64_t zemult_word;

typedef enum {
    ZEMULT_OK = 0,
    ZEMULT_INVALID_ARGUMENT,
    ZEMULT_BAD_HOST_DATA,
    ZEMULT_DEPENDENCY_UNAVAILABLE,
    ZEMULT_HOST_ERROR,
    ZEMULT_NO_MEMORY
} zemult_status;

typedef enum {
    ZEMULT_DMS_LOCATR,
    ZEMULT_DMS_LOCATM,
    ZEMULT_DMS_KIDVEC,
    ZEMULT_DMS_ERRPRT,
    ZEMULT_DMS_IRRCHK,
    ZEMULT_DMS_MSTAU,
    ZEMULT_DMS_LOCATI,
    ZEMULT_DMS_SUMOUT,
    ZEMULT_DMS_MSTAS1,
    ZEMULT_DMS_BLAPRU,
    ZEMULT_DMS_QUALID,
    ZEMULT_SHS_LOCATS,
    ZEMULT_SHS_HSINF,
    ZEMULT_SHS_LDESC,
    ZEMULT_SHS_NSASET,
    ZEMULT_SHS_NPHASE,
    ZEMULT_SHS_STRPLC,
    ZEMULT_SHS_CASPSS,
    ZEMULT_SHS_NPVAR,
    ZEMULT_SHS_LPHASE,
    ZEMULT_SHS_IPTYPE,
    ZEMULT_ZREP_MBUFS,
    ZEMULT_ZREP_SUMBHD,
    ZEMULT_UU_WRTGUID,
    ZEMULT_UU_MODR01,
    ZEMULT_UU_EOERR,
    ZEMULT_UU_STAT01,
    ZEMULT_UU_FLSCOP,
    ZEMULT_PPPETP_ASPROP,
    ZEMULT_PDFBLK_LOCATB,
    ZEMULT_PDFBLK_CHK_BALMAS,
    ZEMULT_FOR_WRITE_SEQ_FMT,
    ZEMULT_FOR_WRITE_INT_FMT,
    ZEMULT_FOR_WRITE_INT_FMT_XMIT
} zemult_dependency;

/*
 * The adapter receives the observed ordered operands. They are addresses unless
 * documented as values in the call site. Fortran descriptors are retained in
 * their source format and require an adapter that supports that format.
 *
 * Calls are synchronous. Return ZEMULT_DEPENDENCY_UNAVAILABLE for unbound
 * services and put scalar function results in *result on success. Keep the
 * supplied common blocks live. Serialize all calls sharing those blocks or
 * the same context. Callbacks must not reenter the context or retain operands.
 */
typedef zemult_status (*zemult_dispatch)(
    void *user, zemult_dependency dependency, const uintptr_t *args,
    size_t count, zemult_word *result);

typedef struct {
    zemult_word *words;
    size_t count;
} zemult_span;

typedef struct {
    void *user;
    zemult_dispatch dispatch;
    zemult_span plex;
    zemult_span global;
    zemult_span work;
    zemult_span sumglb;
    zemult_span fles;
    zemult_span rptglb;
    zemult_span initv;
    zemult_span ncomp;
    zemult_span bunry;
    const zemult_word *ipoly;      /* PPBASE_IREFGL, offset 0x20 */
    const double *rmiss;          /* DMS_RGLOB, offset 0 */
    void *error_output;           /* DMS_ERROUT, 80-byte records */
} zemult_host;

/* Only used fields of the observed Windows call frame, in their original order. */
typedef struct {
    void *block;                 /* 1 */
    void *arg2;
    zemult_span block_status;    /* 3, integer words */
    void *arg4;
    zemult_span arg5;            /* BLAPRU receives the address at offset 0x30 */
    void *arg6;
    void *arg7;
    void *arg8;
    zemult_span property_indices; /* 9, integer words */
    void *arg10;
    void *arg11;
    void *arg12;
    const double *factor;        /* 13 */
    void *arg14;
    void *inlet;                 /* 15 */
    void *arg16;
    void *outlet;                /* 17 */
    const zemult_word *stream_flag; /* 18 */
    void *arg19;
    void *arg20;
    void *arg21;
} zemult_usm01i_args;

zemult_status zemult_create(const zemult_host *host, zemult_context **out);
void zemult_destroy(zemult_context *context);

/* The names match the PE exports. These signatures use the native Mac adapter ABI. */
zemult_status MULT_EUSM01(zemult_context *context, const zemult_word *code,
                        void *arg2, void *arg3, const void *arg4);
zemult_status MULTUTL_INQ_SPECS(zemult_context *context, void *block, double *factor);
zemult_status MULTUTL_UPDATE(zemult_context *context, void *block, const double *factor);
zemult_status MULTUTL_POST_UPDATE(zemult_context *context, void *block);
zemult_status MULTUTL_CHECK_EOFORM(zemult_context *context, void *block, zemult_word *form);
zemult_status MULT_MULT_SETEON(zemult_context *context, const zemult_word *form, void *block,
                             const char *block_name, size_t block_name_length,
                             char *output, size_t output_length);
zemult_status MULT_USM01I(zemult_context *context, const zemult_usm01i_args *args);

#ifdef __cplusplus
}
#endif
#endif
