/* Link-only harness for the locally compiled Fortran test DLLs. */
#include <xmmintrin.h>
int _fltused = 0;
__declspec(dllexport) unsigned int read_mxcsr(void) {
    return _mm_getcsr();
}
void *_intel_fast_memset(void *dest, int byte, unsigned long long count) {
    volatile unsigned char *out = dest;
    for (unsigned long long i = 0; i < count; ++i)
        out[i] = (unsigned char)byte;
    return dest;
}
