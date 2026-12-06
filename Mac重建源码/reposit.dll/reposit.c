#include "reposit.h"

#include <pthread.h>
#include <stdatomic.h>
#include <stdbool.h>
#include <string.h>

static pthread_mutex_t binding_lock = PTHREAD_MUTEX_INITIALIZER;
static RepositBackendV1 registered_backend;
static atomic_bool backend_ready;

int reposit_bind_backend_v1(const RepositBackendV1 *backend)
{
    if (!backend || !backend->rp_makestring || !backend->release_string ||
        !backend->CloneToInt || !backend->FreeIntClone || !backend->rp_initialize ||
        !backend->rp_read || !backend->rp_dump || !backend->rp_close ||
        !backend->rp_new || !backend->rp_find || !backend->rp_delete ||
        !backend->rp_allocate || !backend->rp_query || !backend->rp_putdata ||
        !backend->rp_getdata || !backend->rp_getsize) {
        return REPOSIT_INVALID_BACKEND;
    }

    pthread_mutex_lock(&binding_lock);
    if (atomic_load_explicit(&backend_ready, memory_order_relaxed)) {
        pthread_mutex_unlock(&binding_lock);
        return REPOSIT_BACKEND_ALREADY_BOUND;
    }
    registered_backend = *backend;
    atomic_store_explicit(&backend_ready, true, memory_order_release);
    pthread_mutex_unlock(&binding_lock);
    return REPOSIT_DISPATCHED;
}

static bool is_bound(void)
{
    return atomic_load_explicit(&backend_ready, memory_order_acquire);
}

int RPINIT(const char *text, size_t length, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted = backend->rp_makestring(text, length);
    *status = 0;
    backend->rp_initialize(converted, status);
    backend->release_string(converted);
    return REPOSIT_DISPATCHED;
}

int RPREAD(const char *first, size_t first_length, const char *second,
           size_t second_length, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    *status = 0;
    backend->rp_read(converted_first, converted_second, status);
    backend->release_string(converted_first);
    backend->release_string(converted_second);
    return REPOSIT_DISPATCHED;
}

int RPDUMP(const char *text, size_t length, const uint32_t *first,
           const uint32_t *second, const uint32_t *third, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted = backend->rp_makestring(text, length);
    *status = 0;
    backend->rp_dump(converted, *first, *second, *third, status);
    backend->release_string(converted);
    return REPOSIT_DISPATCHED;
}

int RPCLOS(void)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    registered_backend.rp_close();
    return REPOSIT_DISPATCHED;
}

int RPNEW(const char *first, size_t first_length, const char *second,
          size_t second_length, void *argument, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    *status = 0;
    backend->rp_new(converted_first, converted_second, argument, status);
    backend->release_string(converted_first);
    backend->release_string(converted_second);
    return REPOSIT_DISPATCHED;
}

int RPFIND(const char *text, size_t length, void *argument, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted = backend->rp_makestring(text, length);
    *status = 0;
    backend->rp_find(converted, argument, status);
    backend->release_string(converted);
    return REPOSIT_DISPATCHED;
}

int RPDELE(const char *text, size_t length, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted = backend->rp_makestring(text, length);
    *status = 0;
    backend->rp_delete(converted, status);
    backend->release_string(converted);
    return REPOSIT_DISPATCHED;
}

int RPALLO(const char *first, size_t first_length, const char *second,
           size_t second_length, void *argument1, void *argument2, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    *status = 0;
    backend->rp_allocate(converted_first, converted_second, argument1, argument2, status);
    backend->release_string(converted_first);
    backend->release_string(converted_second);
    return REPOSIT_DISPATCHED;
}

int RPQERY(const char *first, size_t first_length, const char *second,
           size_t second_length, void *argument1, const uint32_t *option,
           void *argument2, uint64_t *output, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    *output = 0;
    *status = 0;
    backend->rp_query(converted_first, converted_second, argument1, *option,
                      argument2, output, status);
    backend->release_string(converted_first);
    backend->release_string(converted_second);
    return REPOSIT_DISPATCHED;
}

