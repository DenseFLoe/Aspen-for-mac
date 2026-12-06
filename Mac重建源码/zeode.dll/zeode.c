/* Native execution support for the lifted numerical routines. */
#include "zeode.h"

#include <math.h>
#include <pthread.h>
#include <setjmp.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

_Static_assert(sizeof(uintptr_t) == 8 && sizeof(double) == 8, "64-bit binary64 ABI required");

typedef struct { uint64_t lo, hi; } Vector;

enum Register {
    AX, CX, DX, BX, SP, BP, SI, DI, R8, R9, R10, R11, R12, R13, R14, R15
};

typedef struct {
    uint64_t r[16];
    Vector x[16];
    bool zero, carry, sign, overflow, parity;
    jmp_buf abort_call;
    ZodeResult result;
    _Alignas(16) unsigned char stack[32768];
} Machine;

static pthread_mutex_t workspace_lock = PTHREAD_MUTEX_INITIALIZER;
static ZodeHost host;
static _Thread_local bool active;
static _Thread_local ZodeResult last_result;

extern unsigned char zode_workspace[];
extern const unsigned char zode_constants[];
extern const unsigned char zode_formats[];

#define DEFINE_ACCESS(bits, type) \
    static inline type load##bits(uintptr_t address) \
    { \
        type value; \
        memcpy(&value, (const void *)address, sizeof value); \
        return value; \
    } \
    static inline void store##bits(uintptr_t address, type value) \
    { \
        memcpy((void *)address, &value, sizeof value); \
    }
DEFINE_ACCESS(8, uint8_t)
DEFINE_ACCESS(16, uint16_t)
DEFINE_ACCESS(32, uint32_t)
DEFINE_ACCESS(64, uint64_t)
DEFINE_ACCESS(128, Vector)
#undef DEFINE_ACCESS

static inline uintptr_t storage(unsigned rva)
{
    if (rva >= 0x26200)
        return (uintptr_t)zode_workspace + (rva - 0x26200);
    if (rva >= 0x24000)
        return (uintptr_t)zode_formats + (rva - 0x24000);
    return (uintptr_t)zode_constants + (intptr_t)rva - 0x20280;
}

static _Noreturn void fault(Machine *m, ZodeStatus status, uint32_t rva)
{
    m->result = (ZodeResult){.status = status, .source_rva = rva};
    longjmp(m->abort_call, 1);
}

enum DataImport { DMS_GLOBAL, DMS_RGLOB, ZMTH_ODEJAC };

static uintptr_t import_data(Machine *m, enum DataImport data, uint32_t rva)
{
    switch (data) {
    case DMS_GLOBAL:
        if (host.dms_global == NULL)
            fault(m, ZODE_NEEDS_DMS_GLOBAL, rva);
        return (uintptr_t)&host.dms_global;
    case DMS_RGLOB:
        if (host.dms_rglob == NULL)
            fault(m, ZODE_NEEDS_DMS_RGLOB, rva);
        return (uintptr_t)&host.dms_rglob;
    case ZMTH_ODEJAC:
        if (host.odejac_flags == NULL)
            fault(m, ZODE_NEEDS_ODEJAC_FLAG, rva);
        return (uintptr_t)&host.odejac_flags;
    }
    fault(m, ZODE_TRANSLATION_FAULT, rva);
}

static inline void push(Machine *m, uint64_t value)
{
    m->r[SP] -= 8;
    store64(m->r[SP], value);
}

static inline uint64_t pop(Machine *m)
{
    uint64_t value = load64(m->r[SP]);
    m->r[SP] += 8;
    return value;
}

static inline uint64_t double_bits(double value)
{
    uint64_t bits;
    memcpy(&bits, &value, sizeof bits);
    return bits;
}

