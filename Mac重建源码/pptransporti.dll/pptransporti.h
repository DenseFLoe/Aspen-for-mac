#ifndef PPTRANSPORTI_H
#define PPTRANSPORTI_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define PPTXI_EXPORT __attribute__((visibility("default")))
#define PPTXI_HOST_ABI_VERSION 1

typedef enum {
    PPTXI_OK = 0,
    PPTXI_INVALID_ARGUMENT,
    PPTXI_HOST_UNAVAILABLE,
    PPTXI_HOST_ALREADY_BOUND,
    PPTXI_OUT_OF_RANGE,
    PPTXI_DIAGNOSTIC_FAILED
} pptxi_status;

typedef struct {
    void *data;
    size_t words; /* Number of eight-byte slots. */
} pptxi_words;

typedef struct {
    uint64_t bytes;
    char *buffer;
    uint64_t width;
    uint64_t repeat;
} pptxi_format_record;

typedef struct {
    uint32_t abi_version;
    size_t size;

    pptxi_words ipoff1; /* int64_t DMS_IPOFF1, byte offsets in the implementation. */
    pptxi_words ipoff4; /* int64_t DMS_IPOFF4. */
    pptxi_words plex;   /* DMS_PLEX, eight-byte real, integer and character slots. */
    int64_t *ncomp;     /* First word of DMS_NCOMP. */
    int64_t *ppriv_components; /* DMS_PPRIV + 0x48. */
    pptxi_words rglob;  /* double DMS_RGLOB, first two words used. */
    pptxi_words global; /* int64_t DMS_GLOBAL. */

    pptxi_words refh2o;
    pptxi_words h2oks0;
    pptxi_words h2oks1;
    pptxi_words h2omu0;
    pptxi_words h2omu1;

    int64_t (*dms_locati)(const int64_t *handle);
    void (*dms_locatm)(const int64_t *handle, int64_t *position, int64_t *second,
                       int64_t *third);
    void (*ppbase_pbpari)(const int64_t *stride, int64_t *components, void *parameters,
                         const int64_t *kind, const int64_t *mode);

    const uint64_t *errtwo_word; /* DMS_ERRTWO + 0x78. */
    char *error_buffer;         /* DMS_ERROUT, at least 800 bytes. */
    size_t error_buffer_bytes;
    int64_t (*dms_irrchk)(const char tag[16], const int64_t *message_kind,
                          const int64_t *mode, int64_t *global_50, int64_t *global_38,
                          const int64_t *zero, const int64_t *one, const int64_t *severity);
    /* A native adapter returns zero for each successful formatting operation. */
    int (*for_write_int_fmt)(uint64_t *state, uint64_t flags, const uint8_t descriptor[6],
                             const pptxi_format_record *record, const uint8_t *format);
    int (*for_write_int_fmt_xmit)(uint64_t *state, const uint8_t descriptor[4],
                                  const uint64_t *value);
    void (*dms_errprt)(const int64_t *severity);
} pptxi_host;

/* Bind once per loaded image. The library copies the descriptor. The host owns
 * the referenced memory and callbacks and serializes binding and entry calls. */
PPTXI_EXPORT pptxi_status pptransporti_bind_host(const pptxi_host *host);

/* The native ABI returns status. Dataset count is an eight-byte integer by reference.
 * Missing capabilities are reported when needed. Calls can have applied earlier
 * local writes when a later lookup or diagnostic fails. */
PPTXI_EXPORT pptxi_status PPTXI_KL002I(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_KL204I(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_KV001I(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_KVLW1(void);
PPTXI_EXPORT pptxi_status PPTXI_MUASPI(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUL01I(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUL207(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MULQUI(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUV006(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUV01I(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUVL05(const int64_t *datasets);
PPTXI_EXPORT pptxi_status PPTXI_MUVLW1(void);
PPTXI_EXPORT pptxi_status PPTXI_MUVLW2(void);
PPTXI_EXPORT pptxi_status PPTXI_SIG02I(const int64_t *datasets);
PPTXI_EXPORT extern double PPTXI_H2OKI0[26];

#ifdef __cplusplus
}
#endif
#endif
