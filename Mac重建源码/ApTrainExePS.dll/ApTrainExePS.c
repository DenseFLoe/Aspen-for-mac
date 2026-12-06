#include "ApTrainExePS.h"

#include <pthread.h>
#include <string.h>

_Static_assert(sizeof(ApTrainGuid) == 16, "GUID must occupy exactly 16 bytes");

static const ApTrainGuid train_iid = {
    0xf9bfda41, 0xa017, 0x4e3c, {0x80, 0x08, 0x3c, 0x73, 0x0f, 0xe5, 0xd2, 0xda},
};

static const ApTrainTransferSyntax transfer_syntaxes[] = {
    {{0x8a885d04, 0x1ceb, 0x11c9, {0x9f, 0xe8, 0x08, 0x00, 0x2b, 0x10, 0x48, 0x60}}, 2, 0},
    {{0x71710533, 0xbeba, 0x4937, {0x83, 0x19, 0xb5, 0xdb, 0xef, 0x9c, 0xcc, 0x36}}, 1, 0},
};

/* Names from the local server type library, widths and conformance from the proxy. */
static const ApTrainParameter train_calc_parameters[] = {
    {"MODE",     APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"NINP",     APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"INPNAME",  APTRAIN_SAFEARRAY_BSTR, APTRAIN_IN,     {0, 0}},
    {"INPVAL",   APTRAIN_FLOAT64_ARRAY,  APTRAIN_INOUT,  {2, 0}},
    {"NOUT",     APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"OUTNAME",  APTRAIN_SAFEARRAY_BSTR, APTRAIN_IN,     {0, 0}},
    {"OUTVAL",   APTRAIN_FLOAT64_ARRAY,  APTRAIN_OUT,    {5, 0}},
    {"NVARY",    APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"VARYNAME", APTRAIN_SAFEARRAY_BSTR, APTRAIN_IN,     {0, 0}},
    {"PERTF",    APTRAIN_FLOAT64,        APTRAIN_IN,     {0, 0}},
    {"SENSMAT",  APTRAIN_FLOAT64_ARRAY,  APTRAIN_OUT,    {8, 5}},
    {"NCPAR",    APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"CPARAM",   APTRAIN_SAFEARRAY_BSTR, APTRAIN_IN,     {0, 0}},
    {"NIPAR",    APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"IPARAM",   APTRAIN_INT32_ARRAY,    APTRAIN_IN,     {14, 0}},
    {"NRPAR",    APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"RPARAM",   APTRAIN_FLOAT64_ARRAY,  APTRAIN_IN,     {16, 0}},
    {"NMISC",    APTRAIN_INT32,          APTRAIN_IN,     {0, 0}},
    {"MISC",     APTRAIN_INT32_ARRAY,    APTRAIN_IN,     {18, 0}},
    {"IERR",     APTRAIN_INT32,          APTRAIN_OUT,    {0, 0}},
    {"ERRMSG",   APTRAIN_BSTR,           APTRAIN_OUT,    {0, 0}},
    {"HRESULT",  APTRAIN_HRESULT,        APTRAIN_RETURN, {0, 0}},
};

static const ApTrainMethod train_calc = {
    .name = "TRAIN_CALC",
    .opnum = 3,
    .parameter_count = sizeof(train_calc_parameters) / sizeof(train_calc_parameters[0]),
    .parameters = train_calc_parameters,
};

static int lookup_iid(const ApTrainGuid *iid, int32_t *index)
{
    if (!iid || !index || memcmp(iid, &train_iid, sizeof(train_iid)) != 0) {
        return 0;
    }
    *index = 0;
    return 1;
}

static const ApTrainProxyInfo proxy_info = {
    .interface_name = "IApTrainCOM",
    .interface_id = &train_iid,
    .lookup_iid = lookup_iid,
    .table_size = 1,
    .table_version = 2,
    .vtable_slots = 4,
    .transfer_syntax_count = sizeof(transfer_syntaxes) / sizeof(transfer_syntaxes[0]),
    .transfer_syntaxes = transfer_syntaxes,
    .method = &train_calc,
};

static const ApTrainProxyInfo *const proxy_files[] = {&proxy_info, NULL};

static pthread_mutex_t host_mutex = PTHREAD_MUTEX_INITIALIZER;
static ApTrainHost host_storage;
static const ApTrainHost *bound_host;

ApTrainResult ApTrainExePSBindHost(const ApTrainHost *host, size_t host_size)
{
    if (!host) {
        return APTRAIN_E_POINTER;
    }
    if (host_size != sizeof(*host) || !host->module || !host->get_class_object ||
        !host->can_unload_now || !host->register_proxy || !host->unregister_proxy) {
        return APTRAIN_E_INVALIDARG;
    }

    pthread_mutex_lock(&host_mutex);
    if (bound_host) {
        pthread_mutex_unlock(&host_mutex);
        return APTRAIN_E_ALREADY_BOUND;
    }
    host_storage = *host;
    bound_host = &host_storage;
    pthread_mutex_unlock(&host_mutex);
    return APTRAIN_S_OK;
}

static const ApTrainHost *get_host(void)
{
    pthread_mutex_lock(&host_mutex);
    const ApTrainHost *host = bound_host;
    pthread_mutex_unlock(&host_mutex);
    return host;
}

void GetProxyDllInfo(const ApTrainProxyInfo *const **files, const ApTrainGuid **proxy_class_id)
{
    if (files) {
        *files = proxy_files;
    }
    if (proxy_class_id) {
        *proxy_class_id = &train_iid;
    }
}

ApTrainResult DllGetClassObject(const ApTrainGuid *class_id,
                               const ApTrainGuid *interface_id,
                               void **object)
{
    if (!object) {
        return APTRAIN_E_POINTER;
    }
    if (!class_id || !interface_id) {
        *object = NULL;
        return APTRAIN_E_POINTER;
    }
    const ApTrainHost *host = get_host();
    if (!host) {
        *object = NULL;
        return APTRAIN_E_NOTIMPL;
    }
    return host->get_class_object(host->context, class_id, interface_id, object,
                                  proxy_files, &train_iid);
}

ApTrainResult DllCanUnloadNow(void)
{
    const ApTrainHost *host = get_host();
    return host ? host->can_unload_now(host->context) : APTRAIN_E_NOTIMPL;
}

ApTrainResult DllRegisterServer(void)
{
    const ApTrainHost *host = get_host();
    return host ? host->register_proxy(host->context, host->module, proxy_files, &train_iid)
                : APTRAIN_E_NOTIMPL;
}

ApTrainResult DllUnregisterServer(void)
{
    const ApTrainHost *host = get_host();
    return host ? host->unregister_proxy(host->context, host->module, proxy_files, &train_iid)
                : APTRAIN_E_NOTIMPL;
}
