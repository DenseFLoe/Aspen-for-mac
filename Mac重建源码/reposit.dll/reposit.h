#ifndef ASPEN_REPOSIT_H
#define ASPEN_REPOSIT_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
    REPOSIT_DISPATCHED = 0,
    REPOSIT_BACKEND_UNBOUND = 1,
    REPOSIT_INVALID_BACKEND = 2,
    REPOSIT_BACKEND_ALREADY_BOUND = 3,
    REPOSIT_INVALID_BUFFER = 4,
    REPOSIT_TEXT_UNAVAILABLE = 5
};

typedef void (*RepositDataOperationV1)(
    char *first, char *second, uint32_t count1, void *clone1,
    uint32_t count2, void *clone2, uint32_t option1, void *data,
    uint32_t count3, void *clone3, uint32_t option2, char *text,
    uint32_t count4, void *clone4, uint64_t *status);

typedef struct {
    char *(*rp_makestring)(const char *text, size_t length);
    void (*release_string)(char *text);
    void *(*CloneToInt)(int64_t count, void *values, int32_t copy_in);
    void (*FreeIntClone)(int64_t count, void *values, void *clone, int32_t copy_back);
    void (*rp_initialize)(char *text, uint64_t *status);
    void (*rp_read)(char *first, char *second, uint64_t *status);
    void (*rp_dump)(char *text, uint32_t first, uint32_t second, uint32_t third,
                    uint64_t *status);
    void (*rp_close)(void);
    void (*rp_new)(char *first, char *second, void *argument, uint64_t *status);
    void (*rp_find)(char *text, void *argument, uint64_t *status);
    void (*rp_delete)(char *text, uint64_t *status);
    void (*rp_allocate)(char *first, char *second, void *argument1, void *argument2,
                        uint64_t *status);
    void (*rp_query)(char *first, char *second, void *argument1, uint32_t option,
                     void *argument2, uint64_t *output, uint64_t *status);
    RepositDataOperationV1 rp_putdata;
    RepositDataOperationV1 rp_getdata;
    void (*rp_getsize)(char *first, char *second, uint64_t *output1, uint64_t *output2,
                       uint64_t *output3, uint64_t *output4, uint64_t *output5,
                       uint64_t *output6, uint64_t *status);
} RepositBackendV1;

/* Copies a complete callback table once. Its callbacks must stay callable for
   the lifetime of the library instance. release_string must accept NULL.
   Strings are borrowed by operations. RPGETD requires length writable bytes in
   its converted third string whenever length is nonzero. */
int reposit_bind_backend_v1(const RepositBackendV1 *backend);

/* Return values describe the Mac adapter. Backend results use pointed-to
   arguments. The caller provides valid storage for dereferenced arguments. */
int RPINIT(const char *text, size_t length, uint64_t *status);
int RPREAD(const char *first, size_t first_length, const char *second,
           size_t second_length, uint64_t *status);
int RPDUMP(const char *text, size_t length, const uint32_t *first,
           const uint32_t *second, const uint32_t *third, uint64_t *status);
int RPCLOS(void);
int RPNEW(const char *first, size_t first_length, const char *second,
          size_t second_length, void *argument, uint64_t *status);
int RPFIND(const char *text, size_t length, void *argument, uint64_t *status);
int RPDELE(const char *text, size_t length, uint64_t *status);
int RPALLO(const char *first, size_t first_length, const char *second,
           size_t second_length, void *argument1, void *argument2, uint64_t *status);
int RPQERY(const char *first, size_t first_length, const char *second,
           size_t second_length, void *argument1, const uint32_t *option,
           void *argument2, uint64_t *output, uint64_t *status);
int RPPUTD(const char *first, size_t first_length, const char *second,
           size_t second_length, const int64_t *count1, void *values1,
           const int64_t *count2, void *values2, const uint32_t *option1, void *data,
           const int64_t *count3, void *values3, const uint32_t *option2,
           const char *text, size_t text_length, const int64_t *count4, void *values4,
           uint64_t *status);
int RPGETD(const char *first, size_t first_length, const char *second,
           size_t second_length, const int64_t *count1, void *values1,
           const int64_t *count2, void *values2, const uint32_t *option1, void *data,
           const int64_t *count3, void *values3, const uint32_t *option2,
           char *text, size_t text_length, const int64_t *count4, void *values4,
           uint64_t *status);
int RPGETS(const char *first, size_t first_length, const char *second,
           size_t second_length, uint64_t *output1, uint64_t *output2, uint64_t *output3,
           uint64_t *output4, uint64_t *output5, uint64_t *output6, uint64_t *status);

#ifdef __cplusplus
}
#endif
#endif
