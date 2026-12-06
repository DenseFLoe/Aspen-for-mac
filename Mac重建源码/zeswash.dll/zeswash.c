#include "zeswash.h"

#include <math.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint64_t low;
    uint64_t high;
} Vector128;

/* The business routines use this layout for locals and pass pointers into it
   to imports. The native code does not execute or interpret x86 instructions. */
typedef struct {
    uint64_t rax, rbx, rcx, rdx, rsi, rdi, rbp, rsp;
    uint64_t r8, r9, r10, r11, r12, r13, r14, r15;
    Vector128 xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8;
    uintptr_t stack_floor;
    uint64_t wash_components;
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
static zeswash_runtime bound;
static _Thread_local bool in_call;
static _Thread_local zeswash_status last_status;
static _Thread_local const char *last_dependency;

zeswash_status zeswash_bind_runtime(const zeswash_runtime *runtime)
{
    if (in_call)
        return ZESWASH_REENTRANT;
    pthread_mutex_lock(&runtime_lock);
    bound = runtime ? *runtime : (zeswash_runtime){0};
    pthread_mutex_unlock(&runtime_lock);
    return ZESWASH_OK;
}

zeswash_status zeswash_last_status(void)
{
    return last_status;
}

const char *zeswash_last_dependency(void)
{
    return last_dependency;
}

static inline bool host_data(const char *name, uint64_t *result)
{
    void *data = bound.find_data ? bound.find_data(bound.context, name) : NULL;
    if (!data) {
        last_status = ZESWASH_MISSING_DATA;
        last_dependency = name;
        return false;
    }

    *result = (uintptr_t)data;
    return true;
}

static inline bool host_routine(Registers *r, const char *name, uint32_t rva,
                                size_t stack_words)
{
    zeswash_call call = {
        .name = name,
        .rva = rva,
        .register_words = {r->rcx, r->rdx, r->r8, r->r9},
        .floating_words = {r->xmm0.low, r->xmm1.low, r->xmm2.low, r->xmm3.low},
        .stack_words = (const unsigned char *)(uintptr_t)(r->rsp + 0x20),
        .stack_word_count = stack_words,
    };
    zeswash_result result = {0};
    if (!bound.dispatch(bound.context, &call, &result)) {
        last_status = ZESWASH_MISSING_ROUTINE;
        last_dependency = name;
        return false;
    }
    r->rax = result.integer;
    if (result.has_floating)
        r->xmm0 = (Vector128){.low = result.floating};
    return true;
}

/* The original __chkstk preserves the requested size in RAX. The native
   routine uses owned storage and reserves space below each component vector
   for outgoing arguments and local fixed-size writes. */
static inline bool check_workspace(const Registers *r)
{
    if (r->rsp >= r->stack_floor + 512 && r->rax <= r->rsp - r->stack_floor - 512)
        return true;
    last_status = ZESWASH_WORKSPACE;
    last_dependency = "DMS_NCOMP";
    return false;
}

#include "business_data.inc"
#include "business_code.inc"

/* At 0x11d5 the original reads NCOMP, then reserves sixteen aligned
   vectors of max(NCOMP, 0) doubles. Give this routine its own native allocation
   so the caller's frame and the incoming words remain stable. */
static bool calculate_wash(Registers *r)
{
    uint64_t ncomp_address;
    if (!host_data("DMS_NCOMP", &ncomp_address))
        return false;

    int64_t components;
    memcpy(&components, (const void *)(uintptr_t)ncomp_address, sizeof(components));
    uint64_t length = components > 0 ? (uint64_t)components : 0;
    const size_t fixed = 4096;
    const size_t vector_count = 16;
    const size_t alignment = 16;
    if (length > ((SIZE_MAX - fixed) / vector_count - alignment) / sizeof(double)) {
        last_status = ZESWASH_WORKSPACE;
        last_dependency = "DMS_NCOMP";
        return false;
    }
    size_t vector_bytes = (length * sizeof(double) + alignment - 1) & ~(alignment - 1);
    size_t bytes = fixed + vector_count * vector_bytes;
    unsigned char *workspace = calloc(1, bytes);
    if (!workspace) {
        last_status = ZESWASH_WORKSPACE;
        last_dependency = "DMS_NCOMP";
        return false;
    }

    uintptr_t old_floor = r->stack_floor;
    uint64_t old_stack = r->rsp;
    unsigned char *entry_stack = workspace + bytes - 512 + 8;
    memcpy(entry_stack + 0x28, (const void *)(uintptr_t)(old_stack + 0x28), 30 * sizeof(uint64_t));
    r->rsp = (uintptr_t)entry_stack;
    r->stack_floor = (uintptr_t)workspace;
    r->wash_components = ncomp_address;
    bool success = calculate_wash_body(r);
    r->rsp = old_stack;
    r->stack_floor = old_floor;
    free(workspace);
    return success;
}

typedef bool (*BusinessRoutine)(Registers *);

static void invoke(BusinessRoutine routine, const uint64_t *arguments, size_t count)
{
    if (in_call) {
        last_status = ZESWASH_REENTRANT;
        last_dependency = NULL;
        return;
    }

    pthread_mutex_lock(&runtime_lock);
    last_status = ZESWASH_OK;
    last_dependency = NULL;
    if (count && !bound.dispatch) {
        last_status = ZESWASH_UNBOUND;
        pthread_mutex_unlock(&runtime_lock);
        return;
    }

    in_call = true;
    _Alignas(16) unsigned char stack[4096] = {0};
    unsigned char *entry_stack = stack + 3584 + 8;
    Registers registers = {.rsp = (uintptr_t)entry_stack, .stack_floor = (uintptr_t)stack};
    if (count) {
        registers.rcx = arguments[0];
        registers.rdx = arguments[1];
        registers.r8 = arguments[2];
        registers.r9 = arguments[3];
        memcpy(entry_stack + 0x28, arguments + 4, (count - 4) * sizeof(uint64_t));
    }
    if (routine(&registers)) {
        last_status = ZESWASH_OK;
        last_dependency = NULL;
    }
    in_call = false;
    pthread_mutex_unlock(&runtime_lock);
}

#define WORD(pointer) ((uint64_t)(uintptr_t)(pointer))

void SWSH_EUSS10(const int64_t *mode, void *arg2, void *arg3, void *arg4)
{
    if (!mode) {
        last_status = ZESWASH_BAD_ARGUMENT;
        last_dependency = NULL;
        return;
    }
    const uint64_t arguments[] = {WORD(mode), WORD(arg2), WORD(arg3), WORD(arg4)};
    invoke(dispatch_status, arguments, sizeof(arguments) / sizeof(*arguments));
}

void SWSH_IUSS10(void)
{
    invoke(initialize_indices, NULL, 0);
}

void SWSH_USS10I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21)
{
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6),
        WORD(arg7), WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12),
        WORD(arg13), WORD(arg14), WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18),
        WORD(arg19), WORD(arg20), WORD(arg21),
    };
    invoke(run_block, arguments, sizeof(arguments) / sizeof(*arguments));
}
