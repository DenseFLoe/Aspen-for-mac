#include "apvcomps.h"

#include <dlfcn.h>
#include <stdatomic.h>
#include <stdbool.h>
#include <string.h>
#include <pthread.h>

#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))

typedef struct {
    uint8_t operand_offset;
    uint8_t multiplier_offset; /* Zero means use the constant multiplier. */
    uint8_t multiplier;
} Correlation;

#include "proxy_tables.inc"

static int find_iid(const ApvCompsIID *iid, int32_t *index)
{
    if (!iid || !index)
        return 0;

    size_t lower = 0;
    size_t upper = ARRAY_COUNT(interfaces);
    while (lower < upper) {
        const size_t middle = lower + (upper - lower) / 2;
        const int comparison = memcmp(iid->bytes, interfaces[middle].iid.bytes,
            sizeof(iid->bytes));
        if (comparison == 0) {
            *index = (int32_t)middle;
            return 1;
        }
        if (comparison < 0)
            upper = middle;
        else
            lower = middle + 1;
    }
    return 0;
}

static const ApvCompsProxyFileInfo proxy_file = {
    .interface_count = ARRAY_COUNT(interfaces),
    .table_version = proxy_table_version,
    .interfaces = interfaces,
    .find_iid = find_iid
};

static const ApvCompsProxyFileInfo *const proxy_files[] = {&proxy_file, NULL};

struct ApvCompsFactory {
    uint8_t identity;
};
static const ApvCompsFactory factory;
static pthread_mutex_t runtime_lock = PTHREAD_MUTEX_INITIALIZER;
static ApvCompsRuntime installed_runtime;
static _Atomic(const ApvCompsRuntime *) active_runtime;

int32_t ApvCompsInstallRuntime(const ApvCompsRuntime *runtime)
{
    if (!runtime)
        return APVCOMPS_E_POINTER;
    if (runtime->abi_version != APVCOMPS_RUNTIME_ABI)
        return APVCOMPS_E_INVALIDARG;

    if (pthread_mutex_lock(&runtime_lock) != 0)
        return APVCOMPS_E_UNEXPECTED;
    if (atomic_load_explicit(&active_runtime, memory_order_relaxed)) {
        pthread_mutex_unlock(&runtime_lock);
        return APVCOMPS_E_UNEXPECTED;
    }

    installed_runtime = *runtime;
    atomic_store_explicit(&active_runtime, &installed_runtime, memory_order_release);
    pthread_mutex_unlock(&runtime_lock);
    return 0;
}

void GetProxyDllInfo(const ApvCompsProxyFileInfo *const **files, const ApvCompsIID **proxy_clsid)
{
    if (files)
        *files = proxy_files;
    if (proxy_clsid)
        *proxy_clsid = &interfaces[0].iid;
}

int32_t DllGetClassObject(const ApvCompsIID *clsid, const ApvCompsIID *iid, void **object)
{
    if (!object)
        return APVCOMPS_E_POINTER;
    if (!clsid || !iid) {
        *object = NULL;
        return APVCOMPS_E_POINTER;
    }

    const ApvCompsRuntime *runtime = atomic_load_explicit(&active_runtime, memory_order_acquire);
    if (!runtime || !runtime->get_class_object) {
        *object = NULL;
        return APVCOMPS_E_NOTIMPL;
    }
    return runtime->get_class_object(runtime->context, clsid, iid, object, proxy_files,
        &interfaces[0].iid, &factory);
}

int32_t DllCanUnloadNow(void)
{
    const ApvCompsRuntime *runtime = atomic_load_explicit(&active_runtime, memory_order_acquire);
    if (!runtime || !runtime->can_unload)
        return APVCOMPS_E_NOTIMPL;
    return runtime->can_unload(runtime->context, &factory);
}

static int32_t register_proxy(bool unregister)
{
    const ApvCompsRuntime *runtime = atomic_load_explicit(&active_runtime, memory_order_acquire);
    if (!runtime || !runtime->register_proxy)
        return APVCOMPS_E_NOTIMPL;
    Dl_info image;
    if (dladdr(&proxy_file, &image) == 0)
        return APVCOMPS_E_UNEXPECTED;
    return runtime->register_proxy(runtime->context, image.dli_fbase, proxy_files,
        &interfaces[0].iid, unregister);
}

