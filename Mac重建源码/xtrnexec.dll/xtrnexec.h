#ifndef XTRNEXEC_H
#define XTRNEXEC_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
    XTRN_COMMAND_BYTES = 255,
    XTRN_DMS_FLES_WORDS = 36,
    XTRN_OPSET_WORDS = 6,
    XTRN_WNC_WORDS = 10
};

typedef enum {
    XTRN_OK = 0,
    XTRN_INVALID_ARGUMENT,
    XTRN_MISSING_HOST,
    XTRN_PLEX_RANGE,
    XTRN_INQUIRE_FAILED,
    XTRN_CLOSE_FAILED
} XtrnStatus;

/* Per-session equivalents of the zero-initialized DLL scratch words. Initialize
 * once before first use. A real binding must serialize use of each session and
 * of any Aspen common storage shared with other sessions.
 */
typedef struct {
    uint64_t apcwrk_word;
    uint64_t stretn_words[5];
    uint64_t allocm_words[3]; /* arguments 4, 5, 6 in call order */
} XtrnSlaveScratch;

typedef struct {
    /* Shared bindings for both entry points. */
    uint64_t *dms_maxwrk; /* 13 words */
    uint64_t *dms_fles;   /* XTRN_DMS_FLES_WORDS words */

    /* Additional bindings for PPEXEC_PPSLAVEIT. All extents are minima. */
    uint64_t *dms_ppslv;  /* 3 words */
    uint64_t *dms_icrd;
    uint64_t *dms_pperr1; /* 228 words */
    uint64_t *dms_pperr2; /* 2 words */
    uint64_t *dms_global; /* 54 words */
    uint64_t *dms_thread;
    char *dms_cmdarg;     /* XTRN_COMMAND_BYTES + 1 bytes */
    uint64_t *dms_errtwo; /* 56 words */
    uint64_t *dms_sumrpb; /* 5 words */
    uint64_t *dms_iapqit;
    uint64_t *dms_vmm2;   /* 7 words */
    const uint64_t *dms_plex;
    size_t dms_plex_words;
    const uint64_t *dms_ncomp;
    uint64_t *pputl_opset;   /* XTRN_OPSET_WORDS words */
    uint64_t *ppexec_ireten; /* 2 words */
    uint64_t *ppexec_iwnc;
    uint64_t *ppexec_wnc[XTRN_WNC_WORDS]; /* one pointer for each import */
    uint64_t *ppexec_reten;
} XtrnStorage;

/* Mac adapter signatures express the call-site data flow. The adapter owns
 * conversion to the native runtime ABI and must populate every output consumed
 * by the port. The callbacks run synchronously and may mutate bound storage.
 */
typedef struct {
    void (*ap_sa_init)(void *context, void *arg1, void *arg3);
    void (*ap_sa_itr)(void *context, void *arg1, uint64_t *arg2, void *arg3);
    void (*ppexec_updrtn)(void *context);

    /* Zero means success. On success unit_inquire writes the open flag. */
    int (*unit_inquire)(void *context, uint64_t unit, uint32_t *open_flag);
    int (*unit_close)(void *context, uint32_t unit, uint32_t option);

    uint64_t (*getcurtid_f)(void *context);
    void (*dms_set_productcode)(void *context, void *product_code);
    void (*dms_aspenc)(void *context, uint64_t *version_magnitude,
                      void *product_code, char blank_field[160]);
    void (*dms_whrami)(void *context);
    void (*dms_apopen)(void *context, const int64_t *mode);
    void (*dms_apcwrk)(void *context, const uint64_t *kind, int64_t *size,
                      uint64_t *arg3, uint64_t *arg4);
    uint64_t (*dms_create_buffer_list)(void *context, const uint64_t *arg1);
    void (*dms_set_buffer_name)(void *context, uint64_t *list, const uint64_t *index,
                                const char *name, size_t name_length);
    uint64_t (*dms_set_current_buffer)(void *context, uint64_t *list,
                                      const char *name, size_t name_length);
    void (*dms_set_buffer_as_header_by_index)(void *context, uint64_t *list,
                                             const uint64_t *index, const uint64_t *arg3);
    void (*it_itsub)(void *context, const uint64_t *arg1);

    void (*ap_intsim)(void *context);
    void (*dms_clrcmn)(void *context);
    void (*ppexec_apload)(void *context);
    void (*ppexec_ldstw)(void *context);
    uint64_t (*dms_locati)(void *context, const uint64_t *key);
    void (*dms_stretn)(void *context, uint64_t *arg1, uint64_t *arg2,
                      uint64_t *arg3, uint64_t *arg4, uint64_t *arg5);
    void (*dms_allocm)(void *context, uint64_t *arg1, uint64_t *arg2, uint64_t *arg3,
                      uint64_t *arg4, uint64_t *arg5, uint64_t *arg6);
} XtrnCallbacks;

typedef struct {
    void *context;
    XtrnStorage storage;
    XtrnCallbacks callbacks;
    XtrnSlaveScratch *slave_scratch;
} XtrnHost;

/* These are Darwin C entry points. XtrnStatus reports bridge errors.
 * XTRN_EDIT still returns the engine's edit result through arg2.
 */
__attribute__((visibility("default")))
XtrnStatus XTRN_EDIT(const XtrnHost *host, void *arg1, uint64_t *arg2, void *arg3);

__attribute__((visibility("default")))
XtrnStatus PPEXEC_PPSLAVEIT(const XtrnHost *host, const char *command, size_t command_size,
                           void *product_code, const uint64_t *work_40,
                           const uint64_t *work_38, const uint64_t *version,
                           const uint64_t *slave_mode, const uint64_t *slave_option);

#ifdef __cplusplus
}
#endif

#endif
