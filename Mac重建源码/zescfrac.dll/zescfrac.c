#include "zescfrac.h"

#include <math.h>
#include <pthread.h>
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

static inline Flags shift_left_flags(uint64_t value, unsigned count, unsigned bits)
{
    Flags flags = logic_flags(value << count, bits);
    flags.carry = ((value >> (bits - count)) & 1) != 0;
    flags.overflow = count == 1 && flags.sign != flags.carry;
    return flags;
}

static inline __int128 signed_word(uint64_t value, unsigned bits)
{
    uint64_t mask = width_mask(bits);
    uint64_t sign = UINT64_C(1) << (bits - 1);
    return (__int128)((value & mask) ^ sign) - sign;
}

static inline Flags multiply_flags(uint64_t left, uint64_t right, unsigned bits)
{
    __int128 product = signed_word(left, bits) * signed_word(right, bits);
    bool overflow = product != signed_word((uint64_t)product, bits);
    return (Flags){.carry = overflow, .overflow = overflow};
}

static inline uint64_t carry_operation(Flags *flags, uint64_t left, uint64_t right,
                                      unsigned bits, bool add)
{
    uint64_t mask = width_mask(bits);
    uint64_t sign = UINT64_C(1) << (bits - 1);
    left &= mask;
    right &= mask;
    uint64_t carry = flags->carry;
    uint64_t value = (add ? left + right + carry : left - right - carry) & mask;
    __int128 result = add ? signed_word(left, bits) + signed_word(right, bits) + carry
                          : signed_word(left, bits) - signed_word(right, bits) - carry;
    *flags = logic_flags(value, bits);
    flags->carry = add ? (unsigned __int128)left + right + carry > mask
                       : (unsigned __int128)left < (unsigned __int128)right + carry;
    flags->overflow = result < -(__int128)sign || result >= sign;
    return value;
}

/* The sole original call to __powr8i8 passes the integer 3 in RDX. */
static inline double integer_power(double value, uint64_t exponent)
{
    return pow(value, (double)(int64_t)exponent);
}

static pthread_mutex_t runtime_lock = PTHREAD_MUTEX_INITIALIZER;
static zescfrac_runtime bound;
static bool initialized;
static _Thread_local bool in_call;
static _Thread_local zescfrac_status last_status;
static _Thread_local const char *last_dependency;

zescfrac_status zescfrac_bind_runtime(const zescfrac_runtime *runtime)
{
    if (in_call)
        return ZESCFRAC_REENTRANT;
    pthread_mutex_lock(&runtime_lock);
    bound = runtime ? *runtime : (zescfrac_runtime){0};
    pthread_mutex_unlock(&runtime_lock);
    return ZESCFRAC_OK;
}

zescfrac_status zescfrac_last_status(void)
{
    return last_status;
}

const char *zescfrac_last_dependency(void)
{
    return last_dependency;
}

static inline bool host_data(const char *name, uint64_t *result)
{
    void *data = bound.find_data ? bound.find_data(bound.context, name) : NULL;
    if (!data) {
        last_status = ZESCFRAC_MISSING_DATA;
        last_dependency = name;
        return false;
    }

    *result = (uintptr_t)data;
    return true;
}

static inline bool host_routine(Registers *r, const char *name, uint32_t rva)
{
    zescfrac_call call = {
        .name = name,
        .rva = rva,
        .register_words = {r->rcx, r->rdx, r->r8, r->r9},
        .floating_words = {r->xmm0.low, r->xmm1.low, r->xmm2.low, r->xmm3.low},
        .stack_words = (const unsigned char *)(uintptr_t)(r->rsp + 0x20),
        .stack_word_capacity = 64,
    };
    zescfrac_result result = {0};
    if (!bound.dispatch(bound.context, &call, &result)) {
        last_status = ZESCFRAC_MISSING_ROUTINE;
        last_dependency = name;
        return false;
    }
    r->rax = result.integer;
    if (result.has_floating)
        r->xmm0 = (Vector128){.low = result.floating};
    return true;
}