int32_t DllRegisterServer(void)
{
    return register_proxy(false);
}

int32_t ApvCompsUnregister(void)
{
    return register_proxy(true);
}

const ApvCompsNdrInfo *ApvCompsGetNdrInfo(void)
{
    return &ndr_info;
}

static uint32_t load_u32_le(const uint8_t *bytes)
{
    return (uint32_t)bytes[0] | (uint32_t)bytes[1] << 8 |
        (uint32_t)bytes[2] << 16 | (uint32_t)bytes[3] << 24;
}

int32_t ApvCompsEvaluateCorrelation(uint16_t index, const uint8_t *frame, size_t frame_size,
    uint32_t *offset, int64_t *count)
{
    if (!frame || !offset || !count)
        return APVCOMPS_E_POINTER;
    if (index >= ARRAY_COUNT(correlations))
        return APVCOMPS_E_INVALIDARG;

    const Correlation *rule = &correlations[index];
    const size_t last_offset = rule->multiplier_offset > rule->operand_offset
        ? rule->multiplier_offset : rule->operand_offset;
    if (frame_size < last_offset + sizeof(uint32_t))
        return APVCOMPS_E_INVALIDARG;

    const uint32_t operand = load_u32_le(frame + rule->operand_offset);
    const uint32_t multiplier = rule->multiplier_offset
        ? load_u32_le(frame + rule->multiplier_offset) : rule->multiplier;
    const uint32_t product = operand * multiplier;

    *offset = 0;
    *count = product <= INT32_MAX ? (int64_t)product : (int64_t)product - (INT64_C(1) << 32);
    return 0;
}

int32_t ApvCompsEnumStringNext(void *instance, uint32_t requested, void *items, uint32_t *fetched)
{
    (void)instance;
    (void)requested;
    (void)items;
    if (fetched)
        *fetched = 0;
    return APVCOMPS_E_FAIL;
}

static int32_t call_client(size_t interface_index, uint16_t slot, void *instance,
    const ApvCompsArgument *arguments, size_t argument_count)
{
    const ApvCompsRuntime *runtime = atomic_load_explicit(&active_runtime, memory_order_acquire);
    if (!runtime || !runtime->call_client)
        return APVCOMPS_E_NOTIMPL;
    return runtime->call_client(runtime->context, &ndr_info, &interfaces[interface_index],
        slot, instance, arguments, argument_count);
}

int32_t ApvCompsEnumStringRemoteNext(void *instance, int32_t requested, void *items, int32_t *fetched)
{
    const ApvCompsArgument arguments[] = {
        {APVCOMPS_ARG_LONG, {.integer = requested}},
        {APVCOMPS_ARG_POINTER, {.pointer = items}},
        {APVCOMPS_ARG_POINTER, {.pointer = fetched}}
    };
    return call_client(interface_IAPVEnumString, 3, instance, arguments, ARRAY_COUNT(arguments));
}

int32_t ApvCompsPropSystem128(void *instance, int32_t value)
{
    const ApvCompsArgument arguments[] = {{APVCOMPS_ARG_LONG, {.integer = value}}};
    return call_client(interface_IAPVPropSystem, 128, instance, arguments, ARRAY_COUNT(arguments));
}

int32_t ApvCompsPropSystem129(void *instance, int32_t *first, int32_t *second)
{
    const ApvCompsArgument arguments[] = {
        {APVCOMPS_ARG_POINTER, {.pointer = first}},
        {APVCOMPS_ARG_POINTER, {.pointer = second}}
    };
    return call_client(interface_IAPVPropSystem, 129, instance, arguments, ARRAY_COUNT(arguments));
}

int32_t ApvCompsPropSystem130(void *instance, int32_t first, int32_t second)
{
    const ApvCompsArgument arguments[] = {
        {APVCOMPS_ARG_LONG, {.integer = first}},
        {APVCOMPS_ARG_LONG, {.integer = second}}
    };
    return call_client(interface_IAPVPropSystem, 130, instance, arguments, ARRAY_COUNT(arguments));
}