typedef struct {
    const int64_t *count;
    void *values;
    void *clone;
} IntArray;

static int transfer_data(const char *first, size_t first_length, const char *second,
                         size_t second_length, IntArray arrays[4], const uint32_t *option1,
                         void *data, const uint32_t *option2, const char *text,
                         size_t text_length, char *output_text, bool reading, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    if (reading && text_length && !output_text) {
        return REPOSIT_INVALID_BUFFER;
    }

    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    char *converted_text = backend->rp_makestring(text, text_length);
    if (reading && text_length && !converted_text) {
        backend->release_string(converted_first);
        backend->release_string(converted_second);
        backend->release_string(converted_text);
        return REPOSIT_TEXT_UNAVAILABLE;
    }

    for (size_t i = 0; i < 4; ++i) {
        arrays[i].clone = backend->CloneToInt(*arrays[i].count, arrays[i].values, !reading);
    }

    *status = 0;
    RepositDataOperationV1 operation = reading ? backend->rp_getdata : backend->rp_putdata;
    operation(converted_first, converted_second,
              (uint32_t)*arrays[0].count, arrays[0].clone,
              (uint32_t)*arrays[1].count, arrays[1].clone, *option1, data,
              (uint32_t)*arrays[2].count, arrays[2].clone, *option2, converted_text,
              (uint32_t)*arrays[3].count, arrays[3].clone, status);
    if (reading && text_length) {
        memcpy(output_text, converted_text, text_length);
    }

    backend->release_string(converted_first);
    backend->release_string(converted_second);
    backend->release_string(converted_text);
    for (size_t i = 0; i < 4; ++i) {
        backend->FreeIntClone(*arrays[i].count, arrays[i].values, arrays[i].clone, reading);
    }
    return REPOSIT_DISPATCHED;
}

int RPPUTD(const char *first, size_t first_length, const char *second,
           size_t second_length, const int64_t *count1, void *values1,
           const int64_t *count2, void *values2, const uint32_t *option1, void *data,
           const int64_t *count3, void *values3, const uint32_t *option2,
           const char *text, size_t text_length, const int64_t *count4, void *values4,
           uint64_t *status)
{
    IntArray arrays[] = {
        {count1, values1, NULL}, {count2, values2, NULL},
        {count3, values3, NULL}, {count4, values4, NULL}
    };
    return transfer_data(first, first_length, second, second_length, arrays,
                         option1, data, option2, text, text_length, NULL, false, status);
}

int RPGETD(const char *first, size_t first_length, const char *second,
           size_t second_length, const int64_t *count1, void *values1,
           const int64_t *count2, void *values2, const uint32_t *option1, void *data,
           const int64_t *count3, void *values3, const uint32_t *option2,
           char *text, size_t text_length, const int64_t *count4, void *values4,
           uint64_t *status)
{
    IntArray arrays[] = {
        {count1, values1, NULL}, {count2, values2, NULL},
        {count3, values3, NULL}, {count4, values4, NULL}
    };
    return transfer_data(first, first_length, second, second_length, arrays,
                         option1, data, option2, text, text_length, text, true, status);
}

int RPGETS(const char *first, size_t first_length, const char *second,
           size_t second_length, uint64_t *output1, uint64_t *output2, uint64_t *output3,
           uint64_t *output4, uint64_t *output5, uint64_t *output6, uint64_t *status)
{
    if (!is_bound()) {
        return REPOSIT_BACKEND_UNBOUND;
    }
    const RepositBackendV1 *backend = &registered_backend;
    char *converted_first = backend->rp_makestring(first, first_length);
    char *converted_second = backend->rp_makestring(second, second_length);
    *output6 = 0;
    *output5 = 0;
    *output4 = 0;
    *output3 = 0;
    *output2 = 0;
    *output1 = 0;
    *status = 0;
    backend->rp_getsize(converted_first, converted_second, output1, output2, output3,
                        output4, output5, output6, status);
    backend->release_string(converted_first);
    backend->release_string(converted_second);
    return REPOSIT_DISPATCHED;
}
