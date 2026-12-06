#include "eohcr.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

#define EXPORT __attribute__((visibility("default")))

enum { FIRST_RVA = 0x13290, DATA_END = 0x17f08, STACK_SIZE = 1024 };
enum { RAX, RBX, RCX, RDX, RSI, RDI, RBP, RSP, R8, R9, R10, R11, R12, R13, R14, R15 };
enum { CARRY = 1, PARITY = 4, ZERO = 0x40, SIGN = 0x80, FLAG_OVERFLOW = 0x800 };

_Static_assert(sizeof(EohcrWord) == 8 && sizeof(double) == 8, "64-bit slots required");

typedef struct { uint64_t lo, hi; } Vector;

struct EohcrContext {
    EohcrInvoke invoke;
    void *user;
    EohcrProcedure failed;
    _Alignas(16) unsigned char data[DATA_END - FIRST_RVA];
};

typedef struct {
    EohcrContext *context;
    uint64_t r[16];
    Vector v[16];
    unsigned flags;
    EohcrStatus status;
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
    static inline __attribute__((unused)) void store##bits(uint64_t where, value_type value) {              \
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

static inline float float_bits(uint32_t value) {
    float result;
    memcpy(&result, &value, sizeof result);
    return result;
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
                                 unsigned bits) {
    uint64_t mask = mask_for(bits);
    left &= mask;
    right &= mask;
    uint64_t result = (left - right) & mask;
    uint64_t sign = UINT64_C(1) << (bits - 1);
    s->flags = result_flags(result, bits) |
               (left < right ? CARRY : 0) |
               (((left ^ right) & (left ^ result) & sign) ? FLAG_OVERFLOW : 0);
    return result;
}

static inline unsigned float_compare(double left, double right) {
    if (isnan(left) || isnan(right))
        return CARRY | PARITY | ZERO;
    if (left < right)
        return CARRY;
    return left == right ? ZERO : 0;
}

static bool invoke(Frame *s, EohcrProcedure procedure, size_t count) {
    EohcrContext *context = s->context;
    EohcrWord argument[8] = {s->r[RCX], s->r[RDX], s->r[R8], s->r[R9]};
    for (size_t i = 4; i < count; ++i)
        argument[i] = load64(s->r[RSP] + i * sizeof(EohcrWord));

    EohcrResult result = {0};
    if (context->invoke == NULL ||
        !context->invoke(context->user, procedure, argument, count, &result)) {
        context->failed = procedure;
        s->status = EOHCR_HOST_UNAVAILABLE;
        return false;
    }
    if (procedure == EOHCR_DMO_DLN)
        s->v[0] = (Vector){bits_double(result.real), 0};
    else if (procedure == EOHCR_DMO_INT)
        s->r[RAX] = result.word;
    return true;
}

#include "lifted.inc"

EXPORT EohcrContext *eohcr_create(EohcrInvoke callback, void *user) {
    EohcrContext *context = calloc(1, sizeof *context);
    if (context != NULL) {
        context->invoke = callback;
        context->user = user;
        context->failed = EOHCR_PROCEDURE_COUNT;
        initialize_data(context);
    }
    return context;
}

EXPORT void eohcr_destroy(EohcrContext *context) {
    free(context);
}

EXPORT EohcrProcedure eohcr_failed_service(const EohcrContext *context) {
    return context == NULL ? EOHCR_PROCEDURE_COUNT : context->failed;
}

#define SLOT(number) (UINT32_C(1) << ((number) - 1))

static EohcrStatus run(EohcrContext *context, const EohcrWord *arguments,
                       size_t count, size_t expected, uint32_t required,
                       void (*algorithm)(Frame *)) {
    if (context == NULL)
        return EOHCR_INVALID_ARGUMENT;
    context->failed = EOHCR_PROCEDURE_COUNT;
    if (arguments == NULL || count != expected)
        return EOHCR_INVALID_ARGUMENT;
    for (size_t i = 0; i < count; ++i) {
        if ((required & (UINT32_C(1) << i)) != 0 && arguments[i] == 0)
            return EOHCR_INVALID_ARGUMENT;
    }

    Frame frame = {.context = context};
    /* Original entry stack alignment is 8 mod 16 after the return slot.
     * Leave room above it for Win64 home slots and later arguments. */
    frame.r[RSP] = (uintptr_t)(frame.stack + STACK_SIZE - 264);
    frame.r[RCX] = arguments[0];
    frame.r[RDX] = arguments[1];
    frame.r[R8] = arguments[2];
    frame.r[R9] = arguments[3];
    for (size_t i = 4; i < count; ++i)
        store64(frame.r[RSP] + (i + 1) * sizeof(EohcrWord), arguments[i]);

    algorithm(&frame);
    return frame.status;
}

#define ENTRY(name, rva, words, required)                                             \
    EXPORT EohcrStatus name(EohcrContext *context, const EohcrWord *args, size_t n) { \
        return run(context, args, n, words, required, algorithm_##rva);               \
    }
ENTRY(AT_HCR_UKINCEQN, 1000, EOHCR_CEQN_WORDS, SLOT(1) | SLOT(5) | SLOT(10))
ENTRY(AT_HCR_UKINGEQN, 10c0, EOHCR_GEQN_WORDS, SLOT(1) | SLOT(4) | SLOT(9))
ENTRY(AT_HCR_UKINRATE, 83b0, EOHCR_RATE_WORDS, SLOT(1) | SLOT(14) | SLOT(18))
ENTRY(AT_HCR_UKINREQN, 9070, EOHCR_REQN_WORDS, SLOT(1) | SLOT(6) | SLOT(11))
ENTRY(DEACTC, 9150, EOHCR_MODEL_WORDS, SLOT(5))
ENTRY(HCRLTEND, 9bb0, EOHCR_MODEL_WORDS, SLOT(5))
#undef ENTRY
#undef SLOT
