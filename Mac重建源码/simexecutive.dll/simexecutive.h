#ifndef ASPEN_SIMEXECUTIVE_H
#define ASPEN_SIMEXECUTIVE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define SIMEXEC_API __attribute__((visibility("default")))
typedef int32_t SimExecResult;
#define SIMEXEC_OK ((SimExecResult)0)
#define SIMEXEC_BUSY ((SimExecResult)1)
#define SIMEXEC_NO_INTERFACE ((SimExecResult)0x80004002)
#define SIMEXEC_FAIL ((SimExecResult)0x80004005)
#define SIMEXEC_BAD_ARGUMENT ((SimExecResult)0x80070057)
#define SIMEXEC_NO_MEMORY ((SimExecResult)0x8007000e)
#define SIMEXEC_NO_AGGREGATION ((SimExecResult)0x80040110)
#define SIMEXEC_CLASS_UNAVAILABLE ((SimExecResult)0x80040111)
#define SIMEXEC_DEPENDENCY_MISSING ((SimExecResult)0x800401f8)
#define SIMEXEC_REGISTRATION_FAILED ((SimExecResult)0x80040200)
#define SIMEXEC_MEMBER_NOT_FOUND ((SimExecResult)0x80020003)
#define SIMEXEC_TYPE_MISMATCH ((SimExecResult)0x80020005)
#define SIMEXEC_UNKNOWN_NAME ((SimExecResult)0x80020006)
#define SIMEXEC_BAD_INDEX ((SimExecResult)0x8002000b)
#define SIMEXEC_BAD_ARGUMENT_COUNT ((SimExecResult)0x8002000e)

typedef struct {
    uint32_t data1;
    uint16_t data2;
    uint16_t data3;
    uint8_t tail[8];
} SimExecGuid;

SIMEXEC_API extern const SimExecGuid SIMEXEC_IUNKNOWN, SIMEXEC_ICLASSFACTORY, SIMEXEC_IDISPATCH;
SIMEXEC_API extern const SimExecGuid SIMEXEC_IASSAY_UPDATE, SIMEXEC_IDIAGNOSTIC;
SIMEXEC_API extern const SimExecGuid SIMEXEC_CLASS_ASSAY_UPDATE, SIMEXEC_CLASS_DIAGNOSTIC, SIMEXEC_TYPE_LIBRARY;

/* Mac automation arrays use contiguous storage, first dimension varying fastest.
 * data points at the element at lower_bound. count describes the two extents.
 * Only the first extent and lower bound are used for a one-dimensional array.
 * VARIANT storage is an array of SimExecValue. Text inputs are UTF-16, NUL-terminated.
 */
typedef enum {
    SIMEXEC_I16 = 2, SIMEXEC_I32 = 3, SIMEXEC_DOUBLE = 5, SIMEXEC_TEXT = 8,
    SIMEXEC_VARIANT = 12, SIMEXEC_ARRAY = 0x2000
} SimExecValueType;

typedef struct {
    SimExecValueType element_type;
    unsigned dimensions;
    int32_t lower_bound[2];
    size_t count[2];
    void *data;
} SimExecArray;

typedef struct {
    SimExecValueType type;
    union {
        int16_t i16;
        int32_t i32;
        double real;
        const uint16_t *text;
        SimExecArray *array;
    } data;
} SimExecValue;

typedef struct {
    const char *name;
    int32_t dispatch_id;
    size_t argument_count;
    size_t result_count;
} SimExecMethod;

typedef struct {
    const char *name;
    const SimExecGuid *iid;
    const SimExecMethod *methods;
    size_t method_count;
} SimExecTypeInfo;

typedef struct {
    const char *name;
    const char *prog_id;
    const char *versioned_prog_id;
    const SimExecGuid *class_id;
    const SimExecGuid *type_library_id;
    uint16_t type_library_major;
    uint16_t type_library_minor;
} SimExecClassInfo;

typedef struct SimExecFactory SimExecFactory;
typedef struct SimExecObject SimExecObject;

