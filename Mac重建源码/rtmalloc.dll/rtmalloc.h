#ifndef ASPEN_RTMALLOC_H
#define ASPEN_RTMALLOC_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef int64_t rtmalloc_index;
typedef void (*rtmalloc_function)(void);

typedef struct {
    uint32_t status;
    uint32_t detail;
} rtmalloc_exception;

extern uintptr_t b0, cb0, ib0;
extern rtmalloc_exception rtmalloc_allocate_failed;
extern uint64_t rtmalloc_memory_debug;

/* Allocation indices are signed and one-based relative to their PLEX bases.
 * D/I use 8-byte slots and C uses bytes. Assign a successful reallocation's
 * return value back to the caller's index. Free zeroes the caller's index.
 * On Mac, a failed allocation returns 0 with errno if the host does not raise.
 */
void FORTRAN_MALLOC_INIT(void);
int32_t RTO_MALLOC_INIT(const void *double_base, const void *integer_base,
                       const void *character_base);
rtmalloc_index RTO_DMALLOC(const int64_t *count);
rtmalloc_index RTO_IMALLOC(const int64_t *count);
rtmalloc_index RTO_CMALLOC(const int64_t *count);
rtmalloc_index RTO_DREALLOC(const rtmalloc_index *index, const int64_t *count);
rtmalloc_index RTO_IREALLOC(const rtmalloc_index *index, const int64_t *count);
rtmalloc_index RTO_CREALLOC(const rtmalloc_index *index, const int64_t *count);
void RTO_DFREE(rtmalloc_index *index);
void RTO_IFREE(rtmalloc_index *index);
void RTO_CFREE(rtmalloc_index *index);

rtmalloc_index rto_dptr2plex_c(const void *pointer);
rtmalloc_index rto_iptr2plex_c(const void *pointer);
rtmalloc_index rto_cptr2plex_c(const void *pointer);
rtmalloc_index RTO_DPTR2PLEX(const void *const *pointer);
rtmalloc_index RTO_IPTR2PLEX(const void *const *pointer);
rtmalloc_index RTO_CPTR2PLEX(const void *const *pointer);

/* Packed integer text uses the first four bytes of each eight-byte slot. */
void RTO_I42STR(char *target, const void *source, int64_t count);
void RTO_STR2I4(void *target, const char *source, int64_t count);
void rto_int2str_c(char *target, const void *source, size_t count, int32_t keep_padding);
void rto_str2int_c(void *target, const char *source, size_t count);
void *RTO_R82STR(void *target, const void *source, size_t bytes);
void *RTO_STR2R8(void *target, const void *source, size_t bytes);

/* cf_DllFcn returns shared storage overwritten by the next call.
 * cf_pad_cstring and cf_trim_cstring require width + 1 writable bytes.
 */
char *cf_DllFcn(const char *name);
char *cf_pad_fstring(char *text, size_t width);
char *cf_pad_cstring(char *text, size_t width);
char *cf_trim_cstring(char *text, size_t width);
int32_t *cf_alloc_int(const void *unused, size_t count);
int64_t *cf_alloc_fint(const void *unused, size_t count);
int32_t *cf_dup2int(const int64_t *source, size_t count);
int64_t *cf_dup2fint(const int32_t *source, size_t count);
void cf_copy2int(void *target, const void *source, size_t count);
void cf_copy2fint(void *target, const void *source, size_t count);
void cf_free(void *pointer);
void GETFUNCPTR_F(rtmalloc_function input, rtmalloc_function *output);
int64_t avail_mem(void);
void debug_mem(void);

#ifdef __cplusplus
}
#endif

#endif
