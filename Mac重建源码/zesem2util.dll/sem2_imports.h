#ifndef SEM2_IMPORTS_H
#define SEM2_IMPORTS_H

/*
 * Mac host adapter contract, in public SEM2_Import order. Each function row
 * gives its provider and the number of integer/pointer words at the call site.
 * Each data row gives the provider of a borrowed object. The original PE's
 * import slots are resolved separately by the reference harness.
 */
#define SEM2_IMPORTS(FUNCTION, DATA) \
    FUNCTION(DMS_CDATE,                  "atdms.dll",  8) \
    FUNCTION(DMS_ATFREE,                 "atdms.dll",  1) \
    DATA(DMS_RGLOB,                      "atdms.dll") \
    FUNCTION(DMS_LOCATI,                 "atdms.dll",  1) \
    FUNCTION(DMS_ALLOCI,                 "atdms.dll",  3) \
    FUNCTION(DMS_ABEAD,                  "atdms.dll",  2) \
    FUNCTION(DMS_ACHAIN,                 "atdms.dll",  4) \
    FUNCTION(DMS_RCOPY,                  "atdms.dll",  3) \
    FUNCTION(DMS_COPY,                   "atdms.dll",  3) \
    DATA(DMS_DMS,                        "atdms.dll") \
    DATA(DMS_PRDIR,                      "atdms.dll") \
    FUNCTION(DMS_ALLOCM,                 "atdms.dll",  6) \
    DATA(DMS_NCOMP,                      "atdms.dll") \
    FUNCTION(DMS_ERRPRT,                 "atdms.dll",  1) \
    DATA(DMS_ERROUT,                     "atdms.dll") \
    FUNCTION(DMS_IRRCHK,                 "atdms.dll",  8) \
    DATA(DMS_INITV,                      "atdms.dll") \
    DATA(DMS_GLOBAL,                     "atdms.dll") \
    DATA(DMS_PLEX,                       "atdms.dll") \
    FUNCTION(DMS_LOCATM,                 "atdms.dll",  4) \
    FUNCTION(DMS_SITINF,                 "atdms0.dll",  3) \
    FUNCTION(DMS_BNDOPT,                 "atdms0.dll",  1) \
    FUNCTION(DMS_FINSEN,                 "atdms2.dll",  5) \
    FUNCTION(for_write_int_fmt_xmit,     "libifcoremd.dll",  3) \
    FUNCTION(for_write_int_fmt,          "libifcoremd.dll",  5) \
    FUNCTION(PPSTUB_CHMINF_INTLOC,       "ppstub.dll",  8) \
    FUNCTION(PPSTUB_CHMINF_NLNK,         "ppstub.dll",  2) \
    FUNCTION(PPSTUB_CHMINF2,             "ppstub.dll", 82) \
    FUNCTION(PPUTL_KIVEC,                "pputil.dll",  4) \
    FUNCTION(PPUTL_FICHEM,               "pputil.dll",  2) \
    FUNCTION(IU_BDESPR,                  "zeitutl.dll",  3) \
    FUNCTION(IU_PACKS0,                  "zeitutl.dll",  1) \
    FUNCTION(IU_PROPOP,                  "zeitutl.dll",  8) \
    FUNCTION(IU_FCFI,                    "zeitutl.dll",  1) \
    FUNCTION(IU_CALGEN,                  "zeitutl.dll", 14)

#endif
