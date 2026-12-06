#include "rtmalloc.h"

#include <dlfcn.h>
#include <errno.h>
#include <inttypes.h>
#include <malloc/malloc.h>
#include <pthread.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

_Static_assert(sizeof(uintptr_t) == 8, "64-bit PLEX addresses are required");

uintptr_t b0, cb0, ib0;
rtmalloc_exception rtmalloc_allocate_failed = { UINT32_C(0x80004240), 1 };
uint64_t rtmalloc_memory_debug;

enum storage_kind { DOUBLE_SLOTS, INTEGER_SLOTS, CHARACTER_BYTES };
static pthread_mutex_t bases_lock = PTHREAD_MUTEX_INITIALIZER;
static uintptr_t bases[3];
static _Alignas(8) unsigned char standalone_plex[8];

typedef void (*raise_function)(rtmalloc_exception *, const char *, int32_t);
typedef void (*report_function)(uintptr_t, const char *, ...);
typedef void (*memuse_function)(int64_t *, int64_t *);

static void history(const char *format, ...)
{
    char message[512];
    va_list args;
    va_start(args, format);
    vsnprintf(message, sizeof(message), format, args);
    va_end(args);

    report_function report = (report_function)dlsym(RTLD_DEFAULT, "rtoprintf");
    const uintptr_t *device = dlsym(RTLD_DEFAULT, "rtHisDev");
    if (report && device)
        report(*device, "%s", message);
    else
        fputs(message, stderr);
}

int32_t RTO_MALLOC_INIT(const void *double_base, const void *integer_base,
                       const void *character_base)
{
    const uintptr_t requested[] = {
        (uintptr_t)double_base, (uintptr_t)integer_base, (uintptr_t)character_base
    };
    pthread_mutex_lock(&bases_lock);
    for (size_t i = 0; i < sizeof(bases) / sizeof(bases[0]); ++i) {
        if (bases[i] && bases[i] != requested[i]) {
            pthread_mutex_unlock(&bases_lock);
            history("!! rto_malloc_init: The memory system has already been initialized "
                    "with different base addresses.\nSevere programming error\n");
            return 1;
        }
    }
    memcpy(bases, requested, sizeof(bases));
    b0 = bases[DOUBLE_SLOTS] - 8;
    ib0 = bases[INTEGER_SLOTS] - 8;
    cb0 = bases[CHARACTER_BYTES] - 1;
    pthread_mutex_unlock(&bases_lock);
    return 0;
}

void FORTRAN_MALLOC_INIT(void)
{
    const void *base = dlsym(RTLD_DEFAULT, "DMS_PLEX");
    if (!base)
        base = standalone_plex;
    (void)RTO_MALLOC_INIT(base, base, base);
}

static uintptr_t allocation_base(enum storage_kind kind)
{
    pthread_mutex_lock(&bases_lock);
    uintptr_t base = bases[kind];
    pthread_mutex_unlock(&bases_lock);
    return base;
}

static unsigned slot_size(enum storage_kind kind)
{
    return kind == CHARACTER_BYTES ? 1u : 8u;
}

static void *index_pointer(rtmalloc_index index, uintptr_t base, unsigned slot)
{
    return (void *)(base + ((uintptr_t)index - 1) * slot);
}

static void allocation_failed(enum storage_kind kind, const rtmalloc_index *index,
                              int64_t count, size_t bytes, uintptr_t base, int error)
{
    static const char *const names[] = { "d", "i", "c" };
    static const int32_t source_lines[][2] = {
        { 200, 278 }, { 371, 413 }, { 495, 534 }
    };
    const unsigned reported_slot = kind == INTEGER_SLOTS ? 4 : slot_size(kind);

    history("!! rto_%s%s: %s\n", names[kind], index ? "realloc" : "malloc",
            strerror(error));
    if (count < 0 || (uint64_t)count > UINT64_MAX / reported_slot)
        history("  item count      = %" PRId64 "\n", count);
    else
        history("  bytes requested = %" PRIu64 "\n", (uint64_t)count * reported_slot);
    history("  base            = %p\n", (void *)base);
    if (index)
        history("  index           = %" PRId64 "\n", *index);

    if (kind != DOUBLE_SLOTS) {
        /* The failed I/C mallocs probe available capacity before raising.
         * A successful probe is released without returning an undersized block.
         */
        size_t available = 0;
        if (!index && bytes) {
            for (double fraction = 0.9; fraction >= 0.1; fraction -= 0.1) {
                size_t probe_size = (size_t)((double)bytes * fraction);
                void *probe = malloc(probe_size);
                available = probe_size;
                if (probe) {
                    /* Read the actual allocator result before releasing the probe. */
                    size_t usable = malloc_size(probe);
                    free(probe);
                    if (usable >= probe_size)
                        break;
                }
            }
            history(" Total memory available is about %zu bytes\n", available);
        }
        history(" Insufficient virtual memory to solve this model.\n");
    }
    raise_function raise = (raise_function)dlsym(RTLD_DEFAULT, "CII_Except_raise");
    errno = error;
    if (raise)
        raise(&rtmalloc_allocate_failed, "rtmalloc.cpp", source_lines[kind][index != NULL]);
    errno = error;
}

