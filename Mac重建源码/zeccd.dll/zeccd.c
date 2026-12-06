#include "zeccd.h"

#include <math.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>

enum { FIXED_FRAME_BYTES = 32768, INCOMING_SLOTS_BYTES = 512 };

typedef struct {
    uint64_t low;
    uint64_t high;
} Vector128;

/* The business routines use this layout for locals and pass pointers into it
   to imports. The native code does not execute or interpret x86 instructions. */
typedef struct {
    uint64_t rax, rbx, rcx, rdx, rsi, rdi, rbp, rsp;
    uint64_t r8, r9, r10, r11, r12, r13, r14, r15;
    Vector128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    Vector128 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uintptr_t stack_floor;
    int64_t component_count, workspace_argument_count;
    uint64_t import_address;
} Registers;

typedef struct {
    bool zero, sign, carry, overflow, parity;
} Flags;

static inline uint64_t read_word(uint64_t address, size_t size)
{
    uint64_t value = 0;
    memcpy(&value, (const void *)(uintptr_t)address, size);
    return value;
}

static inline void write_word(uint64_t address, uint64_t value, size_t size)
{
    memcpy((void *)(uintptr_t)address, &value, size);
}

static inline Vector128 read_vector(uint64_t address)
{
    Vector128 value;
    memcpy(&value, (const void *)(uintptr_t)address, sizeof(value));
    return value;
}

static inline void write_vector(uint64_t address, Vector128 value)
{
    memcpy((void *)(uintptr_t)address, &value, sizeof(value));
}

