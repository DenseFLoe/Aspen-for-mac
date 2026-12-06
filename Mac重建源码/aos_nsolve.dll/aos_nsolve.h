#ifndef AOS_NSOLVE_H
#define AOS_NSOLVE_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
    AOS_NSOLVE_OK = 0,
    AOS_NSOLVE_MORE = 1,
    AOS_NSOLVE_FAILURE = -9,
    AOS_NSOLVE_OUT_OF_RANGE = -10,
    AOS_NSOLVE_UNKNOWN_OPTION = -11,
    AOS_NSOLVE_DIMENSION_MISMATCH = -15,
    AOS_NSOLVE_NO_INTERFACE = -2147467262, /* HRESULT 0x80004002 */
    /* Native bridge errors. */
    AOS_NSOLVE_RUNTIME_MISSING = -1001,
    AOS_NSOLVE_INVALID_ARGUMENT = -1002,
    AOS_NSOLVE_NO_MEMORY = -1003,
    AOS_NSOLVE_BUSY = -1004,
    AOS_NSOLVE_RESTART_REQUIRED = -1005,
    AOS_NSOLVE_RUNTIME_ALREADY_BOUND = -1006
};

enum {
    AOS_NSOLVE_ABI_VERSION = 1,
    AOS_NSOLVE_OPTION_COUNT = 11,
    AOS_NSOLVE_LOG_NAME_WIDTH = 255
};

typedef struct {
    uint8_t bytes[16]; /* Windows GUID byte order, as stored in the source PE. */
} AosNsolveId;

#define AOS_NSOLVE_ID_UTIL_INIT \
    {{0x4a,0x0d,0x69,0xcf,0xd1,0x2f,0xd3,0x11,0x96,0xaa,0x00,0x60,0x97,0xb1,0x42,0x65}}
#define AOS_NSOLVE_ID_OPTIONS_INIT \
    {{0x4b,0x0d,0x69,0xcf,0xd1,0x2f,0xd3,0x11,0x96,0xaa,0x00,0x60,0x97,0xb1,0x42,0x65}}
#define AOS_NSOLVE_ID_SOLVER_INIT \
    {{0x4d,0x0d,0x69,0xcf,0xd1,0x2f,0xd3,0x11,0x96,0xaa,0x00,0x60,0x97,0xb1,0x42,0x65}}
#define AOS_NSOLVE_ID_FACTORY_INIT \
    {{0x4e,0x0d,0x69,0xcf,0xd1,0x2f,0xd3,0x11,0x96,0xaa,0x00,0x60,0x97,0xb1,0x42,0x65}}
#define AOS_NSOLVE_ID_UNKNOWN_INIT \
    {{0,0,0,0,0,0,0,0,0xc0,0,0,0,0,0,0,0x46}}

typedef struct AosNsolveInterface AosNsolveInterface;
typedef struct {
    int32_t (*query)(AosNsolveInterface *, const AosNsolveId *, AosNsolveInterface **);
    uint32_t (*retain)(AosNsolveInterface *);
    uint32_t (*release)(AosNsolveInterface *);
} AosNsolveBaseVtable;

struct AosNsolveInterface {
    const AosNsolveBaseVtable *vtable;
};

typedef enum {
    AOS_NSOLVE_INTEGER = 0,
    AOS_NSOLVE_REAL = 1
} AosNsolveOptionType;

typedef union {
    int32_t integer;
    double real;
} AosNsolveValue;

typedef struct {
    char *name;
    char *description;
    AosNsolveOptionType type;
    AosNsolveValue min;
    AosNsolveValue max;
    AosNsolveValue value;
} AosNsolveOption;

typedef struct {
    AosNsolveBaseVtable base;
    const char *(*version)(AosNsolveInterface *);
    const char *(*long_name)(AosNsolveInterface *);
    const char *(*short_name)(AosNsolveInterface *);
} AosNsolveUtilityVtable;

typedef struct {
    AosNsolveBaseVtable base;
    int32_t (*count)(AosNsolveInterface *);
    /* Caller releases returned strings using the installed string allocator's release. */
    int32_t (*names)(AosNsolveInterface *, char **, size_t capacity);
    int32_t (*describe)(AosNsolveInterface *, const char *, AosNsolveOption *);
    int32_t (*get)(AosNsolveInterface *, const char *, AosNsolveOptionType *, AosNsolveValue *);
    int32_t (*set)(AosNsolveInterface *, const char *, AosNsolveValue);
} AosNsolveOptionsVtable;

/* A native host supplies the callbacks and retains their context and pattern buffers
 * while the solver may use them. Pattern representation belongs to the model/backend. */
