#include "ppfact.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

#define EXPORT __attribute__((visibility("default")))

enum {
    FIRST_RVA = 0x2e520, FACTCM_RVA = 0x45820, ASPCA_RVA = 0x45940,
    DATA_END = 0x69090, STACK_SIZE = 32768
};
enum {
    RAX, RBX, RCX, RDX, RSI, RDI, RBP, RSP,
    R8, R9, R10, R11, R12, R13, R14, R15
};
enum { CARRY = 1, PARITY = 4, ZERO = 0x40, SIGN = 0x80, FLAG_OVERFLOW = 0x800 };

typedef struct { uint64_t lo, hi; } Vector;

EXPORT _Alignas(32) PpfactFactcm PPFACT_FACTCM;
EXPORT _Alignas(32) PpfactAspca PPFACT_ASPCA;

_Static_assert(sizeof(uintptr_t) == 8, "64-bit pointers required");
_Static_assert(sizeof(PpfactFactcm) == 264 && offsetof(PpfactFactcm, cadbg) == 0x100,
               "V15 FACTCM layout");
_Static_assert(sizeof(PpfactAspca) == DATA_END - ASPCA_RVA &&
               offsetof(PpfactAspca, nphase) == 0x101d0 &&
               offsetof(PpfactAspca, indxx) == 0x101e0 &&
               offsetof(PpfactAspca, nsoln) == 0x21b28, "V15 ASPCA layout");

struct PpfactContext {
    PpfactHost host;
    _Alignas(16) unsigned char data[ASPCA_RVA - FIRST_RVA];
};

typedef struct {
    PpfactContext *context;
    uint64_t r[16];
    Vector v[16];
    unsigned flags;
    PpfactError error;
    _Alignas(16) unsigned char stack[STACK_SIZE];
} Frame;

static uint64_t address(Frame *s, unsigned rva) {
    if (rva >= ASPCA_RVA)
        return (uintptr_t)&PPFACT_ASPCA + rva - ASPCA_RVA;
    if (rva >= FACTCM_RVA && rva < FACTCM_RVA + sizeof(PPFACT_FACTCM))
        return (uintptr_t)&PPFACT_FACTCM + rva - FACTCM_RVA;
    return (uintptr_t)(s->context->data + (rva - FIRST_RVA));
}

#define MEMORY(bits, value_type)                                                  \
    static inline __attribute__((unused)) value_type load##bits(uint64_t where) {                           \
        value_type value;                                                          \
        memcpy(&value, (const void *)(uintptr_t)where, sizeof value);               \
        return value;                                                              \
    }                                                                             \
    static inline void store##bits(uint64_t where, value_type value) {              \
        memcpy((void *)(uintptr_t)where, &value, sizeof value);                     \
    }
MEMORY(8, uint8_t)
MEMORY(16, uint16_t)
MEMORY(32, uint32_t)
MEMORY(64, uint64_t)
MEMORY(128, Vector)
#undef MEMORY

static inline double double_bits(uint64_t value) {
    double result;
    memcpy(&result, &value, sizeof result);
    return result;
}

static inline uint64_t bits_double(double value) {
    uint64_t result;
    memcpy(&result, &value, sizeof result);
    return result;
}

static inline uint64_t truncate_i64(double value) {
    if (!(value >= -0x1p63 && value < 0x1p63))
        return UINT64_C(1) << 63;
    return (uint64_t)(int64_t)value;
}

static inline uint64_t mask_for(unsigned bits) {
    return UINT64_MAX >> (64 - bits);
}

static inline unsigned result_flags(uint64_t result, unsigned bits) {
    result &= mask_for(bits);
    return (result == 0 ? ZERO : 0) |
           ((result >> (bits - 1)) ? SIGN : 0) |
           (__builtin_parity((uint8_t)result) ? 0 : PARITY);
}

static inline uint64_t add_flags(Frame *s, uint64_t left, uint64_t right, unsigned bits) {
    uint64_t mask = mask_for(bits);
    left &= mask;
    right &= mask;
    uint64_t result = (left + right) & mask;
    uint64_t sign = UINT64_C(1) << (bits - 1);
    s->flags = result_flags(result, bits) |
               (result < left ? CARRY : 0) |
               ((~(left ^ right) & (left ^ result) & sign) ? FLAG_OVERFLOW : 0);
    return result;
}

static inline uint64_t sub_flags(Frame *s, uint64_t left, uint64_t right,
                                 unsigned bits, unsigned borrow) {
    uint64_t mask = mask_for(bits);
    left &= mask;
    right &= mask;
    uint64_t result = (left - right - borrow) & mask;
    uint64_t sign = UINT64_C(1) << (bits - 1);
    s->flags = result_flags(result, bits) |
               (left < right || (borrow && left == right) ? CARRY : 0) |
               (((left ^ right) & (left ^ result) & sign) ? FLAG_OVERFLOW : 0);
    return result;
}

static inline uint64_t shift_flags(Frame *s, uint64_t value, unsigned shift, unsigned bits) {
    uint64_t result = (value << shift) & mask_for(bits);
    unsigned carry = (value >> (bits - shift)) & 1;
    s->flags = result_flags(result, bits) | carry;
    if (shift == 1 && ((result >> (bits - 1)) ^ carry))
        s->flags |= FLAG_OVERFLOW;
    return result;
}

