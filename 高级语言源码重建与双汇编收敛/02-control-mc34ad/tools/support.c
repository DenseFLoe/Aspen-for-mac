/* Stand-alone test support. Only used after object comparison. */
typedef unsigned long long size64;
int _fltused = 0;
size64 fills, copies, last_count;
void *_intel_fast_memset(void *dst, int value, size64 count) {
    volatile unsigned char *p = dst;
    ++fills;
    last_count = count;
    for (size64 i=0; i<count; ++i) p[i] = (unsigned char)value;
    return dst;
}
void *_intel_fast_memcpy(void *dst, const void *src, size64 count) {
    volatile unsigned char *p = dst;
    const volatile unsigned char *q = src;
    ++copies;
    for (size64 i=0; i<count; ++i) p[i] = q[i];
    return dst;
}
