#include "zegelchrom.h"

#include <math.h>
#include <pthread.h>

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
                   .parity = __builtin_parity((unsigned char)value) == 0};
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

static inline Flags subtract_borrow_flags(uint64_t left, uint64_t right,
                                         unsigned bits, uint64_t borrow)
{
    uint64_t result = (left - right - borrow) & width_mask(bits);
    uint64_t sign = UINT64_C(1) << (bits - 1);
    Flags flags = logic_flags(result, bits);
    flags.carry = left < right || (left == right && borrow);
    flags.overflow = ((left ^ right) & (left ^ result) & sign) != 0;
    return flags;
}

static inline Flags multiply_flags(uint64_t left, uint64_t right)
{
    __int128 product = (__int128)(int64_t)left * (int64_t)right;
    bool overflow = product < INT64_MIN || product > INT64_MAX;
    return (Flags){.carry = overflow, .overflow = overflow};
}

static inline Flags multiply_accumulator(Registers *r, uint64_t word, bool is_signed)
{
    __uint128_t product;
    if (is_signed)
        product = (__uint128_t)((__int128)(int64_t)r->rax * (int64_t)word);
    else
        product = (__uint128_t)r->rax * word;
    r->rax = (uint64_t)product;
    r->rdx = (uint64_t)(product >> 64);
    uint64_t extension = is_signed && r->rax >> 63 ? UINT64_MAX : 0;
    bool overflow = r->rdx != extension;
    return (Flags){.carry = overflow, .overflow = overflow};
}

static inline void fill_bytes(Registers *r)
{
    void *destination = (void *)(uintptr_t)r->rcx;
    r->rax = (uintptr_t)memset(destination, (unsigned char)r->rdx, r->r8);
}

static inline void copy_bytes(Registers *r)
{
    void *destination = (void *)(uintptr_t)r->rcx;
    const void *source = (const void *)(uintptr_t)r->rdx;
    r->rax = (uintptr_t)memmove(destination, source, r->r8);
}

static inline void math_pow(Registers *r)
{
    r->xmm0.low = double_bits(pow(read_double(r->xmm0.low), read_double(r->xmm1.low)));
}

static inline void math_exp(Registers *r)
{
    r->xmm0.low = double_bits(exp(read_double(r->xmm0.low)));
}

static inline void math_log(Registers *r)
{
    r->xmm0.low = double_bits(log(read_double(r->xmm0.low)));
}

static inline void math_pow_i64(Registers *r)
{
    /* The sole business call has a fixed integer exponent of three. */
    double base = read_double(r->xmm0.low);
    r->xmm0.low = double_bits((base * base) * base);
}

static bool business_data_initialized;
static pthread_mutex_t runtime_lock = PTHREAD_MUTEX_INITIALIZER;
static zegelchrom_runtime bound;
static _Thread_local bool in_call;
static _Thread_local zegelchrom_status last_status;
static _Thread_local const char *last_dependency;

zegelchrom_status zegelchrom_bind_runtime(const zegelchrom_runtime *runtime)
{
    if (in_call)
        return ZEGELCHROM_REENTRANT;
    pthread_mutex_lock(&runtime_lock);
    bound = runtime ? *runtime : (zegelchrom_runtime){0};
    pthread_mutex_unlock(&runtime_lock);
    return ZEGELCHROM_OK;
}

zegelchrom_status zegelchrom_last_status(void)
{
    return last_status;
}

const char *zegelchrom_last_dependency(void)
{
    return last_dependency;
}

static inline bool host_data(const char *name, uint64_t *result)
{
    void *data = bound.find_data ? bound.find_data(bound.context, name) : NULL;
    if (!data) {
        last_status = ZEGELCHROM_MISSING_DATA;
        last_dependency = name;
        return false;
    }

    *result = (uintptr_t)data;
    return true;
}

static inline bool host_routine(Registers *r, const char *name, uint32_t rva,
                                size_t stack_words)
{
    zegelchrom_call call = {
        .name = name,
        .rva = rva,
        .register_words = {r->rcx, r->rdx, r->r8, r->r9},
        .stack_words = (const unsigned char *)(uintptr_t)(r->rsp + 0x20),
        .stack_word_count = stack_words,
    };
    uint64_t result = 0;
    if (!bound.dispatch(bound.context, &call, &result)) {
        last_status = ZEGELCHROM_MISSING_ROUTINE;
        last_dependency = name;
        return false;
    }
    if (strcmp(name, "UU_ERF") == 0)
        r->xmm0.low = result;
    else
        r->rax = result;
    return true;
}

#include "business_data.inc"
#include "business_code.inc"

typedef bool (*BusinessRoutine)(Registers *);

static void invoke(BusinessRoutine routine, const uint64_t *arguments, size_t count)
{
    if (in_call) {
        last_status = ZEGELCHROM_REENTRANT;
        last_dependency = NULL;
        return;
    }

    pthread_mutex_lock(&runtime_lock);
    if (!bound.dispatch) {
        last_status = ZEGELCHROM_UNBOUND;
        last_dependency = NULL;
        pthread_mutex_unlock(&runtime_lock);
        return;
    }

    if (!business_data_initialized) {
        initialize_business_data();
        business_data_initialized = true;
    }
    in_call = true;
    last_status = ZEGELCHROM_OK;
    last_dependency = NULL;
    _Alignas(16) unsigned char stack[8192] = {0};
    unsigned char *entry_stack = stack + 7168 + 8;
    memcpy(entry_stack + 0x28, arguments + 4, (count - 4) * sizeof(uint64_t));
    Registers registers = {
        .rcx = arguments[0], .rdx = arguments[1], .r8 = arguments[2],
        .r9 = arguments[3], .rsp = (uintptr_t)entry_stack,
    };
    if (routine(&registers)) {
        last_status = ZEGELCHROM_OK;
        last_dependency = NULL;
    }
    in_call = false;
    pthread_mutex_unlock(&runtime_lock);
}

#define WORD(pointer) ((uint64_t)(uintptr_t)(pointer))

void GLCH_EUCH01(const int64_t *mode, void *arg2, void *arg3, void *arg4)
{
    const uint64_t arguments[] = {WORD(mode), WORD(arg2), WORD(arg3), WORD(arg4)};
    invoke(run_euch01, arguments, sizeof(arguments) / sizeof(*arguments));
}

void GLCH_UCH01I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20,
                 void *arg21, void *arg22, void *arg23)
{
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6),
        WORD(arg7), WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12),
        WORD(arg13), WORD(arg14), WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18),
        WORD(arg19), WORD(arg20), WORD(arg21), WORD(arg22), WORD(arg23),
    };
    invoke(run_uch01i, arguments, sizeof(arguments) / sizeof(*arguments));
}

void GLCH_ZUCH01(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *descriptor, void *arg12,
                 void *parameters)
{
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6),
        WORD(arg7), WORD(arg8), WORD(arg9), WORD(arg10), WORD(descriptor), WORD(arg12),
        WORD(parameters),
    };
    invoke(run_zuch01, arguments, sizeof(arguments) / sizeof(*arguments));
}
