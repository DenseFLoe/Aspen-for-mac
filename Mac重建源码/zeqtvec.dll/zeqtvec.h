#ifndef ZEQTVEC_H
#define ZEQTVEC_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define QTV_HOST_ABI 1u
#define QTV_SIMULATION_WORDS 21u
#define QTV_REPORT_WORDS 19u

typedef enum {
    QTV_OK,
    QTV_INVALID_ARGUMENT,
    QTV_MISSING_HOST,
    QTV_INITIALIZATION_REQUIRED
} qtv_status;

typedef enum {
    QTV_DMS_RPTGLB,
    QTV_DMS_GLOBAL,
    QTV_DMS_PLEX,
    QTV_DMS_RGLOB,
    QTV_DMS_ERROUT,
    QTV_DMS_WORK,
    QTV_DMS_SUMGLB,
    QTV_DMS_FLES,
    QTV_DATA_COUNT
} qtv_data_id;

typedef enum {
    QTV_UU_EOERR,
    QTV_UU_STAT01,
    QTV_DMS_BLKENT,
    QTV_SHS_LOCATS,
    QTV_SHS_HSINF,
    QTV_DMS_IRRCHK,
    QTV_FOR_WRITE_INT_FMT,
    QTV_DMS_ERRPRT,
    QTV_SHS_SMISS,
    QTV_SHS_SMIX,
    QTV_SHS_APSCPY,
    QTV_SHS_SDUMMY,
    QTV_UMOD_IUSRFL,
    QTV_DMS_ALLOCR,
    QTV_DMS_RCOPY,
    QTV_DMS_BLKEXT,
    QTV_DMS_MSTAS1,
    QTV_DMS_ATFREE,
    QTV_DMS_LOCATM,
    QTV_DMS_MBUFR,
    QTV_DMS_SUMOUT,
    QTV_UU_MODR01,
    QTV_ZREP_RPTHDR,
    QTV_FOR_WRITE_SEQ_LIS,
    QTV_FOR_WRITE_SEQ_FMT,
    QTV_ZREP_RCONV1,
    QTV_FOR_WRITE_SEQ_FMT_XMIT,
    QTV_DMS_MSTAU,
    QTV_ZREP_MBUFS,
    QTV_CALLBACK_COUNT
} qtv_callback_id;

typedef struct {
    void *address;
    size_t bytes;
} qtv_span;

/* Arguments are the ordered call-site words in the blueprint. Some slots
 * carry addresses and others immediate values. All borrowed pointers expire
 * at the end of the native entry call. Host data must outlive the context. */
typedef uintptr_t (*qtv_callback)(void *user, qtv_callback_id id,
                                 const uintptr_t words[], size_t count);

typedef struct {
    uint32_t abi_version;
    void *user;
    qtv_span data[QTV_DATA_COUNT];
    qtv_callback callbacks[QTV_CALLBACK_COUNT];
} qtv_host;

typedef struct qtv_context qtv_context;

/* A context owns one copy of the DLL's mutable state. Serialize calls on a
 * context and serialize access to any shared Aspen common blocks. */
qtv_context *qtv_create(const qtv_host *host);
void qtv_destroy(qtv_context *ctx);

qtv_status QTV_IUSM05(qtv_context *ctx);
qtv_status QTV_EUSM05(qtv_context *ctx, int64_t *status,
                      void *second, void *third, void *fourth);

/* Exact word counts are required. Slot order is the original entry order.
 * QTV_OK means the entry returned. The host's own status is carried in its
 * referenced storage, including the block status in the third I argument. */
qtv_status QTV_USM05I(qtv_context *ctx, const uintptr_t words[], size_t count);
qtv_status QTV_USM05R(qtv_context *ctx, const uintptr_t words[], size_t count);

#ifdef __cplusplus
}
#endif
#endif
