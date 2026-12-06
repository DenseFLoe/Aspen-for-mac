#ifndef APTRAIN_EXE_PS_H
#define APTRAIN_EXE_PS_H

#include <stddef.h>
#include <stdint.h>

#if defined(__cplusplus)
extern "C" {
#endif

#define APTRAIN_API __attribute__((visibility("default")))

typedef int32_t ApTrainResult;

#define APTRAIN_S_OK ((ApTrainResult)0)
#define APTRAIN_E_NOTIMPL ((ApTrainResult)UINT32_C(0x80004001))
#define APTRAIN_E_POINTER ((ApTrainResult)UINT32_C(0x80004003))
#define APTRAIN_E_INVALIDARG ((ApTrainResult)UINT32_C(0x80070057))
#define APTRAIN_E_ALREADY_BOUND ((ApTrainResult)UINT32_C(0x800704df))

typedef struct {
    uint32_t data1;
    uint16_t data2;
    uint16_t data3;
    uint8_t data4[8];
} ApTrainGuid;

typedef struct {
    ApTrainGuid uuid;
    uint16_t major;
    uint16_t minor;
} ApTrainTransferSyntax;

enum ApTrainParameterType {
    APTRAIN_INT32 = 1,
    APTRAIN_FLOAT64,
    APTRAIN_SAFEARRAY_BSTR,
    APTRAIN_FLOAT64_ARRAY,
    APTRAIN_INT32_ARRAY,
    APTRAIN_BSTR,
    APTRAIN_HRESULT,
};

enum ApTrainParameterDirection {
    APTRAIN_IN = 1,
    APTRAIN_OUT = 2,
    APTRAIN_INOUT = APTRAIN_IN | APTRAIN_OUT,
    APTRAIN_RETURN = 4,
};

typedef struct {
    const char *name;
    uint8_t type;
    uint8_t direction;
    /* Nonzero entries are 1-based argument positions. Two entries form a product. */
    uint8_t size_arguments[2];
} ApTrainParameter;

typedef struct {
    const char *name;
    uint16_t opnum;
    uint16_t parameter_count; /* Includes the HRESULT at the end. */
    const ApTrainParameter *parameters;
} ApTrainMethod;

/* Native metadata. Windows ProxyFileInfo, VTABLEs and MIDL offsets have a different ABI. */
typedef struct {
    const char *interface_name;
    const ApTrainGuid *interface_id;
    int (*lookup_iid)(const ApTrainGuid *iid, int32_t *index);
    uint16_t table_size;
    uint16_t table_version;
    uint16_t vtable_slots;
    uint16_t transfer_syntax_count;
    const ApTrainTransferSyntax *transfer_syntaxes;
    const ApTrainMethod *method;
} ApTrainProxyInfo;

typedef struct {
    void *context;
    void *module; /* Host-owned module token for proxy registration and unregistration. */
    ApTrainResult (*get_class_object)(void *context,
                                      const ApTrainGuid *class_id,
                                      const ApTrainGuid *interface_id,
                                      void **object,
                                      const ApTrainProxyInfo *const *proxy_files,
                                      const ApTrainGuid *proxy_class_id);
    ApTrainResult (*can_unload_now)(void *context);
    ApTrainResult (*register_proxy)(void *context,
                                     void *module,
                                     const ApTrainProxyInfo *const *proxy_files,
                                     const ApTrainGuid *proxy_class_id);
    ApTrainResult (*unregister_proxy)(void *context,
                                       void *module,
                                       const ApTrainProxyInfo *const *proxy_files,
                                       const ApTrainGuid *proxy_class_id);
} ApTrainHost;

/* Installs a copy once per library load. Keep the callbacks, context and module
 * alive until callers have stopped and the library has been unloaded. */
APTRAIN_API ApTrainResult ApTrainExePSBindHost(const ApTrainHost *host, size_t host_size);
/* Both outputs are optional. Returned storage is owned by the loaded dylib. */
APTRAIN_API void GetProxyDllInfo(const ApTrainProxyInfo *const **proxy_files,
                                const ApTrainGuid **proxy_class_id);
APTRAIN_API ApTrainResult DllGetClassObject(const ApTrainGuid *class_id,
                                            const ApTrainGuid *interface_id,
                                            void **object);
APTRAIN_API ApTrainResult DllCanUnloadNow(void);
APTRAIN_API ApTrainResult DllRegisterServer(void);
APTRAIN_API ApTrainResult DllUnregisterServer(void);

#if defined(__cplusplus)
}
#endif

#endif