static inline double bits_double(uint64_t bits)
{
    double value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

static inline float bits_float(uint32_t bits)
{
    float value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

static inline Vector vector_xor(Vector first, Vector second)
{
    return (Vector){first.lo ^ second.lo, first.hi ^ second.hi};
}

static inline Vector vector_and(Vector first, Vector second)
{
    return (Vector){first.lo & second.lo, first.hi & second.hi};
}

static inline void compare_double(Machine *m, uint64_t first, uint64_t second)
{
    double a = bits_double(first), b = bits_double(second);
    bool unordered = isnan(a) || isnan(b);
    m->zero = unordered || a == b;
    m->carry = unordered || a < b;
    m->parity = unordered;
    m->sign = false;
    m->overflow = false;
}

static inline uint64_t minimum(uint64_t first, uint64_t second)
{
    return bits_double(first) < bits_double(second) ? first : second;
}

static inline uint64_t maximum(uint64_t first, uint64_t second)
{
    return bits_double(first) > bits_double(second) ? first : second;
}

enum IntegerOp {
    add, add_carry, subtract, bit_xor, bit_and, bit_or, increment,
    decrement, negate, shift_left, shift_right, shift_signed
};

static inline uint64_t word_mask(unsigned width)
{
    return UINT64_MAX >> (64 - width);
}

static inline void set_result_flags(Machine *m, uint64_t result, uint64_t sign_bit)
{
    m->zero = result == 0;
    m->sign = (result & sign_bit) != 0;
    m->parity = (__builtin_popcount((uint8_t)result) & 1) == 0;
}

static inline uint64_t integer_op(Machine *m, enum IntegerOp op, unsigned width,
                                  uint64_t a, uint64_t b)
{
    uint64_t mask = word_mask(width);
    uint64_t sign_bit = UINT64_C(1) << (width - 1);
    uint64_t result = 0;
    bool prior_carry = m->carry;
    a &= mask;
    b &= mask;
    unsigned shift_count = (unsigned)b & (width == 64 ? 63u : 31u);
    if ((op == shift_left || op == shift_right || op == shift_signed) && shift_count == 0)
        return a;
    m->carry = false;
    m->overflow = false;
    switch (op) {
    case add:
    case increment:
    case add_carry: {
        uint64_t in = op == add_carry && prior_carry;
        result = (a + b + in) & mask;
        m->carry = op == increment ? prior_carry : result < a || (in && result == a);
        m->overflow = (~(a ^ b) & (a ^ result) & sign_bit) != 0;
        break;
    }
    case negate:
        b = a;
        a = 0;
        /* fall through */
    case subtract:
    case decrement:
        result = (a - b) & mask;
        m->carry = op == decrement ? prior_carry : a < b;
        m->overflow = ((a ^ b) & (a ^ result) & sign_bit) != 0;
        break;
    case bit_xor:
        result = a ^ b;
        break;
    case bit_and:
        result = a & b;
        break;
    case bit_or:
        result = a | b;
        break;
    case shift_left:
    case shift_right:
    case shift_signed: {
        unsigned count = shift_count;
        if (op == shift_left) {
            result = (a << count) & mask;
            m->carry = count != 0 && count <= width && ((a >> (width - count)) & 1);
            m->overflow = count == 1 && (((result & sign_bit) != 0) != m->carry);
        } else {
            result = a >> count;
            if (op == shift_signed && (a & sign_bit)) {
                unsigned effective = count < width ? count : width;
                result |= effective == 64 ? mask : mask ^ (mask >> effective);
            }
            m->carry = count != 0 && ((a >> (count - 1)) & 1);
            m->overflow = op == shift_right && count == 1 && (a & sign_bit) != 0;
        }
        break;
    }
    }
    set_result_flags(m, result, sign_bit);
    return result;
}

static inline uint64_t multiply(Machine *m, unsigned width, uint64_t a, uint64_t b)
{
    __int128 product;
    if (width == 64)
        product = (__int128)(int64_t)a * (int64_t)b;
    else
        product = (__int128)(int32_t)a * (int32_t)b;
    uint64_t result = (uint64_t)product & word_mask(width);
    m->carry = m->overflow = width == 64 ? product != (int64_t)result : product != (int32_t)result;
    return result;
}

static inline void multiply_wide(Machine *m, uint64_t operand)
{
    __int128 product = (__int128)(int64_t)m->r[AX] * (int64_t)operand;
    m->r[AX] = (uint64_t)product;
    m->r[DX] = (uint64_t)((unsigned __int128)product >> 64);
    m->carry = m->overflow = product != (int64_t)m->r[AX];
}

static double power_integer(double base, int64_t exponent)
{
    uint64_t remaining = (uint64_t)exponent;
    if (exponent < 0) {
        remaining = 0 - remaining;
        base = 1.0 / base;
    }
    double result = 1.0;
    while (remaining != 0) {
        if (remaining & 1)
            result *= base;
        remaining >>= 1;
        if (remaining)
            base *= base;
    }
    return result;
}

enum NativeCall { copy, clear, exponential, logarithm, power, integer_power, write_format, write_items };

static void native_call(Machine *m, enum NativeCall call, uint32_t rva)
{
    double first = bits_double(m->x[0].lo);
    switch (call) {
    case copy:
        m->r[AX] = (uintptr_t)memmove((void *)m->r[CX], (const void *)m->r[DX], m->r[R8]);
        break;
    case clear:
        m->r[AX] = (uintptr_t)memset((void *)m->r[CX], (int)m->r[DX], m->r[R8]);
        break;
    case exponential:
        m->x[0].lo = double_bits(exp(first));
        break;
    case logarithm:
        m->x[0].lo = double_bits(log(first));
        break;
    case power:
        m->x[0].lo = double_bits(pow(first, bits_double(m->x[1].lo)));
        break;
    case integer_power:
        m->x[0].lo = double_bits(power_integer(first, (int64_t)m->r[DX]));
        break;
    case write_format:
        if (host.write_format == NULL)
            fault(m, ZODE_NEEDS_FORTRAN_WRITER, rva);
        m->r[AX] = (uint32_t)host.write_format(host.context, (void *)m->r[CX], (int32_t)m->r[DX],
            m->r[R8], (const uint32_t *)m->r[R9], (const void *)load64(m->r[SP] + 32),
            (const void *)load64(m->r[SP] + 40));
        break;
    case write_items:
        if (host.write_items == NULL)
            fault(m, ZODE_NEEDS_FORTRAN_WRITER, rva);
        m->r[AX] = (uint32_t)host.write_items(host.context, (void *)m->r[CX],
            (const uint32_t *)m->r[DX], (const void *)m->r[R8]);
        break;
    }
}

#include "numerical.inc"

ZodeStatus zode_bind_host(const ZodeHost *imports)
{
    if (active)
        return ZODE_REENTRANT_CALL;
    pthread_mutex_lock(&workspace_lock);
    host = imports ? *imports : (ZodeHost){0};
    pthread_mutex_unlock(&workspace_lock);
    return ZODE_OK;
}

ZodeResult zode_invoke(ZodeEntry entry, const uintptr_t *arguments, size_t count)
{
    void (*routine)(Machine *);
    size_t expected;
    if (active)
        return (ZodeResult){.status = ZODE_REENTRANT_CALL};
    switch (entry) {
    case ZODE_ENTRY_ODEIF: routine = f_1000; expected = 36; break;
    case ZODE_ENTRY_DRIVE: routine = f_14d0; expected = 37; break;
    case ZODE_ENTRY_PA02BD: routine = f_a610; expected = 9; break;
    default:
        return last_result = (ZodeResult){.status = ZODE_BAD_ARGUMENTS};
    }
    if (arguments == NULL || count != expected)
        return last_result = (ZodeResult){.status = ZODE_BAD_ARGUMENTS};

    Machine *m = calloc(1, sizeof *m);
    if (m == NULL)
        return last_result = (ZodeResult){.status = ZODE_OUT_OF_MEMORY};

    pthread_mutex_lock(&workspace_lock);
    active = true;
    m->r[CX] = arguments[0];
    m->r[DX] = arguments[1];
    m->r[R8] = arguments[2];
    m->r[R9] = arguments[3];
    /* 512 bytes for incoming slots plus an 8-byte return address.
     * The entry sees 8-byte rather than 16-byte alignment, as on Win64. */
    m->r[SP] = (uintptr_t)(m->stack + sizeof m->stack - 512 - 8);
    for (size_t i = 4; i < count; ++i)
        store64(m->r[SP] + 8 + i * 8, arguments[i]);

    if (setjmp(m->abort_call) == 0) {
        routine(m);
        m->result.return_word = m->r[AX];
    }
    last_result = m->result;
    active = false;
    pthread_mutex_unlock(&workspace_lock);
    free(m);
    return last_result;
}

ZodeResult zode_last_result(void)
{
    return last_result;
}

#include "entrypoints.inc"