static inline uint64_t multiply_flags(Frame *s, uint64_t left, uint64_t right, unsigned bits) {
    /* IMUL defines CF/OF; the blueprint does not branch on its undefined flags. */
    __int128 product = bits == 32 ? (__int128)(int32_t)left * (int32_t)right :
                                     (__int128)(int64_t)left * (int64_t)right;
    uint64_t result = (uint64_t)product & mask_for(bits);
    bool overflow = bits == 32 ? product != (int32_t)result : product != (int64_t)result;
    s->flags = overflow ? CARRY | FLAG_OVERFLOW : 0;
    return result;
}

static inline unsigned float_compare(double left, double right) {
    if (isnan(left) || isnan(right))
        return CARRY | PARITY | ZERO;
    if (left < right)
        return CARRY;
    return left == right ? ZERO : 0;
}

static void fail(Frame *s, PpfactStatus status, const char *name, uint32_t rva) {
    s->error = (PpfactError){status, name, rva};
}

static uintptr_t import_data(Frame *s, const char *name, uint32_t rva) {
    const PpfactHost *host = &s->context->host;
    void *pointer = host->resolve_data == NULL ? NULL : host->resolve_data(host->user, name);
    if (pointer == NULL)
        fail(s, PPFACT_MISSING_DATA, name, rva);
    return (uintptr_t)pointer;
}

static bool invoke(Frame *s, const char *name, size_t stack_words, uint32_t rva) {
    const PpfactHost *host = &s->context->host;
    uintptr_t arguments[21] = {s->r[RCX], s->r[RDX], s->r[R8], s->r[R9]};
    for (size_t i = 4; i < 4 + stack_words; ++i)
        arguments[i] = load64(s->r[RSP] + i * sizeof(uint64_t));
    uint64_t result = 0;
    if (host->invoke == NULL || !host->invoke(host->user, name, rva, arguments, 4 + stack_words, &result)) {
        fail(s, PPFACT_MISSING_PROCEDURE, name, rva);
        return false;
    }
    s->r[RAX] = result;
    return true;
}

static void pass_flag(Frame *s) {
    uintptr_t address = import_data(s, "DMS_PPFACT", 0x25d00);
    if (address != 0)
        s->r[RAX] = load64(address);
}

static bool probe_stack(Frame *s, uint32_t rva) {
    uintptr_t base = (uintptr_t)s->stack;
    if (s->r[RSP] < base || s->r[RAX] > s->r[RSP] - base) {
        fail(s, PPFACT_STACK_LIMIT, NULL, rva);
        return false;
    }
    return true;
}

/* The Windows helper selects a processor-specific implementation of memset.
 * All callers pass destination, byte value and length in the integer registers. */
static void fill_bytes(Frame *s) {
    void *destination = (void *)(uintptr_t)s->r[RCX];
    if (s->r[R8] != 0)
        memset(destination, (uint8_t)s->r[RDX], s->r[R8]);
    s->r[RAX] = s->r[RCX];
}

#include "lifted.inc"

EXPORT PpfactContext *ppfact_create(const PpfactHost *host) {
    if (host == NULL)
        return NULL;
    PpfactContext *context = calloc(1, sizeof *context);
    if (context != NULL) {
        context->host = *host;
        initialize_data(context->data);
    }
    return context;
}

EXPORT void ppfact_destroy(PpfactContext *context) {
    free(context);
}

typedef void (*Algorithm)(Frame *);

static PpfactError call(PpfactContext *context, const uintptr_t *words, size_t count,
                        size_t required, Algorithm algorithm) {
    if (context == NULL || words == NULL || count != required)
        return (PpfactError){PPFACT_INVALID_ARGUMENT, NULL, 0};
    Frame frame = {.context = context};
    uintptr_t stack = (uintptr_t)(frame.stack + STACK_SIZE - 512 - 8);
    frame.r[RSP] = stack;
    frame.r[RCX] = words[0];
    frame.r[RDX] = words[1];
    if (count > 2) {
        frame.r[R8] = words[2];
        frame.r[R9] = words[3];
    }
    for (size_t i = 4; i < count; ++i)
        store64(stack + (i + 1) * sizeof(uint64_t), words[i]);
    algorithm(&frame);
    return frame.error;
}

EXPORT PpfactError PPFACT_CHKFCT(PpfactContext *context, const int64_t *name_handle, int64_t *found) {
    if (name_handle == NULL || found == NULL)
        return (PpfactError){PPFACT_INVALID_ARGUMENT, NULL, 0};
    uintptr_t words[2] = {(uintptr_t)name_handle, (uintptr_t)found};
    return call(context, words, 2, 2, algorithm_1f3b0);
}

EXPORT PpfactError PPFACT_CAFLSH(PpfactContext *context, const uintptr_t *words, size_t count) {
    if (words != NULL && count == PPFACT_CAFLSH_WORDS && words[15] == 0)
        return (PpfactError){PPFACT_INVALID_ARGUMENT, NULL, 0};
    return call(context, words, count, PPFACT_CAFLSH_WORDS, algorithm_d370);
}

EXPORT PpfactError PPFACT_CATOP(PpfactContext *context, const uintptr_t *words, size_t count) {
    if (words != NULL && count == PPFACT_CATOP_WORDS && words[12] == 0)
        return (PpfactError){PPFACT_INVALID_ARGUMENT, NULL, 0};
    return call(context, words, count, PPFACT_CATOP_WORDS, algorithm_183d0);
}

EXPORT PpfactError PPFACT_MDMON8(PpfactContext *context, const uintptr_t *words, size_t count) {
    if (words != NULL && count == PPFACT_MDMON8_WORDS && words[0] == 0)
        return (PpfactError){PPFACT_INVALID_ARGUMENT, NULL, 0};
    return call(context, words, count, PPFACT_MDMON8_WORDS, algorithm_25390);
}
