#include "internal.h"

#include <pthread.h>
#include <stdatomic.h>
#include <stdlib.h>
#include <string.h>

#define COM_GUID(n) {n, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}}
const SimExecGuid SIMEXEC_IUNKNOWN = COM_GUID(0);
const SimExecGuid SIMEXEC_ICLASSFACTORY = COM_GUID(1);
const SimExecGuid SIMEXEC_IDISPATCH = {0x00020400, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
const SimExecGuid SIMEXEC_IASSAY_UPDATE =
    {0xb777a1a9, 0x0c88, 0x11d3, {0x82, 0x2e, 0, 0xc0, 0x4f, 0x4f, 0x66, 0xc9}};
const SimExecGuid SIMEXEC_IDIAGNOSTIC =
    {0xb777a1b9, 0x0c88, 0x11d3, {0x82, 0x2e, 0, 0xc0, 0x4f, 0x4f, 0x66, 0xc9}};
const SimExecGuid SIMEXEC_CLASS_ASSAY_UPDATE =
    {0x4af2c241, 0xfbd0, 0x476c, {0x89, 0xda, 0xd2, 0x44, 0x26, 0xf0, 0x24, 0x7f}};
const SimExecGuid SIMEXEC_CLASS_DIAGNOSTIC =
    {0xfbe48941, 0x927b, 0x4aa1, {0x85, 0xc3, 0xdd, 0xcc, 0xc4, 0x6d, 0x56, 0}};
const SimExecGuid SIMEXEC_TYPE_LIBRARY =
    {0x2440b441, 0xe23f, 0x4ed0, {0xb2, 0x45, 0x80, 0x7c, 0xee, 0x2a, 2, 0xe5}};

static const SimExecClassInfo classes[] = {
    {"AssayUpdate", "SimExecutive.AssayUpdate", "SimExecutive.AssayUpdate.11.1",
     &SIMEXEC_CLASS_ASSAY_UPDATE, &SIMEXEC_TYPE_LIBRARY, 41, 0},
    {"ATCapeXDiagnostic", "SimExecutive.ATCapeXDiagnostic", "SimExecutive.ATCapeXDiagnostic.11.1",
     &SIMEXEC_CLASS_DIAGNOSTIC, &SIMEXEC_TYPE_LIBRARY, 41, 0}
};
static SimExecHost host;
static pthread_mutex_t lifecycle = PTHREAD_MUTEX_INITIALIZER;
static size_t live;

typedef struct {
    SimExecFactory api;
    _Atomic uint32_t refs;
    _Atomic uint32_t locks;
} Factory;

typedef struct Object Object;

typedef struct {
    SimExecObject api;
    Object *owner;
    const SimExecTypeInfo *type;
} Interface;

struct Object {
    Interface diagnostic;
    Interface assay;
    _Atomic uint32_t refs;
};

static bool same_guid(const SimExecGuid *left, const SimExecGuid *right)
{
    return left && memcmp(left, right, sizeof(*right)) == 0;
}

static void add_live(void)
{
    pthread_mutex_lock(&lifecycle);
    ++live;
    pthread_mutex_unlock(&lifecycle);
}

static void drop_live(void)
{
    pthread_mutex_lock(&lifecycle);
    --live;
    pthread_mutex_unlock(&lifecycle);
}

SimExecResult SimExecutiveConfigure(const SimExecHost *functions)
{
    if (functions && functions->size != sizeof(host))
        return SIMEXEC_BAD_ARGUMENT;
    pthread_mutex_lock(&lifecycle);
    if (live) {
        pthread_mutex_unlock(&lifecycle);
        return SIMEXEC_BUSY;
    }
    host = functions ? *functions : (SimExecHost){0};
    pthread_mutex_unlock(&lifecycle);
    return SIMEXEC_OK;
}

void SimExecutiveFreeText(const uint16_t *text)
{
    free((void *)text);
}

static uint32_t object_add_ref(SimExecObject *api)
{
    return atomic_fetch_add(&((Interface *)api)->owner->refs, 1) + 1;
}

static uint32_t object_release(SimExecObject *api)
{
    Object *object = ((Interface *)api)->owner;
    uint32_t remaining = atomic_fetch_sub(&object->refs, 1) - 1;
    if (remaining == 0) {
        free(object);
        drop_live();
    }
    return remaining;
}

static SimExecResult object_query(SimExecObject *api, const SimExecGuid *iid, void **output)
{
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = NULL;
    if (!iid)
        return SIMEXEC_BAD_ARGUMENT;

    Object *object = ((Interface *)api)->owner;
    if (same_guid(iid, &SIMEXEC_IASSAY_UPDATE)) {
        *output = &object->assay.api;
    } else if (same_guid(iid, &SIMEXEC_IUNKNOWN) || same_guid(iid, &SIMEXEC_IDISPATCH)
               || same_guid(iid, &SIMEXEC_IDIAGNOSTIC)) {
        *output = &object->diagnostic.api;
    } else {
        return SIMEXEC_NO_INTERFACE;
    }
    object_add_ref(api);
    return SIMEXEC_OK;
}

static SimExecResult object_type_count(SimExecObject *api, uint32_t *output)
{
    (void)api;
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = 1;
    return SIMEXEC_OK;
}

static SimExecResult object_type_info(SimExecObject *api, uint32_t index, const SimExecTypeInfo **output)
{
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = NULL;
    if (index != 0)
        return SIMEXEC_BAD_INDEX;
    *output = ((Interface *)api)->type;
    return SIMEXEC_OK;
}

static unsigned char fold_ascii(unsigned char character)
{
    if (character >= 'A' && character <= 'Z')
        return character + ('a' - 'A');
    return character;
}

static bool same_name(const char *left, const char *right)
{
    while (*left && fold_ascii(*left) == fold_ascii(*right)) {
        ++left;
        ++right;
    }
    return *left == *right;
}

static SimExecResult object_lookup(SimExecObject *api, const char *name, int32_t *output)
{
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = -1;
    if (!name)
        return SIMEXEC_BAD_ARGUMENT;

    const SimExecTypeInfo *type = ((Interface *)api)->type;
    for (size_t i = 0; i < type->method_count; ++i) {
        if (same_name(name, type->methods[i].name)) {
            *output = type->methods[i].dispatch_id;
            return SIMEXEC_OK;
        }
    }
    return SIMEXEC_UNKNOWN_NAME;
}

static SimExecResult object_invoke(SimExecObject *api, int32_t id, const SimExecValue *args,
                                   size_t nargs, SimExecValue *results, size_t nresults)
{
    const SimExecTypeInfo *type = ((Interface *)api)->type;
    for (size_t i = 0; i < type->method_count; ++i) {
        if (type->methods[i].dispatch_id != id)
            continue;
        if (nargs != type->methods[i].argument_count || nresults != type->methods[i].result_count)
            return SIMEXEC_BAD_ARGUMENT_COUNT;
        if ((nargs && !args) || (nresults && !results))
            return SIMEXEC_BAD_ARGUMENT;

        if (type == &assay_type)
            return simexec_invoke_assay(&host, i, args, results);
        return simexec_invoke_diagnostic(&host, i, args);
    }
    return SIMEXEC_MEMBER_NOT_FOUND;
}

static const SimExecObjectOps object_ops = {
    object_query, object_add_ref, object_release, object_type_count, object_type_info,
    object_lookup, object_invoke
};

static uint32_t factory_add_ref(SimExecFactory *api)
{
    return atomic_fetch_add(&((Factory *)api)->refs, 1) + 1;
}

static uint32_t factory_release(SimExecFactory *api)
{
    Factory *factory = (Factory *)api;
    uint32_t remaining = atomic_fetch_sub(&factory->refs, 1) - 1;
    if (remaining == 0) {
        free(factory);
        drop_live();
    }
    return remaining;
}

static SimExecResult factory_query(SimExecFactory *api, const SimExecGuid *iid, void **output)
{
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    if (!iid)
        return SIMEXEC_BAD_ARGUMENT;
    if (!same_guid(iid, &SIMEXEC_IUNKNOWN) && !same_guid(iid, &SIMEXEC_ICLASSFACTORY))
        return SIMEXEC_NO_INTERFACE;
    *output = api;
    factory_add_ref(api);
    return SIMEXEC_OK;
}

static SimExecResult factory_create(SimExecFactory *api, const void *outer,
                                    const SimExecGuid *iid, void **output)
{
    (void)api;
    if (outer)
        return SIMEXEC_NO_AGGREGATION;
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = NULL;

    Object *object = malloc(sizeof(*object));
    if (!object)
        return SIMEXEC_NO_MEMORY;
    object->diagnostic = (Interface){{&object_ops}, object, &diagnostic_type};
    object->assay = (Interface){{&object_ops}, object, &assay_type};
    atomic_init(&object->refs, 0);
    SimExecResult result = object_query(&object->diagnostic.api, iid, output);
    if (result != SIMEXEC_OK) {
        free(object);
        return result;
    }
    add_live();
    return SIMEXEC_OK;
}

static SimExecResult factory_lock(SimExecFactory *api, int32_t lock)
{
    Factory *factory = (Factory *)api;
    if (lock) {
        factory_add_ref(api);
        atomic_fetch_add(&factory->locks, 1);
        return SIMEXEC_OK;
    }

    uint32_t remaining = atomic_load(&factory->locks);
    while (remaining) {
        if (atomic_compare_exchange_weak(&factory->locks, &remaining, remaining - 1)) {
            factory_release(api);
            return SIMEXEC_OK;
        }
    }
    return SIMEXEC_FAIL;
}

static const SimExecFactoryOps factory_ops = {
    factory_query, factory_add_ref, factory_release, factory_create, factory_lock
};

SimExecResult DllGetClassObject(const SimExecGuid *clsid, const SimExecGuid *iid, void **output)
{
    if (!output)
        return SIMEXEC_BAD_ARGUMENT;
    *output = NULL;
    if (!clsid || !iid)
        return SIMEXEC_BAD_ARGUMENT;
    if (!same_guid(clsid, &SIMEXEC_CLASS_ASSAY_UPDATE) && !same_guid(clsid, &SIMEXEC_CLASS_DIAGNOSTIC))
        return SIMEXEC_CLASS_UNAVAILABLE;
    if (!same_guid(iid, &SIMEXEC_IUNKNOWN) && !same_guid(iid, &SIMEXEC_ICLASSFACTORY))
        return SIMEXEC_NO_INTERFACE;

    Factory *factory = malloc(sizeof(*factory));
    if (!factory)
        return SIMEXEC_NO_MEMORY;
    factory->api.ops = &factory_ops;
    atomic_init(&factory->refs, 1);
    atomic_init(&factory->locks, 0);
    add_live();
    *output = &factory->api;
    return SIMEXEC_OK;
}

SimExecResult DllCanUnloadNow(void)
{
    pthread_mutex_lock(&lifecycle);
    SimExecResult result = live ? SIMEXEC_BUSY : SIMEXEC_OK;
    pthread_mutex_unlock(&lifecycle);
    return result;
}

static SimExecResult change_registration(int32_t install)
{
    add_live();
    SimExecResult result = SIMEXEC_REGISTRATION_FAILED;
    if (host.register_classes && host.register_classes(classes, sizeof(classes) / sizeof(classes[0]),
                                                       install) == SIMEXEC_OK)
        result = SIMEXEC_OK;
    drop_live();
    return result;
}

SimExecResult DllRegisterServer(void)
{
    return change_registration(1);
}

SimExecResult DllUnregisterServer(void)
{
    return change_registration(0);
}
