#include "zeuser.h"

#include <stdbool.h>
#include <stdatomic.h>
#include <stdlib.h>
#include <string.h>

enum { DATA_SIZE = 0x143C0 - 0xE440, MAX_CALL_WORDS = 81 };

struct ZEU_Context {
    ZEU_Bindings host;
    atomic_bool busy;
    bool initialized;
    bool failed;
    _Alignas(16) unsigned char data[DATA_SIZE];
};

static const ZEU_ImportInfo import_info[ZEU_SYMBOL_COUNT] = {
#define ZEU_FUNCTION(name, dll, rva, count) [ZEU_SYMBOL_##name] = {#name, dll, rva, count, 0},
#define ZEU_DATA(name, dll, rva) [ZEU_SYMBOL_##name] = {#name, dll, rva, 0, 1},
#include "imports.inc"
#undef ZEU_DATA
#undef ZEU_FUNCTION
};

typedef struct {
    uint64_t rax, rbx, rcx, rdx, rsi, rdi, rbp, rsp;
    uint64_t r8, r9, r10, r11, r12, r13, r14, r15;
} Registers;

typedef struct {
    uint64_t low, high;
} Vector;

typedef struct {
    bool zero, sign, carry, overflow, parity;
} Flags;

typedef struct {
    Registers gpr;
    Flags flags;
    Vector vectors[16];
} Execution;

#include "initial_data.inc"

/* memcpy handles the unaligned words and avoids pointer aliasing in Fortran records. */
#define MEMORY_ACCESS(width, type)                                      \
    static inline type load##width(uintptr_t address)                    \
    {                                                                    \
        type value;                                                      \
        memcpy(&value, (const void *)address, sizeof value);              \
        return value;                                                    \
    }                                                                    \
    static inline void store##width(uintptr_t address, type value)       \
    {                                                                    \
        memcpy((void *)address, &value, sizeof value);                    \
    }

MEMORY_ACCESS(8, uint8_t)
MEMORY_ACCESS(32, uint32_t)
MEMORY_ACCESS(64, uint64_t)
MEMORY_ACCESS(128, Vector)
#undef MEMORY_ACCESS

static inline void store16(uintptr_t address, uint16_t value)
{
    memcpy((void *)address, &value, sizeof value);
}


static Flags value_flags(uint64_t value, uint64_t sign)
{
    return (Flags){.zero = value == 0, .sign = (value & sign) != 0,
                   .parity = (__builtin_popcount((uint8_t)value) & 1) == 0};
}

typedef enum { OP_ADD, OP_SUB, OP_CMP, OP_TEST, OP_XOR, OP_OR, OP_AND, OP_INC, OP_DEC } Operation;

static uint64_t alu(Flags *flags, uint64_t lhs, uint64_t rhs, unsigned width, Operation op)
{
    const uint64_t mask = UINT64_MAX >> (64 - width);
    const uint64_t sign = UINT64_C(1) << (width - 1);
    const bool old_carry = flags->carry;
    lhs &= mask;
    rhs &= mask;

    uint64_t value;
    switch (op) {
    case OP_ADD: case OP_INC:
        value = (lhs + rhs) & mask;
        *flags = value_flags(value, sign);
        flags->carry = op == OP_INC ? old_carry : value < lhs;
        flags->overflow = ((~(lhs ^ rhs) & (lhs ^ value)) & sign) != 0;
        break;
    case OP_SUB: case OP_CMP: case OP_DEC:
        value = (lhs - rhs) & mask;
        *flags = value_flags(value, sign);
        flags->carry = op == OP_DEC ? old_carry : lhs < rhs;
        flags->overflow = (((lhs ^ rhs) & (lhs ^ value)) & sign) != 0;
        break;
    case OP_TEST: case OP_AND:
        value = lhs & rhs;
        *flags = value_flags(value, sign);
        break;
    case OP_XOR:
        value = lhs ^ rhs;
        *flags = value_flags(value, sign);
        break;
    case OP_OR:
        value = lhs | rhs;
        *flags = value_flags(value, sign);
        break;
    }
    return value;
}

