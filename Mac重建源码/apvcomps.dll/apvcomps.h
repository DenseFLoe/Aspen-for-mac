#ifndef APVCOMPS_H
#define APVCOMPS_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define APVCOMPS_EXPORT __attribute__((visibility("default")))

#define APVCOMPS_RUNTIME_ABI 1u
#define APVCOMPS_E_FAIL       (-INT32_C(2147467259))
#define APVCOMPS_E_NOTIMPL    (-INT32_C(2147467263))
#define APVCOMPS_E_POINTER    (-INT32_C(2147467261))
#define APVCOMPS_E_UNEXPECTED (-INT32_C(2147418113))
#define APVCOMPS_E_INVALIDARG (-INT32_C(2147024809))
#define APVCOMPS_NO_FORMAT UINT16_MAX

/* COM GUID memory order: the first three fields are little-endian. */
typedef struct {
    uint8_t bytes[16];
} ApvCompsIID;

typedef enum {
    APVCOMPS_IUNKNOWN,
    APVCOMPS_DELEGATED,
    APVCOMPS_UNAVAILABLE,
    APVCOMPS_INTERPRETED,
    APVCOMPS_LOCAL_NEXT,
    APVCOMPS_EXPLICIT_CLIENT
} ApvCompsProxyKind;

typedef struct {
    uint16_t format_offset;
    uint8_t proxy_kind; /* ApvCompsProxyKind */
} ApvCompsMethod;

typedef struct {
    const char *name;
    ApvCompsIID iid;
    const ApvCompsIID *delegated_iid;
    uint16_t method_count; /* Includes the inherited IUnknown slots. */
    const ApvCompsMethod *methods;
} ApvCompsInterface;

typedef struct {
    uint16_t interface_count;
    uint16_t table_version;
    const ApvCompsInterface *interfaces;
    /* Returns 1 on hit; on miss or null argument the output is untouched. */
    int (*find_iid)(const ApvCompsIID *iid, int32_t *index);
} ApvCompsProxyFileInfo;

typedef struct {
    ApvCompsIID transfer_syntax;
    uint16_t transfer_major;
    uint16_t transfer_minor;
    uint32_t ndr_version;
    uint32_t midl_version;
    uint32_t bounds_check;
    uint32_t flags;
    uint16_t correlation_count;
    const uint8_t *type_format;
    size_t type_format_size;
    const uint8_t *procedure_format;
    size_t procedure_format_size;
} ApvCompsNdrInfo;

typedef enum {
    APVCOMPS_ARG_LONG,
    APVCOMPS_ARG_POINTER
} ApvCompsArgumentKind;

typedef struct {
    ApvCompsArgumentKind kind;
    union {
        int32_t integer;
        void *pointer;
    } value;
} ApvCompsArgument;

typedef struct ApvCompsFactory ApvCompsFactory;

/* The context and callback code must remain valid for the dylib's lifetime.
 * A callback may be called concurrently and owns its runtime state and outputs.
 * The factory and module pointers are identities for the adapter.
 * The argument vector and its pointer arguments are borrowed for the call. */
typedef struct {
    uint32_t abi_version;
    void *context;
    int32_t (*get_class_object)(void *context, const ApvCompsIID *clsid,
        const ApvCompsIID *iid, void **object,
        const ApvCompsProxyFileInfo *const *files, const ApvCompsIID *proxy_clsid,
        const ApvCompsFactory *factory);
    int32_t (*can_unload)(void *context, const ApvCompsFactory *factory);
    int32_t (*register_proxy)(void *context, const void *module,
        const ApvCompsProxyFileInfo *const *files, const ApvCompsIID *proxy_clsid,
        int unregister);
    int32_t (*call_client)(void *context, const ApvCompsNdrInfo *ndr,
        const ApvCompsInterface *interface, uint16_t slot, void *instance,
        const ApvCompsArgument *arguments, size_t argument_count);
} ApvCompsRuntime;

/* The four Windows export names use the following native C ABI on macOS. */
APVCOMPS_EXPORT void GetProxyDllInfo(const ApvCompsProxyFileInfo *const **files,
    const ApvCompsIID **proxy_clsid);
APVCOMPS_EXPORT int32_t DllGetClassObject(const ApvCompsIID *clsid, const ApvCompsIID *iid,
    void **object);
APVCOMPS_EXPORT int32_t DllCanUnloadNow(void);
APVCOMPS_EXPORT int32_t DllRegisterServer(void);

/* Installs one immutable copy per dylib load. Null callbacks report E_NOTIMPL. */
APVCOMPS_EXPORT int32_t ApvCompsInstallRuntime(const ApvCompsRuntime *runtime);
APVCOMPS_EXPORT int32_t ApvCompsUnregister(void);
APVCOMPS_EXPORT const ApvCompsNdrInfo *ApvCompsGetNdrInfo(void);

/* Evaluate a recovered correlation over little-endian Win64 frame data supplied
 * by the adapter. The result is the sign-extended low 32 bits of the product.
 * Outputs are assigned only on success. This function never reads a live stack. */
APVCOMPS_EXPORT int32_t ApvCompsEvaluateCorrelation(uint16_t index, const uint8_t *frame,
    size_t frame_size, uint32_t *offset, int64_t *count);

/* Both local Next paths write zero to fetched when present and return E_FAIL. */
APVCOMPS_EXPORT int32_t ApvCompsEnumStringNext(void *instance, uint32_t requested,
    void *items, uint32_t *fetched);
/* Typed host entrances for the four recovered NdrClientCall2 forwarders. */
APVCOMPS_EXPORT int32_t ApvCompsEnumStringRemoteNext(void *instance, int32_t requested,
    void *items, int32_t *fetched);
APVCOMPS_EXPORT int32_t ApvCompsPropSystem128(void *instance, int32_t value);
APVCOMPS_EXPORT int32_t ApvCompsPropSystem129(void *instance, int32_t *first, int32_t *second);
APVCOMPS_EXPORT int32_t ApvCompsPropSystem130(void *instance, int32_t first, int32_t second);

#ifdef __cplusplus
}
#endif
#endif