static inline double read_double(uint64_t bits)
{
    double value;
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static inline uint64_t double_bits(double value)
{
    uint64_t bits;
    memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline uint64_t truncate_to_word(double value)
{
    if (!(value >= -0x1p63 && value < 0x1p63))
        return UINT64_C(0x8000000000000000);
    return (uint64_t)(int64_t)value;
}

static inline uint64_t width_mask(unsigned bits)
{
    return UINT64_MAX >> (64 - bits);
}

static inline Flags logic_flags(uint64_t value, unsigned bits)
{
    value &= width_mask(bits);
    return (Flags){.zero = value == 0, .sign = (value >> (bits - 1)) != 0,
                   .parity = __builtin_parity((uint8_t)value) == 0};
}

static inline Flags add_flags(uint64_t left, uint64_t right, unsigned bits)
{
    uint64_t mask = width_mask(bits);
    uint64_t sign = UINT64_C(1) << (bits - 1);
    left &= mask;
    right &= mask;
    uint64_t value = (left + right) & mask;
    Flags flags = logic_flags(value, bits);
    flags.carry = value < left;
    flags.overflow = (~(left ^ right) & (left ^ value) & sign) != 0;
    return flags;
}

static inline Flags subtract_flags(uint64_t left, uint64_t right, unsigned bits)
{
    uint64_t mask = width_mask(bits);
    uint64_t sign = UINT64_C(1) << (bits - 1);
    left &= mask;
    right &= mask;
    uint64_t value = (left - right) & mask;
    Flags flags = logic_flags(value, bits);
    flags.carry = left < right;
    flags.overflow = ((left ^ right) & (left ^ value) & sign) != 0;
    return flags;
}

static inline Flags compare_double(double left, double right)
{
    bool unordered = isnan(left) || isnan(right);
    return (Flags){.zero = unordered || left == right,
                   .carry = unordered || left < right, .parity = unordered};
}

static pthread_mutex_t runtime_lock = PTHREAD_MUTEX_INITIALIZER;
static zeccd_runtime bound;
static bool indices_initialized;
static _Thread_local bool in_call;
static _Thread_local zeccd_status last_status;
static _Thread_local const char *last_dependency;

zeccd_status zeccd_bind_runtime(const zeccd_runtime *runtime)
{
    if (in_call)
        return ZECCD_REENTRANT;
    pthread_mutex_lock(&runtime_lock);
    bound = runtime ? *runtime : (zeccd_runtime){0};
    pthread_mutex_unlock(&runtime_lock);
    return ZECCD_OK;
}

zeccd_status zeccd_last_status(void)
{
    return last_status;
}

const char *zeccd_last_dependency(void)
{
    return last_dependency;
}

static inline bool host_data(const char *name, uint64_t *result)
{
    void *data = bound.find_data ? bound.find_data(bound.context, name) : NULL;
    if (!data) {
        last_status = ZECCD_MISSING_DATA;
        last_dependency = name;
        return false;
    }

    *result = (uintptr_t)data;
    return true;
}

static inline bool host_routine(Registers *r, const char *name, uint32_t rva)
{
    zeccd_call call = {
        .name = name,
        .rva = rva,
        .register_words = {r->rcx, r->rdx, r->r8, r->r9},
        .floating_words = {r->xmm0.low, r->xmm1.low, r->xmm2.low, r->xmm3.low},
        .stack_words = (const unsigned char *)(uintptr_t)(r->rsp + 0x20),
        .stack_word_count = ZECCD_STACK_VIEW_WORDS,
    };
    zeccd_result result = {0};
    if (!bound.dispatch(bound.context, &call, &result)) {
        last_status = ZECCD_MISSING_ROUTINE;
        last_dependency = name;
        return false;
    }
    r->rax = result.integer;
    if (result.has_floating)
        r->xmm0 = (Vector128){.low = result.floating};
    return true;
}

/* The Windows probe preserves the requested size in RAX. Confirm the
   native frame still has room for the variable-sized reservation. */
static inline bool check_workspace(const Registers *r)
{
    if (r->rsp >= r->stack_floor + FIXED_FRAME_BYTES && r->rax <= r->rsp - r->stack_floor - FIXED_FRAME_BYTES)
        return true;
    last_status = ZECCD_WORKSPACE;
    last_dependency = "CCD workspace";
    return false;
}

#include "business_data.inc"
#include "business_code.inc"

typedef bool (*BusinessRoutine)(Registers *);

static bool add_vector_bytes(int64_t count, size_t *size)
{
    if (count <= 0)
        return true;
    size_t length = (size_t)count;
    if (length > (SIZE_MAX - *size) / sizeof(double))
        return false;
    size_t bytes = length * sizeof(double);
    if (bytes % 16 && __builtin_add_overflow(bytes, (size_t)8, &bytes))
        return false;
    return !__builtin_add_overflow(*size, bytes, size);
}

static bool run_with_frame(BusinessRoutine routine, const uint64_t *arguments,
                           size_t count)
{
    Registers registers = {0};
    size_t size = FIXED_FRAME_BYTES + INCOMING_SLOTS_BYTES + 1024;
    if (routine == run_block) {
        uint64_t ncomp;
        if (!host_data("DMS_NCOMP", &ncomp))
            return false;
        registers.component_count = (int64_t)read_word(ncomp, 8);
        registers.workspace_argument_count = (int64_t)read_word(arguments[13], 8);
        if (!add_vector_bytes(registers.component_count, &size) ||
            !add_vector_bytes(registers.component_count, &size) ||
            !add_vector_bytes(registers.workspace_argument_count, &size)) {
            last_status = ZECCD_WORKSPACE;
            last_dependency = "CCD workspace";
            return false;
        }
    }

    unsigned char *frame = calloc(1, size);
    if (!frame) {
        last_status = ZECCD_WORKSPACE;
        last_dependency = "CCD workspace";
        return false;
    }

    unsigned char *entry = frame + size - INCOMING_SLOTS_BYTES + 8;
    registers.rsp = (uintptr_t)entry;
    registers.stack_floor = (uintptr_t)frame;
    registers.rcx = arguments[0];
    registers.rdx = arguments[1];
    registers.r8 = arguments[2];
    registers.r9 = arguments[3];
    memcpy(entry + 0x28, arguments + 4, (count - 4) * sizeof(*arguments));

    bool success = routine(&registers);
    free(frame);
    return success;
}

static void invoke(BusinessRoutine routine, const uint64_t *arguments, size_t count)
{
    if (in_call) {
        last_status = ZECCD_REENTRANT;
        last_dependency = NULL;
        return;
    }

    pthread_mutex_lock(&runtime_lock);
    last_status = ZECCD_OK;
    last_dependency = NULL;
    in_call = true;
    if (routine == initialize_indices) {
        Registers registers = {0};
        indices_initialized = initialize_indices(&registers);
    } else if (!bound.dispatch) {
        last_status = ZECCD_UNBOUND;
    } else if (routine != dispatch_status && !indices_initialized) {
        last_status = ZECCD_NOT_INITIALIZED;
        last_dependency = "CCD_IUSW02";
    } else if (run_with_frame(routine, arguments, count)) {
        last_status = ZECCD_OK;
        last_dependency = NULL;
    }

    in_call = false;
    pthread_mutex_unlock(&runtime_lock);
}

#define WORD(pointer) ((uint64_t)(uintptr_t)(pointer))

void CCD_EUSW02(const int64_t *mode, void *arg2, void *arg3, void *arg4)
{
    if (!mode) {
        last_status = ZECCD_BAD_ARGUMENT;
        last_dependency = NULL;
        return;
    }
    const uint64_t arguments[] = {WORD(mode), WORD(arg2), WORD(arg3), WORD(arg4)};
    invoke(dispatch_status, arguments, sizeof(arguments) / sizeof(*arguments));
}

void CCD_IUSW02(void)
{
    invoke(initialize_indices, NULL, 0);
}

void CCD_USW02I(void *arg1, void *arg2, void *arg3, void *arg4,
                void *arg5, void *arg6, void *arg7, void *arg8,
                void *arg9, void *arg10, void *arg11, void *arg12,
                void *arg13, void *arg14, void *arg15, void *arg16,
                void *arg17, void *arg18, void *arg19, void *arg20, void *arg21)
{
    if (!arg9 || !arg11 || !arg14) {
        last_status = ZECCD_BAD_ARGUMENT;
        last_dependency = NULL;
        return;
    }
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6),
        WORD(arg7), WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12),
        WORD(arg13), WORD(arg14), WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18),
        WORD(arg19), WORD(arg20), WORD(arg21),
    };
    invoke(run_block, arguments, sizeof(arguments) / sizeof(*arguments));
}

void CCD_ZUSW02(void *arg1, void *arg2, void *arg3, void *arg4,
                void *arg5, void *arg6, void *arg7, void *arg8,
                void *arg9, void *arg10, void *arg11, void *arg12,
                void *arg13, void *arg14, void *arg15, void *arg16,
                void *arg17, void *arg18, void *arg19)
{
    if (!arg11 || !arg16 || !arg19) {
        last_status = ZECCD_BAD_ARGUMENT;
        last_dependency = NULL;
        return;
    }
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6),
        WORD(arg7), WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12),
        WORD(arg13), WORD(arg14), WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18),
        WORD(arg19),
    };
    invoke(validate_block, arguments, sizeof(arguments) / sizeof(*arguments));
}
