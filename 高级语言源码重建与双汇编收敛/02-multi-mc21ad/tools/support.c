/* Test-only external dependency. No sparse matrix operations. */
int _fltused = 0x9875;
static unsigned long long calls, bytes, nonzero;
void *_intel_fast_memset(void *p, int v, unsigned long long n) {
    volatile unsigned char *dst = p;
    calls++;
    bytes += n;
    nonzero += v != 0;
    while (n--) *dst++ = (unsigned char)v;
    return p;
}
unsigned long long counter(int i) {
    return i == 0 ? calls : i == 1 ? bytes : nonzero;
}