static rtmalloc_index allocate(enum storage_kind kind, const rtmalloc_index *index,
                               int64_t count)
{
    uintptr_t base = allocation_base(kind);
    const unsigned slot = slot_size(kind);
    if (count < 0 || (uint64_t)count >= SIZE_MAX / slot) {
        allocation_failed(kind, index, count, 0, base, count < 0 ? EINVAL : ENOMEM);
        return 0;
    }
    size_t bytes = ((size_t)count + 1) * slot;
    void *memory = index && *index
        ? realloc(index_pointer(*index, base, slot), bytes)
        : malloc(bytes);
    if (!memory) {
        allocation_failed(kind, index, count, bytes, base, errno);
        return 0;
    }

    int64_t distance = (int64_t)((uintptr_t)memory - base);
    return (slot == 8 ? (distance >> 3) : distance) + 1;
}

static void release(enum storage_kind kind, rtmalloc_index *index)
{
    if (*index) {
        free(index_pointer(*index, allocation_base(kind), slot_size(kind)));
        *index = 0;
    }
}

rtmalloc_index RTO_DMALLOC(const int64_t *count) { return allocate(DOUBLE_SLOTS, NULL, *count); }
rtmalloc_index RTO_IMALLOC(const int64_t *count) { return allocate(INTEGER_SLOTS, NULL, *count); }
rtmalloc_index RTO_CMALLOC(const int64_t *count) { return allocate(CHARACTER_BYTES, NULL, *count); }
rtmalloc_index RTO_DREALLOC(const rtmalloc_index *index, const int64_t *count)
{
    return allocate(DOUBLE_SLOTS, index, *count);
}
rtmalloc_index RTO_IREALLOC(const rtmalloc_index *index, const int64_t *count)
{
    return allocate(INTEGER_SLOTS, index, *count);
}
rtmalloc_index RTO_CREALLOC(const rtmalloc_index *index, const int64_t *count)
{
    return allocate(CHARACTER_BYTES, index, *count);
}
void RTO_DFREE(rtmalloc_index *index) { release(DOUBLE_SLOTS, index); }
void RTO_IFREE(rtmalloc_index *index) { release(INTEGER_SLOTS, index); }
void RTO_CFREE(rtmalloc_index *index) { release(CHARACTER_BYTES, index); }

static rtmalloc_index to_plex(const void *pointer, enum storage_kind kind)
{
    pthread_mutex_lock(&bases_lock);
    uintptr_t zero = kind == DOUBLE_SLOTS ? b0 : kind == INTEGER_SLOTS ? ib0 : cb0;
    pthread_mutex_unlock(&bases_lock);
    int64_t distance = (int64_t)((uintptr_t)pointer - zero);
    if (kind == CHARACTER_BYTES)
        return distance;
    if (distance % 8) {
        fprintf(stderr, "!! rto_%sptr2plex_c: Unrepresentable %s pointer %p (%p)\n",
                kind == DOUBLE_SLOTS ? "d" : "i", kind == DOUBLE_SLOTS ? "double" : "int",
                (void *)pointer, (void *)zero);
        exit(2);
    }
    return distance / 8;
}

rtmalloc_index rto_dptr2plex_c(const void *pointer) { return to_plex(pointer, DOUBLE_SLOTS); }
rtmalloc_index rto_iptr2plex_c(const void *pointer) { return to_plex(pointer, INTEGER_SLOTS); }
rtmalloc_index rto_cptr2plex_c(const void *pointer) { return to_plex(pointer, CHARACTER_BYTES); }
rtmalloc_index RTO_DPTR2PLEX(const void *const *pointer) { return rto_dptr2plex_c(*pointer); }
rtmalloc_index RTO_IPTR2PLEX(const void *const *pointer) { return rto_iptr2plex_c(*pointer); }
rtmalloc_index RTO_CPTR2PLEX(const void *const *pointer) { return rto_cptr2plex_c(*pointer); }

void GETFUNCPTR_F(rtmalloc_function input, rtmalloc_function *output)
{
    *output = input;
}

int64_t avail_mem(void)
{
    return 0;
}

void debug_mem(void)
{
    memuse_function memuse = (memuse_function)dlsym(RTLD_DEFAULT, "DMS_MEMUSE");
    int64_t query = 0;
    int64_t counters[10] = { 0 };
    if (memuse)
        memuse(&query, counters);
    history("%" PRId32, (int32_t)counters[0]);
    if (counters[1] || counters[2])
        history(" HEAP: %" PRId64 " %" PRId64, counters[1], counters[2]);
    history(" BEAD: %" PRId64 " %" PRId64 " %" PRId64 " %" PRId64 " %" PRId64 "\n",
            counters[3], counters[4], counters[5], counters[6], counters[7]);
}
