#include "zesem2util.h"

#include <stdbool.h>
#include <stdatomic.h>
#include <stdlib.h>
#include <string.h>

#include "initial_data.inc"

enum { MAX_CALL_WORDS = 82 };

struct SEM2_Context {
    SEM2_Bindings host;
    atomic_bool busy;
    bool failed;
    _Alignas(16) unsigned char data[DATA_SIZE];
};

static const SEM2_ImportInfo import_info[SEM2_IMPORT_COUNT] = {
#define SEM2_FUNCTION(name, dll, count) [SEM2_IMPORT_##name] = {dll, #name, count, 0},
#define SEM2_DATA(name, dll) [SEM2_IMPORT_##name] = {dll, #name, 0, 1},
    SEM2_IMPORTS(SEM2_FUNCTION, SEM2_DATA)
#undef SEM2_DATA
#undef SEM2_FUNCTION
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

static void store16(uintptr_t address, uint16_t value)
{
    memcpy((void *)address, &value, sizeof value);
}

static Registers entry_registers(const uintptr_t args[6], void *frame_top)
{
    Registers r = {.rcx = args[0], .rdx = args[1], .r8 = args[2], .r9 = args[3],
                   .rsp = (uintptr_t)frame_top};
    /* Windows x64 home space follows the return address. */
    store64(r.rsp + 0x28, args[4]);
    store64(r.rsp + 0x30, args[5]);
    return r;
}

static Flags value_flags(uint64_t value, uint64_t sign)
{
    return (Flags){.zero = value == 0, .sign = (value & sign) != 0,
                   .parity = (__builtin_popcount((uint8_t)value) & 1) == 0};
}

typedef enum { OP_ADD, OP_SUB, OP_CMP, OP_TEST, OP_XOR, OP_OR, OP_INC, OP_DEC } Operation;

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
    case OP_TEST:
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

static uint64_t shift(Flags *flags, uint64_t value, unsigned count, unsigned width, bool right)
{
    const uint64_t mask = UINT64_MAX >> (64 - width);
    const uint64_t sign = UINT64_C(1) << (width - 1);
    const bool old_sign = (value & sign) != 0;
    value &= mask;
    bool carry = right ? (value >> (count - 1)) & 1 : (value >> (width - count)) & 1;
    value = right ? value >> count : (value << count) & mask;
    *flags = value_flags(value, sign);
    flags->carry = carry;
    if (count == 1)
        flags->overflow = right ? old_sign : flags->sign != carry;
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

static void multiply_rax(Registers *r, Flags *flags, uint64_t value)
{
    unsigned __int128 product = (unsigned __int128)r->rax * value;
    r->rax = (uint64_t)product;
    r->rdx = (uint64_t)(product >> 64);
    flags->carry = flags->overflow = r->rdx != 0;
}

static bool is_nan_bits(uint64_t value)
{
    return (value & UINT64_C(0x7fffffffffffffff)) > UINT64_C(0x7ff0000000000000);
}

static Flags compare_double(uint64_t left, uint64_t right)
{
    if (is_nan_bits(left) || is_nan_bits(right))
        return (Flags){.zero = true, .carry = true, .parity = true};
    double lhs, rhs;
    memcpy(&lhs, &left, sizeof lhs);
    memcpy(&rhs, &right, sizeof rhs);
    return (Flags){.zero = lhs == rhs, .carry = lhs < rhs};
}

const SEM2_ImportInfo *SEM2_GetImportInfo(SEM2_Import symbol)
{
    return symbol > SEM2_IMPORT_NONE && symbol < SEM2_IMPORT_COUNT ? &import_info[symbol] : NULL;
}

SEM2_Context *SEM2_Create(const SEM2_Bindings *bindings)
{
    SEM2_Context *context = calloc(1, sizeof *context);
    if (context != NULL) {
        if (bindings != NULL)
            context->host = *bindings;
        atomic_init(&context->busy, false);
        memcpy(context->data, initial_data, sizeof context->data);
    }
    return context;
}

void SEM2_Destroy(SEM2_Context *context)
{
    free(context);
}

static SEM2_Status report(SEM2_Status status, SEM2_Import symbol, uint32_t rva, SEM2_Error *error)
{
    if (error != NULL)
        *error = (SEM2_Error){symbol, rva};
    return status;
}

static SEM2_Status get_data(const SEM2_Context *context, SEM2_Import symbol, uint32_t rva,
                            uint64_t *value, SEM2_Error *error)
{
    *value = (uintptr_t)context->host.data[symbol];
    return *value ? SEM2_OK : report(SEM2_MISSING_IMPORT, symbol, rva, error);
}

static SEM2_Status dispatch(const SEM2_Context *context, SEM2_Import symbol, size_t count, uint32_t rva,
                            Registers *r, SEM2_Error *error)
{
    if (context->host.dispatch == NULL)
        return report(SEM2_MISSING_IMPORT, symbol, rva, error);
    uintptr_t words[MAX_CALL_WORDS] = {r->rcx, r->rdx, r->r8, r->r9};
    for (size_t i = 4; i < count; i++)
        words[i] = load64(r->rsp + 0x20 + (i - 4) * 8);
    uint64_t result = 0;
    SEM2_Status status = context->host.dispatch(context->host.user, symbol, words, count, &result);
    if (status != SEM2_OK) {
        if (status != SEM2_MISSING_IMPORT)
            status = SEM2_PROVIDER_ERROR;
        return report(status, symbol, rva, error);
    }
    r->rax = result;
    return SEM2_OK;
}

#include "business.inc"

typedef SEM2_Status (*Routine)(SEM2_Context *, const uintptr_t args[6], SEM2_Error *);

static SEM2_Status invoke(Routine routine, SEM2_Context *context, uintptr_t arg1, const void *mode,
                          uintptr_t arg3, uintptr_t arg4, uintptr_t arg5, int64_t *result,
                          SEM2_Error *error)
{
    if (error != NULL)
        *error = (SEM2_Error){0};
    if (context == NULL || mode == NULL || result == NULL)
        return SEM2_INVALID_ARGUMENT;
    if (atomic_exchange_explicit(&context->busy, true, memory_order_acquire))
        return SEM2_CONTEXT_BUSY;
    SEM2_Status status = SEM2_CONTEXT_FAILED;
    if (!context->failed) {
        const uintptr_t args[6] = {arg1, (uintptr_t)mode, arg3, arg4, arg5, (uintptr_t)result};
        status = routine(context, args, error);
        context->failed = status != SEM2_OK;
    }
    atomic_store_explicit(&context->busy, false, memory_order_release);
    return status;
}

SEM2_Status SEM2_CHSMPR(SEM2_Context *context, uintptr_t arg1, const int32_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error)
{
    return invoke(run_SEM2_CHSMPR, context, arg1, mode, arg3, arg4, arg5, result, error);
}

SEM2_Status SEM2_ACSMPR(SEM2_Context *context, uintptr_t arg1, const int64_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error)
{
    return invoke(run_SEM2_ACSMPR, context, arg1, mode, arg3, arg4, arg5, result, error);
}

SEM2_Status SEM2_ADVSEM(SEM2_Context *context, uintptr_t arg1, const int64_t *mode,
                       uintptr_t arg3, uintptr_t arg4, uintptr_t arg5,
                       int64_t *result, SEM2_Error *error)
{
    return invoke(run_SEM2_ADVSEM, context, arg1, mode, arg3, arg4, arg5, result, error);
}
