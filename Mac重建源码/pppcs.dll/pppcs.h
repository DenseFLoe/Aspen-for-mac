#ifndef PPPCS_H
#define PPPCS_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define PPPCS_EXPORT __attribute__((visibility("default")))
#define PPPCS_HOST_ABI_VERSION 1

typedef enum {
    PPPCS_OK = 0,
    PPPCS_INVALID_ARGUMENT,
    PPPCS_HOST_UNAVAILABLE,
    PPPCS_HOST_ALREADY_BOUND,
    PPPCS_INIT_BUSY,
    PPPCS_INTPP_FAILED,
    PPPCS_INVALID_PLEX,
    PPPCS_WRITE_FAILED
} pppcs_status;

typedef struct {
    void *data;
    size_t bytes;
} pppcs_block;

typedef struct {
    uint64_t length;
    const char *text;
} pppcs_line_record;

typedef struct {
    uint64_t buffer_argument;
    char *buffer;
    uint64_t width;
    uint64_t length;
    const char *text;
} pppcs_error_record;

typedef struct {
    pppcs_block rglob;
    pppcs_block global;
    pppcs_block ppriv;
    pppcs_block dms;
    pppcs_block ncomp;
    pppcs_block plex;
    pppcs_block initv;
    pppcs_block ppctbl;
    pppcs_block errout;

    void (*dms_iapopn)(char *, int64_t *, int64_t *, int64_t *, int64_t *,
                      int64_t *, int64_t *, int64_t *, size_t);
    int64_t (*dms_pcs_initplex)(void);
    int64_t (*dms_irrchk)(const char *, const int64_t *, const int64_t *,
                          int64_t *, int64_t *, const int64_t *, const int64_t *,
                          const int64_t *);
    void (*for_write_int_fmt)(uint64_t *, uint64_t, const uint8_t *,
                              const pppcs_error_record *, const uint8_t *);
    void (*dms_errprt)(const int64_t *);
    void (*dms_pcs_get_ncomp_by_type)(int64_t counts[3]);
    void (*ppexec_intpp)(int64_t *, int64_t *, int64_t *, int64_t *, int64_t *,
                         int64_t *status);
    int64_t (*dms_locati)(const int64_t *);
    void (*dms_alloci)(int64_t *, int64_t *, int64_t *);
    void (*dms_findfun)(const char *, const char *, int64_t *, int64_t *,
                       size_t, size_t);
    void (*dms_docall_10)(int64_t *, int64_t *, int64_t *, int64_t *, int64_t *,
                         int64_t *, int64_t *, int64_t *, int64_t *, void *, void *);
    void (*ppexec_ppslave)(char *, int64_t *, int64_t *, char *, int64_t *,
                           int64_t *, int64_t *, size_t, size_t);
} pppcs_engine;

typedef struct {
    uint32_t abi_version;
    size_t size;
    const pppcs_engine *engine;
    /* The adapter returns zero when the sequential write succeeds. */
    int (*for_write_seq_fmt)(uint64_t *, int32_t, uint64_t, const uint32_t *,
                             const pppcs_line_record *, const uint8_t *);
} pppcs_host;

/* Bind once per loaded image. The descriptors are copied. Callback code and
 * memory referenced by the descriptors must remain valid until image unload.
 * An engine and a sequential writer may be provided independently. */
PPPCS_EXPORT pppcs_status pppcs_bind_host(const pppcs_host *host);

/* Fixed-width Fortran character arguments carry trailing byte lengths.
 * The second and third strings are used when the corresponding unit is negative.
 * PPPCS_OK means the local sequence reached and returned from PPEXEC_PPSLAVE. */
PPPCS_EXPORT pppcs_status PCS_INIT(char *first, char *second, char *third,
                                  const int64_t *second_unit, const int64_t *third_unit,
                                  size_t first_length, size_t second_length, size_t third_length);

/* The three C buffers must be writable and NUL-terminated. */
PPPCS_EXPORT pppcs_status PCS_INIT_C(char *first, char *second, char *third,
                                    int64_t second_unit, int64_t third_unit);

/* The sequential writer receives the low 32 bits of unit and bytes before the NUL. */
PPPCS_EXPORT pppcs_status WRITE_LINE_C(int64_t unit, const char *text);

#ifdef __cplusplus
}
#endif

#endif
