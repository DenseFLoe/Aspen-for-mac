#include "safeed.h"

#include <stddef.h>
#include <string.h>

static const safeed_metadata metadata = {
    .translation_name = "SAFeed",
    .default_branch = "Calc",
    .unit_operation = "ASIUnitOperation",
    .original_dll = "safeed.dll",
    .original_map = "SAFeedmap.xml",
    .translation_entry = "Find1",
    .top_entry = "GetTopAppEntry",
    .image_resource_id = 201,
    .object_map_class = {0xcf1c2932, 0xbbed, 0x48d9, {0x83, 0x63, 0x70, 0x0d, 0xa5, 0x78, 0x31, 0x06}},
    .registry_script_class = {0xb00387a4, 0x9121, 0x4548, {0x9b, 0xff, 0xa9, 0x10, 0xdd, 0x76, 0xd6, 0x3e}},
    .registry_script_type_library = {0x03ac26db, 0xffd8, 0x4ed2, {0x8f, 0x4d, 0x97, 0x09, 0xb9, 0x77, 0x18, 0x00}},
    .program_id = "safeed.STAFeed.1",
    .unversioned_program_id = "safeed.STAFeed",
    .threading_model = "Apartment",
    .registry_resource_id = 101,
};

const safeed_metadata *safeed_get_metadata(void)
{
    return &metadata;
}

safeed_status Find1(void *object, int32_t translate, safeed_translate get_name,
                   bool *result)
{
    if (!result) {
        return SAFEED_POINTER;
    }
    *result = false;
    if (translate != 0) {
        if (!object) {
            return SAFEED_POINTER;
        }
        if (!get_name) {
            return SAFEED_HOST_REQUIRED;
        }
        char scratch[SAFEED_TRANSLATION_BYTES];
        get_name(object, scratch, sizeof(scratch));
    }
    *result = true;
    return SAFEED_OK;
}

static safeed_status prepare_cursor(const safeed_mapping_host *host, void **cursor)
{
    void *context = host->context;
    int32_t first = host->probe_cursor(context, *cursor);
    int32_t second = host->probe_cursor(context, *cursor);
    if (first == 1 && second == 1) {
        return SAFEED_OK;
    }
    if (first < 0 || second < 0) {
        return SAFEED_UNEXPECTED;
    }

    host->step_cursor(context, *cursor);
    host->step_cursor(context, *cursor);
    host->record_probe(context, first > 19 ? 19u : (uint32_t)first);
    if (first <= 2) {
        return SAFEED_OK;
    }

    void *clone = NULL;
    safeed_status status = host->clone_cursor(context, *cursor, true, &clone);
    if (status < 0) {
        return status;
    }
    host->step_cursor(context, *cursor);
    *cursor = clone;
    return clone ? SAFEED_OK : SAFEED_UNEXPECTED;
}

safeed_status GetTopAppEntry(void *root, const safeed_mapping_host *host, void **entry)
{
    if (!entry) {
        return SAFEED_POINTER;
    }
    *entry = NULL;
    if (!root) {
        return SAFEED_POINTER;
    }
    if (!host || !host->open_session || !host->open_cursor || !host->probe_cursor ||
        !host->step_cursor || !host->record_probe || !host->clone_cursor ||
        !host->seek || !host->read_entry || !host->retain_entry || !host->release_entry ||
        !host->release_session) {
        return SAFEED_HOST_REQUIRED;
    }

    void *context = host->context;
    void *session = NULL;
    safeed_status status = host->open_session(context, root, &session);
    if (status < 0) {
        return status;
    }
    if (!session) {
        return SAFEED_UNEXPECTED;
    }

    void *cursor = NULL;
    status = host->open_cursor(context, session, 2, &cursor);
    if (status >= 0) {
        status = cursor ? prepare_cursor(host, &cursor) : SAFEED_UNEXPECTED;
    }
    if (status >= 0) {
        void *temporary = NULL;
        void *found = NULL;
        host->seek(context, cursor, 0, "appModel");
        status = host->read_entry(context, cursor, &temporary, &found);
        if (status >= 0 && found) {
            host->retain_entry(context, found);
        }
        if (temporary) {
            host->release_entry(context, temporary);
        }
        if (status >= 0 && found) {
            host->retain_entry(context, found);
            host->release_entry(context, found);
            *entry = found;
            status = SAFEED_OK;
        } else if (status >= 0) {
            status = SAFEED_UNEXPECTED;
        }
    }
    if (cursor) {
        host->step_cursor(context, cursor);
    }
    host->release_session(context, session);
    return status;
}

safeed_status DllCanUnloadNow(int32_t lock_count)
{
    return lock_count == 0 ? SAFEED_OK : SAFEED_FALSE;
}

static bool same_guid(const safeed_guid *left, const safeed_guid *right)
{
    return left->data1 == right->data1 && left->data2 == right->data2 &&
           left->data3 == right->data3 &&
           memcmp(left->data4, right->data4, sizeof(left->data4)) == 0;
}

safeed_status DllGetClassObject(const safeed_guid *clsid, const safeed_guid *iid,
                               const safeed_module_host *host, void **factory)
{
    static const safeed_guid iunknown = {0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
    static const safeed_guid iclass_factory = {1, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};

    if (!factory) {
        return SAFEED_POINTER;
    }
    *factory = NULL;
    if (!clsid || !iid) {
        return SAFEED_POINTER;
    }
    if (!same_guid(clsid, &metadata.object_map_class)) {
        return SAFEED_CLASS_NOT_AVAILABLE;
    }
    if (!same_guid(iid, &iunknown) && !same_guid(iid, &iclass_factory)) {
        return SAFEED_NO_INTERFACE;
    }
    if (!host || !host->query_factory) {
        return SAFEED_HOST_REQUIRED;
    }

    void *found = NULL;
    safeed_status status = host->query_factory(host->context, iid, &found);
    if (status >= 0) {
        *factory = found;
        if (status == SAFEED_OK && !found) {
            return SAFEED_CLASS_NOT_AVAILABLE;
        }
    }
    return status;
}

safeed_status DllRegisterServer(const safeed_module_host *host)
{
    if (!host || !host->apply_registry_script) {
        return SAFEED_HOST_REQUIRED;
    }
    safeed_status status = host->apply_registry_script(host->context, &metadata, true);
    if (status < 0) {
        return status;
    }
    return host->register_module ? host->register_module(host->context) : SAFEED_OK;
}

safeed_status DllUnregisterServer(const safeed_module_host *host)
{
    if (!host || !host->apply_registry_script || !host->unregister_type_library) {
        return SAFEED_HOST_REQUIRED;
    }
    safeed_status status = host->apply_registry_script(host->context, &metadata, false);
    if (status < 0) {
        return status;
    }
    if (host->unregister_module) {
        status = host->unregister_module(host->context);
        if (status < 0) {
            return status;
        }
    }
    return host->unregister_type_library(host->context);
}