typedef struct {
    SimExecResult (*query_interface)(SimExecFactory *, const SimExecGuid *, void **);
    uint32_t (*add_ref)(SimExecFactory *);
    uint32_t (*release)(SimExecFactory *);
    SimExecResult (*create_instance)(SimExecFactory *, const void *outer, const SimExecGuid *, void **);
    SimExecResult (*lock_server)(SimExecFactory *, int32_t lock);
} SimExecFactoryOps;

struct SimExecFactory { const SimExecFactoryOps *ops; };

typedef struct {
    SimExecResult (*query_interface)(SimExecObject *, const SimExecGuid *, void **);
    uint32_t (*add_ref)(SimExecObject *);
    uint32_t (*release)(SimExecObject *);
    SimExecResult (*get_type_info_count)(SimExecObject *, uint32_t *);
    SimExecResult (*get_type_info)(SimExecObject *, uint32_t index, const SimExecTypeInfo **);
    SimExecResult (*get_id_of_name)(SimExecObject *, const char *, int32_t *);
    /* Positional arguments in declaration order. Outputs use the supplied result array.
     * Any returned text is owned by the caller and freed with SimExecutiveFreeText.
     */
    SimExecResult (*invoke)(SimExecObject *, int32_t, const SimExecValue *, size_t,
                            SimExecValue *, size_t);
} SimExecObjectOps;

struct SimExecObject { const SimExecObjectOps *ops; };

/* Host functions are process-local and use the fixed-width Fortran arguments
 * recovered from the call sites. No function pointer is required at configure
 * time. An entry that needs a missing function reports DEPENDENCY_MISSING.
 * The packers have the interfaces in the accepted Mac rtmalloc.h.
 * Host registration applies or removes both descriptors in one call.
 */
typedef struct {
    uint64_t size;
    void (*rto_str2int_c)(void *, const char *, size_t);
    void (*rto_int2str_c)(char *, const void *, size_t, int32_t);
    int64_t (*dms_irrchk2)(const int64_t *, const int64_t *, const int64_t *);
    void (*dms_wrterr)(const char *, size_t);
    void (*dms_wrthstr)(const char *, const int64_t *, size_t);
    void (*dms_wrttrmh)(const char *, size_t);
    void (*ada_getnab)(int64_t *);
    void (*ada_getnpp)(int64_t *);
    int64_t (*ada_getaid)(const int64_t *, int64_t *);
    int64_t (*ada_getpid)(const int64_t *, int64_t *);
    void (*ada_ascidx)(const int64_t *, int64_t *, int64_t *, int64_t *, int64_t *);
    void (*ada_ascid2)(const int64_t *, const int64_t *, int64_t *, int64_t *, int64_t *, int64_t *);
    void (*ada_pcorup)(const int64_t *, const int64_t *, const double *, const int64_t *);
    void (*ada_cpassy)(const int64_t *, const int64_t *, const int64_t *, const int64_t *,
                       const int64_t *, const double *, const int64_t *);
    void (*ada_setp)(const int64_t *, const int64_t *, const int64_t *, const int64_t *,
                     const double *, const double *, const int64_t *, int64_t *);
    void (*ada_getp)(const int64_t *, const int64_t *, int64_t *, const int64_t *,
                     double *, const double *, const int64_t *, int64_t *);
    void (*ada_getpar)(const int64_t *, const int64_t *, const int64_t *, double *, int64_t *);
    SimExecResult (*register_classes)(const SimExecClassInfo *, size_t, int32_t install);
} SimExecHost;

/* Configure before activating a factory. NULL clears the host functions.
 * Busy factories, objects or registration calls return SIMEXEC_BUSY.
 * Providers must stay loaded until successfully cleared or replaced.
 */
SIMEXEC_API SimExecResult SimExecutiveConfigure(const SimExecHost *);
SIMEXEC_API void SimExecutiveFreeText(const uint16_t *);
SIMEXEC_API SimExecResult DllGetClassObject(const SimExecGuid *, const SimExecGuid *, void **);
SIMEXEC_API SimExecResult DllCanUnloadNow(void);
SIMEXEC_API SimExecResult DllRegisterServer(void);
SIMEXEC_API SimExecResult DllUnregisterServer(void);

#ifdef __cplusplus
}
#endif
#endif
