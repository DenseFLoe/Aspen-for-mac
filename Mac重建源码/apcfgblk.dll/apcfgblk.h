#ifndef ASPEN_APCFGBLK_H
#define ASPEN_APCFGBLK_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct APCfgBlock APCfgBlock;

enum {
    APCFGBLK_HOST_ABI_V1 = 1,
    APCFGBLK_ATTR_TAG_OFFSET = 0x5a,
    APCFGBLK_METHOD_NAME_CAPACITY = 132,
    APCFGBLK_CONTAINER_NAME_CAPACITY = 256
};

typedef enum {
    APCFGBLK_OK,
    APCFGBLK_SKIPPED,
    APCFGBLK_INVALID_ARGUMENT,
    APCFGBLK_MISSING_DEPENDENCY,
    APCFGBLK_HOST_FAILURE,
    APCFGBLK_BUFFER_TOO_SMALL,
    APCFGBLK_OUT_OF_RANGE,
    APCFGBLK_NO_MEMORY
} APCfgStatus;

typedef struct {
    const unsigned char *bytes;
    size_t size;
    size_t zero_offset; /* Byte offset within bytes corresponding to rtmalloc's ib0. */
} APCfgIntegerPlex;

typedef struct {
    void (*create_connections)(void *context, void *container, int32_t flag);
    void (*undo_ports)(void *context, int64_t hierarchy_id);
    void (*init_ports)(void *context, void *owner, int64_t hierarchy_id,
                       int64_t selector, char *name);
} APCfgHooks;

/*
 * The library copies this table. The host keeps context, the borrowed frame,
 * and all operation-specific dependencies alive until their final use.
 * The first five callbacks are required for creation. Remaining callbacks
 * are required only when reached, including after conditions and lookups.
 * This table defines the native adapter contract.

 */
typedef struct {
    uint32_t abi_version;
    size_t struct_size;
    void *context;

    /* A successful call returns an owned base in out_base. On failure the
     * callback handles its own partial construction. base_destroy frees it. */
    APCfgStatus (*base_create)(void *context, const char *name, bool included,
                               void *frame, void **out_base);
    void (*base_destroy)(void *context, void *base);
    void *(*frame_configuration)(void *context, void *frame);
    void *(*embedded_container)(void *context, void *base, void *configuration);

    /* Leave the requested slot null for a symbol absent in the host.
     * Return an error if the resolver itself could not perform the lookup. */
    APCfgStatus (*resolve)(void *context, const char *module, const char *symbol,
                           size_t module_length, size_t symbol_length, APCfgHooks *hooks);

    bool (*base_isof_type)(void *context, void *base, const char *type);
    APCfgStatus (*base_inq_attr)(void *context, void *base, void *attributes, size_t capacity);
    void *(*create_script)(void *context, int64_t hierarchy_id, const char *method,
                           int32_t *legacy_status);
    int32_t (*method_num)(void *context, int64_t hierarchy_id);
    APCfgStatus (*method_name)(void *context, int64_t hierarchy_id, int64_t method_index,
                               char *name, size_t capacity);
    APCfgStatus (*container_name)(void *context, int64_t hierarchy_id,
                                  char *name, size_t capacity);
    APCfgStatus (*hierarchy_offset)(void *context, int64_t hierarchy_id,
                                    int64_t *offset, int64_t *secondary);
    APCfgStatus (*integer_plex)(void *context, APCfgIntegerPlex *view);
    /* Returns the current opaque value corresponding to the original +0x198. */
    void *(*port_init_owner)(void *context, void *base);
} APCfgHost;

/* All callbacks use the macOS C ABI and must return normally. Hosts coordinate
 * locking and the lifetime of borrowed data. The port name is valid during the
 * callback. Script handles are returned with the host's ownership convention. */
APCfgStatus apcfgblk_create(const APCfgHost *host, const char *name, bool included,
                            void *frame, int32_t hierarchy_id, APCfgBlock **out_block);
void apcfgblk_destroy(APCfgBlock *block);
APCfgStatus apcfgblk_get_nbhier(const APCfgBlock *block, int32_t *hierarchy_id);
APCfgStatus apcfgblk_isof_type(const APCfgBlock *block, const char *type, bool *result);
APCfgStatus apcfgblk_inq_attr(const APCfgBlock *block, void *attributes, size_t capacity);
APCfgStatus apcfgblk_acquire_script(const APCfgBlock *block, const char *method, void **script);
APCfgStatus apcfgblk_method_num(const APCfgBlock *block, int32_t *count);
APCfgStatus apcfgblk_method_name(const APCfgBlock *block, int32_t method_index,
                                 char *name, size_t capacity);
APCfgStatus apcfgblk_undo_hier_ports(APCfgBlock *block);
APCfgStatus apcfgblk_redo_hier_ports(APCfgBlock *block);

#ifdef __cplusplus
}
#endif

#endif
