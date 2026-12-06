#include "ppgammai.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

#define EXPORT __attribute__((visibility("default")))

enum { FIRST_RVA = 0x9280, DATA_END = 0xc198, STACK_SIZE = 1024 };
enum {
    RAX, RBX, RCX, RDX, RSI, RDI, RBP, RSP,
    R8, R9, R10, R11, R12, R13, R14, R15
};
enum { CARRY = 1, PARITY = 4, ZERO = 0x40, SIGN = 0x80, FLAG_OVERFLOW = 0x800 };

typedef struct { uint64_t lo, hi; } Vector;

struct PpgmiContext {
    PpgmiHost host;
    int missing;
    _Alignas(16) unsigned char data[DATA_END - FIRST_RVA];
};

typedef struct {
    PpgmiContext *context;
    uint64_t r[16];
    Vector v[16];
    unsigned flags;
    PpgmiStatus status;
    _Alignas(16) unsigned char stack[STACK_SIZE];
} Frame;

static uint64_t address(Frame *s, unsigned rva) {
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

static inline uintptr_t import_data(Frame *s, PpgmiData slot) {
    uintptr_t pointer = (uintptr_t)s->context->host.data[slot];
    if (pointer == 0) {
        s->status = PPGMI_MISSING_DATA;
        s->context->missing = slot;
    }
    return pointer;
}

static bool invoke(Frame *s, PpgmiProcedure procedure, size_t count) {
    const PpgmiHost *host = &s->context->host;
    uintptr_t arguments[8] = {s->r[RCX], s->r[RDX], s->r[R8], s->r[R9]};
    for (size_t i = 4; i < count; ++i)
        arguments[i] = load64(s->r[RSP] + i * sizeof(uint64_t));
    uint64_t result = 0;
    if (host->invoke == NULL || !host->invoke(host->user, procedure, arguments, count, &result)) {
        s->status = PPGMI_MISSING_PROCEDURE;
        s->context->missing = procedure;
        return false;
    }
    s->r[RAX] = result;
    return true;
}

#include "lifted.inc"

EXPORT PpgmiContext *ppgmi_create(const PpgmiHost *host) {
    if (host == NULL)
        return NULL;
    PpgmiContext *context = malloc(sizeof *context);
    if (context != NULL) {
        context->host = *host;
        context->missing = -1;
        memcpy(context->data, initial_data, sizeof context->data);
    }
    return context;
}

EXPORT void ppgmi_destroy(PpgmiContext *context) {
    free(context);
}

EXPORT int ppgmi_missing_binding(const PpgmiContext *context) {
    return context == NULL ? -1 : context->missing;
}

EXPORT const char *ppgmi_binding_name(int binding) {
    return binding >= 0 && binding < PPGMI_BINDING_COUNT ? binding_names[binding] : NULL;
}

static PpgmiStatus run(PpgmiContext *context, const int64_t *count, void *pair_workspace,
                       void (*algorithm)(Frame *)) {
    if (context != NULL)
        context->missing = -1;
    if (context == NULL || count == NULL)
        return PPGMI_INVALID_ARGUMENT;
    Frame frame = {.context = context};
    frame.r[RSP] = (uintptr_t)(frame.stack + STACK_SIZE - 56);
    frame.r[RCX] = (uintptr_t)count;
    frame.r[RDX] = (uintptr_t)pair_workspace;
    algorithm(&frame);
    return frame.status;
}

EXPORT PpgmiStatus PPGMI_AGTAUIJ(PpgmiContext *context, const int64_t *count, void *pair_workspace) {
    if (pair_workspace == NULL && count != NULL && *count > 0) {
        if (context != NULL)
            context->missing = -1;
        return PPGMI_INVALID_ARGUMENT;
    }
    return run(context, count, pair_workspace, algorithm_5c80);
}

#define ENTRY(name, rva)                                                          \
    EXPORT PpgmiStatus PPGMI_##name(PpgmiContext *context, const int64_t *count) {   \
        return run(context, count, NULL, algorithm_##rva);                           \
    }
ENTRY(CSMOSI, 5a60)
ENTRY(GM02, 1000)
ENTRY(GM03I, 1a40)
ENTRY(GM041, 25f0)
ENTRY(GM07, 2f30)
ENTRY(GM11PS, 35e0)
ENTRY(GM11VT, 64b0)
ENTRY(GM13G, 4060)
ENTRY(GM13L, 44e0)
ENTRY(GM15, 4830)
ENTRY(GM20I, 51b0)
ENTRY(GM23I, 53f0)
#undef ENTRY
