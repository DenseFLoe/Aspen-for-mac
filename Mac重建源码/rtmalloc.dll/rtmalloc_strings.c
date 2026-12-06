#include "rtmalloc.h"

#include <errno.h>
#include <stdlib.h>
#include <string.h>

static size_t packed_byte(size_t position)
{
    return (position / 4) * 8 + position % 4;
}

void RTO_I42STR(char *target, const void *source, int64_t count)
{
    const unsigned char *input = source;
    for (int64_t i = 0; i < count; ++i)
        target[i] = (char)input[packed_byte((size_t)i)];
}

void RTO_STR2I4(void *target, const char *source, int64_t count)
{
    unsigned char *output = target;
    for (int64_t i = 0; i < count; ++i)
        output[packed_byte((size_t)i)] = (unsigned char)source[i];
}

void rto_int2str_c(char *target, const void *source, size_t count, int32_t keep_padding)
{
    const unsigned char *input = source;
    size_t used = 0;
    for (size_t i = 0; i < count; ++i) {
        target[i] = (char)input[packed_byte(i)];
        if (target[i] != ' ')
            used = i + 1;
    }
    if (!keep_padding)
        target[used] = '\0';
}

void rto_str2int_c(void *target, const char *source, size_t count)
{
    if (count == 0)
        return;
    if ((count - 1) / 4 >= SIZE_MAX / 8) {
        errno = EOVERFLOW;
        return;
    }
    unsigned char *output = target;
    memset(output, ' ', ((count - 1) / 4 + 1) * 8);
    if (source) {
        for (size_t i = 0; i < count && source[i] != '\0'; ++i)
            output[packed_byte(i)] = (unsigned char)source[i];
    }
}

void *RTO_R82STR(void *target, const void *source, size_t bytes)
{
    return memcpy(target, source, bytes);
}

void *RTO_STR2R8(void *target, const void *source, size_t bytes)
{
    return memcpy(target, source, bytes);
}

char *cf_DllFcn(const char *name)
{
    static char symbol[324];
    size_t length = strnlen(name, sizeof(symbol));
    if (length == sizeof(symbol)) {
        errno = ENAMETOOLONG;
        return NULL;
    }
    memmove(symbol, name, length + 1);
    char *suffix = strchr(symbol, '@');
    if (suffix) {
        *suffix = '\0';
        if (symbol[0] == '_')
            return symbol + 1;
    }
    return symbol;
}

char *cf_pad_fstring(char *text, size_t width)
{
    if (width) {
        char *end = memchr(text, '\0', width);
        if (end)
            memset(end, ' ', width - (size_t)(end - text));
    }
    return text;
}

char *cf_pad_cstring(char *text, size_t width)
{
    text[width] = '\0';
    return cf_pad_fstring(text, width);
}

char *cf_trim_cstring(char *text, size_t width)
{
    text[width] = '\0';
    size_t end = strlen(text);
    while (end && text[end - 1] == ' ')
        --end;
    text[end] = '\0';
    return text;
}

int32_t *cf_alloc_int(const void *unused, size_t count)
{
    (void)unused;
    return count ? calloc(count, sizeof(int32_t)) : NULL;
}

int64_t *cf_alloc_fint(const void *unused, size_t count)
{
    (void)unused;
    return count ? calloc(count, sizeof(int64_t)) : NULL;
}

void cf_copy2int(void *target, const void *source, size_t count)
{
    if (target == source)
        return;
    unsigned char *output = target;
    const unsigned char *input = source;
    for (size_t i = 0; i < count; ++i) {
        /* The original copies the low 32 bits on a little-endian machine. */
        uint32_t narrowed;
        memcpy(&narrowed, input, sizeof(narrowed));
        memcpy(output, &narrowed, sizeof(narrowed));
        input += sizeof(int64_t);
        output += sizeof(narrowed);
    }
}

void cf_copy2fint(void *target, const void *source, size_t count)
{
    if (target == source)
        return;
    unsigned char *output = target;
    const unsigned char *input = source;
    for (size_t i = 0; i < count; ++i) {
        int32_t value;
        memcpy(&value, input, sizeof(value));
        int64_t widened = value;
        memcpy(output, &widened, sizeof(widened));
        input += sizeof(value);
        output += sizeof(widened);
    }
}

int32_t *cf_dup2int(const int64_t *source, size_t count)
{
    int32_t *copy = cf_alloc_int(NULL, count);
    if (copy)
        cf_copy2int(copy, source, count);
    return copy;
}

int64_t *cf_dup2fint(const int32_t *source, size_t count)
{
    int64_t *copy = cf_alloc_fint(NULL, count);
    if (copy)
        cf_copy2fint(copy, source, count);
    return copy;
}

void cf_free(void *pointer)
{
    free(pointer);
}
