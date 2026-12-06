#include "apcfgblk.h"

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define EXPORT __attribute__((visibility("default")))

struct APCfgBlock {
    APCfgHost host;
    void *base;
    int32_t hierarchy_id;
};

static APCfgStatus resolve(const APCfgBlock *block, const char *symbol, size_t length,
                           APCfgHooks *hooks)
{
    *hooks = (APCfgHooks){0};
    return block->host.resolve(block->host.context, "smeoutils", symbol,
                               sizeof("smeoutils") - 1, length, hooks);
}

EXPORT APCfgStatus apcfgblk_create(const APCfgHost *host, const char *name, bool included,
                                  void *frame, int32_t hierarchy_id, APCfgBlock **out_block)
{
    if (out_block == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    *out_block = NULL;
    if (host == NULL || name == NULL || frame == NULL ||
        host->abi_version != APCFGBLK_HOST_ABI_V1 || host->struct_size < sizeof(*host))
        return APCFGBLK_INVALID_ARGUMENT;
    if (host->base_create == NULL || host->base_destroy == NULL ||
        host->frame_configuration == NULL || host->embedded_container == NULL ||
        host->resolve == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;

    APCfgBlock *block = calloc(1, sizeof(*block));
    if (block == NULL)
        return APCFGBLK_NO_MEMORY;
    block->host = *host;
    host = &block->host;

    APCfgStatus status = host->base_create(host->context, name, included, frame, &block->base);
    if (status != APCFGBLK_OK || block->base == NULL) {
        free(block);
        return status == APCFGBLK_OK ? APCFGBLK_HOST_FAILURE : status;
    }

    block->hierarchy_id = hierarchy_id;
    void *configuration = host->frame_configuration(host->context, frame);
    if (configuration == NULL) {
        apcfgblk_destroy(block);
        return APCFGBLK_HOST_FAILURE;
    }
    void *container = host->embedded_container(host->context, block->base, configuration);

    APCfgHooks hooks;
    status = resolve(block, "CreateAPConnectns", sizeof("CreateAPConnectns") - 1, &hooks);
    if (status != APCFGBLK_OK) {
        apcfgblk_destroy(block);
        return status;
    }
    if (hooks.create_connections != NULL) {
        if (container == NULL) {
            apcfgblk_destroy(block);
            return APCFGBLK_HOST_FAILURE;
        }
        hooks.create_connections(host->context, container, 1);
    }
    *out_block = block;
    return APCFGBLK_OK;
}

EXPORT void apcfgblk_destroy(APCfgBlock *block)
{
    if (block != NULL) {
        block->host.base_destroy(block->host.context, block->base);
        free(block);
    }
}

EXPORT APCfgStatus apcfgblk_get_nbhier(const APCfgBlock *block, int32_t *hierarchy_id)
{
    if (block == NULL || hierarchy_id == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    *hierarchy_id = block->hierarchy_id;
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_isof_type(const APCfgBlock *block, const char *type, bool *result)
{
    if (block == NULL || type == NULL || result == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    if (strcmp(type, "APCfgBlock") == 0) {
        *result = true;
        return APCFGBLK_OK;
    }
    if (block->host.base_isof_type == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;
    *result = block->host.base_isof_type(block->host.context, block->base, type);
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_inq_attr(const APCfgBlock *block, void *attributes, size_t capacity)
{
    if (block == NULL || attributes == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    if (block->host.base_inq_attr == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;

    char tag[sizeof("NBHIER__ffffffff")];
    const int length = snprintf(tag, sizeof(tag), "NBHIER__%" PRIx32,
                                (uint32_t)block->hierarchy_id);
    if (length < 0 || (size_t)length >= sizeof(tag))
        return APCFGBLK_HOST_FAILURE;
    if (capacity < APCFGBLK_ATTR_TAG_OFFSET + (size_t)length)
        return APCFGBLK_BUFFER_TOO_SMALL;

    const APCfgStatus status = block->host.base_inq_attr(block->host.context, block->base,
                                                        attributes, capacity);
    if (status != APCFGBLK_OK)
        return status;
    /* The original strncpy count excludes the terminator. Preserve the next byte. */
    memcpy((unsigned char *)attributes + APCFGBLK_ATTR_TAG_OFFSET, tag, (size_t)length);
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_acquire_script(const APCfgBlock *block, const char *method,
                                          void **script)
{
    if (block == NULL || method == NULL || script == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    if (block->host.create_script == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;
    int32_t legacy_status = 0;
    *script = block->host.create_script(block->host.context, block->hierarchy_id,
                                       method, &legacy_status);
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_method_num(const APCfgBlock *block, int32_t *count)
{
    if (block == NULL || count == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    if (block->host.method_num == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;
    *count = block->host.method_num(block->host.context, block->hierarchy_id);
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_method_name(const APCfgBlock *block, int32_t method_index,
                                        char *name, size_t capacity)
{
    if (block == NULL || name == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    if (capacity == 0)
        return APCFGBLK_BUFFER_TOO_SMALL;
    if (block->host.method_name == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;

    char result[APCFGBLK_METHOD_NAME_CAPACITY];
    memset(result, 0xff, sizeof(result));
    const APCfgStatus status = block->host.method_name(block->host.context, block->hierarchy_id,
                                                       method_index, result, sizeof(result));
    if (status != APCFGBLK_OK)
        return status;
    const char *end = memchr(result, '\0', sizeof(result));
    if (end == NULL)
        return APCFGBLK_HOST_FAILURE;
    const size_t length = (size_t)(end - result) + 1;
    if (capacity < length)
        return APCFGBLK_BUFFER_TOO_SMALL;
    memcpy(name, result, length);
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_undo_hier_ports(APCfgBlock *block)
{
    if (block == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    APCfgHooks hooks;
    const APCfgStatus status = resolve(block, "smeo_undohbport_c",
                                      sizeof("smeo_undohbport_c") - 1, &hooks);
    if (status != APCFGBLK_OK)
        return status;
    if (hooks.undo_ports == NULL)
        return APCFGBLK_SKIPPED;
    hooks.undo_ports(block->host.context, block->hierarchy_id);
    return APCFGBLK_OK;
}

static APCfgStatus port_enabled(const APCfgIntegerPlex *view, int64_t offset, bool *enabled)
{
    if (view->bytes == NULL || view->zero_offset > view->size)
        return APCFGBLK_HOST_FAILURE;

    /* The Windows operand reads only 4 bytes at ib0 + 8 * offset + 0xb8. */
    const int64_t header_slots = 0xb8 / 8;
    if (offset > INT64_MAX - header_slots)
        return APCFGBLK_OUT_OF_RANGE;
    const int64_t slot = offset + header_slots;
    size_t position = view->zero_offset;
    if (slot >= 0) {
        if ((uint64_t)slot > (view->size - position) / 8)
            return APCFGBLK_OUT_OF_RANGE;
        position += (size_t)slot * 8;
    } else {
        const uint64_t distance = (uint64_t)(-slot);
        if (distance > position / 8)
            return APCFGBLK_OUT_OF_RANGE;
        position -= (size_t)distance * 8;
    }
    uint32_t value;
    if (view->size - position < sizeof(value))
        return APCFGBLK_OUT_OF_RANGE;
    memcpy(&value, view->bytes + position, sizeof(value));
    *enabled = value != 0;
    return APCFGBLK_OK;
}

EXPORT APCfgStatus apcfgblk_redo_hier_ports(APCfgBlock *block)
{
    if (block == NULL)
        return APCFGBLK_INVALID_ARGUMENT;
    const APCfgHost *host = &block->host;
    if (host->container_name == NULL || host->hierarchy_offset == NULL ||
        host->integer_plex == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;

    char name[APCFGBLK_CONTAINER_NAME_CAPACITY] = {0};
    APCfgStatus status = host->container_name(host->context, block->hierarchy_id, name, sizeof(name));
    if (status != APCFGBLK_OK)
        return status;
    int64_t offset = 0;
    int64_t secondary = 0;
    status = host->hierarchy_offset(host->context, block->hierarchy_id, &offset, &secondary);
    if (status != APCFGBLK_OK)
        return status;
    APCfgIntegerPlex view = {0};
    status = host->integer_plex(host->context, &view);
    if (status != APCFGBLK_OK)
        return status;
    bool enabled = false;
    status = port_enabled(&view, offset, &enabled);
    if (status != APCFGBLK_OK)
        return status;
    if (!enabled)
        return APCFGBLK_SKIPPED;

    APCfgHooks hooks;
    status = resolve(block, "smeo_initport_c", sizeof("smeo_initport_c") - 1, &hooks);
    if (status != APCFGBLK_OK)
        return status;
    if (hooks.init_ports == NULL)
        return APCFGBLK_SKIPPED;
    if (host->port_init_owner == NULL)
        return APCFGBLK_MISSING_DEPENDENCY;
    void *owner = host->port_init_owner(host->context, block->base);
    hooks.init_ports(host->context, owner, block->hierarchy_id, -1, name);
    return APCFGBLK_OK;
}