static inline bool host_tail_routine(Registers *r, const char *name, uint32_t rva)
{
    /* A tail call sees its inherited return slot below the shadow space. */
    r->rsp += 8;
    bool success = host_routine(r, name, rva);
    r->rsp -= 8;
    return success;
}

static bool invalid_path(void)
{
    last_status = ZESCFRAC_INVALID_PATH;
    return false;
}

#include "business_data.inc"
#include "business_code.inc"

typedef bool (*BusinessRoutine)(Registers *);

static void invoke(BusinessRoutine routine, const uint64_t *arguments, size_t count,
                   bool requires_initialization, bool valid_arguments)
{
    if (in_call) {
        last_status = ZESCFRAC_REENTRANT;
        last_dependency = NULL;
        return;
    }

    pthread_mutex_lock(&runtime_lock);
    last_status = ZESCFRAC_OK;
    last_dependency = NULL;
    if (!valid_arguments)
        last_status = ZESCFRAC_BAD_ARGUMENT;
    else if (requires_initialization && !initialized)
        last_status = ZESCFRAC_NOT_INITIALIZED;
    else if (count && !bound.dispatch)
        last_status = ZESCFRAC_UNBOUND;
    if (last_status != ZESCFRAC_OK) {
        pthread_mutex_unlock(&runtime_lock);
        return;
    }

    /* All 18 routines have fixed stack frames, each smaller than 0x690
       bytes. Their actual maximum nesting fits within this buffer. */
    _Alignas(16) unsigned char stack[16384] = {0};
    unsigned char *entry = stack + sizeof(stack) - 1024 + 8;
    Registers regs = {.rsp = (uintptr_t)entry};
    if (count) {
        regs.rcx = arguments[0];
        regs.rdx = arguments[1];
        regs.r8 = arguments[2];
        regs.r9 = arguments[3];
        memcpy(entry + 0x28, arguments + 4, (count - 4) * sizeof(*arguments));
    }
    in_call = true;
    if (routine(&regs)) {
        if (routine == initialize_indices)
            initialized = true;
        last_status = ZESCFRAC_OK;
        last_dependency = NULL;
    }
    in_call = false;
    pthread_mutex_unlock(&runtime_lock);
}

#define WORD(pointer) ((uint64_t)(uintptr_t)(pointer))

void SCFR_IUDL11(void)
{
    invoke(initialize_indices, NULL, 0, false, true);
}

void SCFR_EUDL11(int64_t *mode, void *arg2, void *arg3, void *arg4)
{
    const uint64_t arguments[] = {WORD(mode), WORD(arg2), WORD(arg3), WORD(arg4)};
    invoke(dispatch_status, arguments, 4, false, mode != NULL);
}

void SCFR_UDL11I(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19, void *arg20, void *arg21)
{
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6), WORD(arg7),
        WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12), WORD(arg13), WORD(arg14),
        WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18), WORD(arg19), WORD(arg20), WORD(arg21),
    };
    invoke(run_block, arguments, sizeof(arguments) / sizeof(*arguments), true, arg3 && arg11);
}

void SCFR_ZUDL11(void *arg1, void *arg2, void *arg3, void *arg4,
                 void *arg5, void *arg6, void *arg7, void *arg8,
                 void *arg9, void *arg10, void *arg11, void *arg12,
                 void *arg13, void *arg14, void *arg15, void *arg16,
                 void *arg17, void *arg18, void *arg19)
{
    const uint64_t arguments[] = {
        WORD(arg1), WORD(arg2), WORD(arg3), WORD(arg4), WORD(arg5), WORD(arg6), WORD(arg7),
        WORD(arg8), WORD(arg9), WORD(arg10), WORD(arg11), WORD(arg12), WORD(arg13), WORD(arg14),
        WORD(arg15), WORD(arg16), WORD(arg17), WORD(arg18), WORD(arg19),
    };
    invoke(initialize_block, arguments, sizeof(arguments) / sizeof(*arguments), true,
           arg3 && arg13 && arg14 && arg16 && arg18 && arg19);
}