typedef enum { SHIFT_SHL, SHIFT_SHR, SHIFT_SAR } Shift;

static uint64_t shift(Flags *flags, uint64_t value, unsigned count, unsigned width, Shift kind)
{
    const uint64_t mask = UINT64_MAX >> (64 - width);
    const uint64_t sign = UINT64_C(1) << (width - 1);
    value &= mask;
    bool negative = (value & sign) != 0;
    bool carry = kind == SHIFT_SHL ? (value >> (width - count)) & 1
                                  : (value >> (count - 1)) & 1;
    if (kind == SHIFT_SHL)
        value = (value << count) & mask;
    else {
        value >>= count;
        if (kind == SHIFT_SAR && negative)
            value |= mask ^ (mask >> count);
    }
    *flags = value_flags(value, sign);
    flags->carry = carry;
    if (count == 1) {
        if (kind == SHIFT_SHL)
            flags->overflow = flags->sign != carry;
        else if (kind == SHIFT_SHR)
            flags->overflow = negative;
    }
    return value;
}

static __int128 signed_value(uint64_t value, unsigned width)
{
    const __int128 range = (__int128)1 << width;
    const uint64_t narrowed = value & (UINT64_MAX >> (64 - width));
    return narrowed & (UINT64_C(1) << (width - 1)) ? (__int128)narrowed - range : narrowed;
}

static uint64_t multiply(Flags *flags, uint64_t lhs, uint64_t rhs, unsigned width)
{
    __int128 product = signed_value(lhs, width) * signed_value(rhs, width);
    uint64_t value = (uint64_t)product;
    flags->carry = flags->overflow = signed_value(value, width) != product;
    return value;
}

static void multiply_accumulator(Registers *regs, Flags *flags, uint64_t operand)
{
    __int128 product = signed_value(regs->rax, 64) * signed_value(operand, 64);
    regs->rax = (uint64_t)product;
    regs->rdx = (uint64_t)((unsigned __int128)product >> 64);
    flags->carry = flags->overflow = signed_value(regs->rax, 64) != product;
}

static uint64_t double_bits(double number)
{
    uint64_t bits;
    memcpy(&bits, &number, sizeof bits);
    return bits;
}

static double bits_double(uint64_t bits)
{
    double number;
    memcpy(&number, &bits, sizeof number);
    return number;
}

static bool is_nan_bits(uint64_t value)
{
    return (value & UINT64_C(0x7fffffffffffffff)) > UINT64_C(0x7ff0000000000000);
}

static Flags compare_double(uint64_t left, uint64_t right)
{
    if (is_nan_bits(left) || is_nan_bits(right))
        return (Flags){.zero = true, .carry = true, .parity = true};
    return (Flags){.zero = bits_double(left) == bits_double(right),
                   .carry = bits_double(left) < bits_double(right)};
}

const ZEU_ImportInfo *ZEU_GetImportInfo(ZEU_Symbol symbol)
{
    return symbol > ZEU_SYMBOL_NONE && symbol < ZEU_SYMBOL_COUNT ? &import_info[symbol] : NULL;
}

ZEU_Context *ZEU_Create(const ZEU_Bindings *bindings)
{
    if (bindings != NULL && bindings->abi_version != ZEU_ABI_VERSION)
        return NULL;
    ZEU_Context *context = calloc(1, sizeof *context);
    if (context != NULL) {
        if (bindings != NULL)
            context->host = *bindings;
        atomic_init(&context->busy, false);
        memcpy(context->data, initial_data, sizeof context->data);
    }
    return context;
}

void ZEU_Destroy(ZEU_Context *context)
{
    free(context);
}

