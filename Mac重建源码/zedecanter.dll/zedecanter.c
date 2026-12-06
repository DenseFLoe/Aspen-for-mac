#include "zedecanter.h"

#include <math.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>

enum { FRAME_BYTES = 1024 * 1024, FIXED_FRAME_RESERVE = 16 * 1024, INCOMING_BYTES = 512 };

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
static zedecanter_runtime bound;
static bool indices_initialized;
static _Thread_local bool in_call;
static _Thread_local zedecanter_status last_status;
static _Thread_local const char *last_dependency;

zedecanter_status zedecanter_bind_runtime(const zedecanter_runtime *runtime)
{
    if (in_call)
        return ZEDECANTER_REENTRANT;
    pthread_mutex_lock(&runtime_lock);
    bound = runtime ? *runtime : (zedecanter_runtime){0};
    pthread_mutex_unlock(&runtime_lock);
    return ZEDECANTER_OK;
}

zedecanter_status zedecanter_last_status(void)
{
    return last_status;
}

const char *zedecanter_last_dependency(void)
{
    return last_dependency;
}

static inline bool host_data(const char *module, const char *name, uint64_t *result)
{
    void *data = bound.find_data ? bound.find_data(bound.context, module, name) : NULL;
    if (!data) {
        last_status = bound.find_data ? ZEDECANTER_MISSING_DATA : ZEDECANTER_UNBOUND;
        last_dependency = name;
        return false;
    }

    *result = (uintptr_t)data;
    return true;
}

static inline bool host_routine(Registers *r, const char *module, const char *name, uint32_t rva)
{
    zedecanter_call call = {
        .module = module,
        .name = name,
        .rva = rva,
        .register_words = {r->rcx, r->rdx, r->r8, r->r9},
        .floating_words = {r->xmm0.low, r->xmm1.low, r->xmm2.low, r->xmm3.low},
        .stack_words = (const unsigned char *)(uintptr_t)(r->rsp + 0x20),
        .stack_word_count = ZEDECANTER_STACK_VIEW_WORDS,
    };
    zedecanter_result result = {0};
    if (!bound.dispatch || !bound.dispatch(bound.context, &call, &result)) {
        last_status = bound.dispatch ? ZEDECANTER_MISSING_ROUTINE : ZEDECANTER_UNBOUND;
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
    if (r->rsp >= r->stack_floor + FIXED_FRAME_RESERVE && r->rax <= r->rsp - r->stack_floor - FIXED_FRAME_RESERVE)
        return true;
    last_status = ZEDECANTER_WORKSPACE;
    last_dependency = "Decanter workspace";
    return false;
}

static inline bool bad_control_flow(uint32_t rva)
{
    (void)rva;
    last_status = ZEDECANTER_CONTROL_FLOW;
    last_dependency = NULL;
    return false;
}

int64_t DCNT_CUFL03[ZEDECANTER_INDEX_WORDS];
#include "business_data.inc"
#include "business_code.inc"

typedef bool (*BusinessRoutine)(Registers *);

static bool needs_indices(BusinessRoutine routine)
{
    return routine == run_block || routine == inquire_elv_flag ||
           routine == inquire_entrainment || routine == inquire_l2_components ||
           routine == check_input || routine == inquire_specs ||
           routine == update_block || routine == post_update ||
           routine == utility_duty || routine == set_eon;
}

static bool run_with_frame(BusinessRoutine routine, const uint64_t *arguments, size_t count)
{
    Registers registers = {0};
    unsigned char *frame = calloc(1, FRAME_BYTES);
    if (!frame) {
        last_status = ZEDECANTER_WORKSPACE;
        last_dependency = "Decanter workspace";
        return false;
    }
    unsigned char *entry = frame + FRAME_BYTES - INCOMING_BYTES + 8;
    registers.stack_floor = (uintptr_t)frame;
    registers.rsp = (uintptr_t)entry;
    if (count > 0)
        registers.rcx = arguments[0];
    if (count > 1)
        registers.rdx = arguments[1];
    if (count > 2)
        registers.r8 = arguments[2];
    if (count > 3)
        registers.r9 = arguments[3];
    if (count > 4)
        memcpy(entry + 0x28, arguments + 4, (count - 4) * sizeof(*arguments));
    bool success = routine(&registers);
    free(frame);
    return success;
}

static void invoke(BusinessRoutine routine, const uint64_t *arguments, size_t count,
                   bool valid_arguments)
{
    if (in_call) {
        last_status = ZEDECANTER_REENTRANT;
        last_dependency = NULL;
        return;
    }
    if (!valid_arguments) {
        last_status = ZEDECANTER_BAD_ARGUMENT;
        last_dependency = NULL;
        return;
    }

    pthread_mutex_lock(&runtime_lock);
    last_status = ZEDECANTER_OK;
    last_dependency = NULL;
    in_call = true;
    if (routine == initialize_indices) {
        Registers registers = {0};
        indices_initialized = initialize_indices(&registers);
    } else if (needs_indices(routine) && !indices_initialized) {
        last_status = ZEDECANTER_NOT_INITIALIZED;
        last_dependency = "DCNT_IUFL03";
    } else if (run_with_frame(routine, arguments, count)) {
        last_status = ZEDECANTER_OK;
        last_dependency = NULL;
    }
    in_call = false;
    pthread_mutex_unlock(&runtime_lock);
}

#include "entrypoints.inc"