typedef struct {
    void *first;
    void *second;
    void *auxiliary;
} AosNsolvePattern;

typedef struct {
    void *context;
    int32_t (*variables)(void *); /* Windows host slot 3. */
    int32_t (*equations)(void *); /* Slot 4. */
    void (*bounds)(void *, int64_t, double *second, double *first); /* Slot 5. */
    void (*set_values)(void *, int64_t, const double *); /* Slot 6. */
    void (*get_values)(void *, int64_t, double *); /* Slot 7. */
    int32_t (*evaluate)(void *, int64_t, double *residuals, double *jacobian, int32_t request); /* Slot 11. */
    int32_t (*nonzeros)(void *); /* Slot 12. */
    void (*pattern)(void *, AosNsolvePattern *); /* Slot 13. */
} AosNsolveModel;

typedef struct {
    void *context;
    void (*report)(void *, const char *);
} AosNsolveReporter;

typedef struct {
    AosNsolveBaseVtable base;
    int32_t (*create)(AosNsolveInterface *, const AosNsolveModel *,
                      const AosNsolveReporter *, AosNsolveInterface **);
} AosNsolveFactoryVtable;

typedef struct {
    AosNsolveBaseVtable base;
    /* Mode zero initializes. Other values continue the same model's solve state. */
    int32_t (*solve)(AosNsolveInterface *, int32_t mode, int32_t *iterations);
} AosNsolveSolverVtable;

/*
 * Native bridge for the 56-argument ZMTH_NSOLVE call at PE RVA 0x2051.
 * The numbers below are the original one-based argument positions. Work arrays
 * are eight bytes per entry. The other module determines their element types.
 */
typedef struct {
    int64_t *variables; /* 1 */
    int64_t *nonzeros; /* 2 */
    int64_t *shared_workspace; /* 3-5, 16-20: same address */
    double *x; /* 6 */
    double *bounds_first; /* 7 */
    double *bounds_second; /* 8 */
    double *weights; /* 9 */
    void *work_10;
    double *residuals; /* 11 */
    void *pattern_first; /* 12 */
    void *pattern_second; /* 13 */
    double *jacobian; /* 14 */
    void *work_15;
    void *work_21; /* 16 bytes reserved by the caller. */
    void *work_22;
    void *work_23;
    void *work_24;
    void *work_25;
    void *work_26;
    void *work_27; /* Also passed as 28. */
    double *function_tolerance; /* 29 */
    double *maximum_function_error; /* 30 */
    double *variable_tolerance; /* 31 */
    double *trust_radius; /* 32 */
    uint64_t *work_33;
    uint64_t *work_34;
    double *infinity_bound; /* 35 */
    int64_t *decomposition_length; /* 36 */
    int64_t *maximum_iterations; /* 37 */
    int64_t *bound_iterations; /* 38 */
    int64_t *divergent_steps; /* 39 */
    int64_t *iterations; /* 40 */
    int64_t *work_41;
    int64_t *stable_iterations; /* 42 */
    int64_t *stabilization; /* 43 */
    int64_t *work_44;
    int64_t *check_steps; /* 45 */
    int64_t *work_46;
    int64_t *print_level; /* 47 */
    int64_t *work_48;
    int64_t *work_49;
    int64_t *work_50;
    int64_t *work_51;
    int64_t *work_52;
    int64_t *diagnostic_unit; /* 53 */
    int64_t *work_54;
    int64_t *status; /* 55 */
    void *work_56; /* 56 bytes, allocated for the call. */
} AosNsolveCall;

typedef struct {
    uint32_t abi_version;
    void *context;
    char *(*allocate_string)(void *, int32_t bytes);
    void (*release_string)(void *, char *);
    const char *(*problem_id)(void *);
    int32_t (*interrupted)(void *);
    void (*open_log)(void *, char *filename, int64_t *unit, size_t length);
    void (*write_log)(void *, char *message, int64_t *unit, size_t length);
    void (*step)(void *, AosNsolveCall *);
    double *spopt1; /* At least 3 elements. */
    int64_t *spopt2; /* At least 12 elements. */
    int64_t *sparmi; /* At least 3 elements. */
} AosNsolveRuntime;

/* Installs one native runtime for this loaded dylib. It may provide just the
 * string allocator pair when only metadata is needed. Its context and storage
 * remain live for all calls. Failure leaves the previous configuration in place. */
int32_t AosNsolveBindRuntime(const AosNsolveRuntime *);
/* The first call creates the singleton with reference count one. Subsequent
 * calls return that reference without retaining. Query/retain for extra owners. */
AosNsolveInterface *GetFactoryNLASystem(void);

#ifdef __cplusplus
}
#endif

#endif