static ZEU_Status report(ZEU_Status status, ZEU_Symbol symbol, uint32_t rva, ZEU_Error *error)
{
    if (error != NULL)
        *error = (ZEU_Error){symbol, rva};
    return status;
}

static ZEU_Status get_data(const ZEU_Context *context, ZEU_Symbol symbol, uint32_t rva,
                           uint64_t *value, ZEU_Error *error)
{
    *value = (uintptr_t)context->host.data[symbol];
    return *value ? ZEU_OK : report(ZEU_MISSING_IMPORT, symbol, rva, error);
}

static ZEU_Status dispatch(const ZEU_Context *context, ZEU_Symbol symbol, size_t count, uint32_t rva,
                           Registers *regs, ZEU_Error *error)
{
    if (context->host.dispatch == NULL)
        return report(ZEU_MISSING_IMPORT, symbol, rva, error);
    uintptr_t words[MAX_CALL_WORDS] = {regs->rcx, regs->rdx, regs->r8, regs->r9};
    for (size_t i = 4; i < count; i++)
        words[i] = load64(regs->rsp + 0x20 + (i - 4) * 8);
    uint64_t result = 0;
    ZEU_Status status = context->host.dispatch(context->host.user, symbol, words, count, &result);
    if (status != ZEU_OK) {
        if (status != ZEU_MISSING_IMPORT)
            status = ZEU_PROVIDER_ERROR;
        return report(status, symbol, rva, error);
    }
    regs->rax = result;
    return ZEU_OK;
}

#include "business.inc"

typedef ZEU_Status (*Routine)(ZEU_Context *, Execution *, ZEU_Error *);

static ZEU_Status invoke(Routine routine, ZEU_Context *context, const uintptr_t *args,
                         size_t count, size_t expected, ZEU_Error *error)
{
    if (error != NULL)
        *error = (ZEU_Error){0};
    if (context == NULL || count != expected || (count != 0 && args == NULL))
        return ZEU_INVALID_ARGUMENT;
    if (atomic_exchange_explicit(&context->busy, true, memory_order_acquire))
        return ZEU_BUSY;

    ZEU_Status status;
    if (context->failed) {
        status = ZEU_CONTEXT_FAILED;
    } else if (routine != run_USR1_IUSER && !context->initialized) {
        status = ZEU_NOT_INITIALIZED;
    } else {
        /*
         * The two nested routines use the original stack argument offsets.
         * Win64's return slot plus four home slots precede input word five.
         */
        _Alignas(16) unsigned char frame[0xA00] = {0};
        Execution execution = {0};
        execution.gpr.rsp = (uintptr_t)(frame + 0x808);
        if (count >= 4) {
            execution.gpr.rcx = args[0];
            execution.gpr.rdx = args[1];
            execution.gpr.r8 = args[2];
            execution.gpr.r9 = args[3];
        }
        for (size_t i = 4; i < count; i++)
            store64(execution.gpr.rsp + 0x28 + (i - 4) * 8, args[i]);

        status = routine(context, &execution, error);
        context->failed = status != ZEU_OK;
        if (status == ZEU_OK && routine == run_USR1_IUSER)
            context->initialized = true;
    }
    atomic_store_explicit(&context->busy, false, memory_order_release);
    return status;
}

ZEU_Status USR1_IUSER(ZEU_Context *context, ZEU_Error *error)
{
    return invoke(run_USR1_IUSER, context, NULL, 0, 0, error);
}

ZEU_Status USR1_EUSER(ZEU_Context *context, const uintptr_t *args, size_t count, ZEU_Error *error)
{
    return invoke(run_USR1_EUSER, context, args, count, ZEU_EUSER_ARGS, error);
}

ZEU_Status USR1_USERI(ZEU_Context *context, const uintptr_t *args, size_t count, ZEU_Error *error)
{
    return invoke(run_USR1_USERI, context, args, count, ZEU_USERI_ARGS, error);
}
