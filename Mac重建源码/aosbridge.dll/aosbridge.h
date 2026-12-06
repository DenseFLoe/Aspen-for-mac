#ifndef ASPEN_AOSBRIDGE_H
#define ASPEN_AOSBRIDGE_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Aspen V15 uses 64-bit Fortran integer arguments for these BLAS exports. */
double DASUM(const int64_t *count, const double *x, const int64_t *incx);
void DAXPY(const int64_t *count, const double *alpha, const double *x,
           const int64_t *incx, double *y, const int64_t *incy);
void DCOPY(const int64_t *count, const double *x, const int64_t *incx,
           double *y, const int64_t *incy);
double DDOT(const int64_t *count, const double *x, const int64_t *incx,
            const double *y, const int64_t *incy);
void DSCAL(const int64_t *count, const double *alpha, double *x,
           const int64_t *incx);
void DSWAP(const int64_t *count, double *x, const int64_t *incx,
           double *y, const int64_t *incy);

int64_t DMO_ATOI(const char *field, int64_t width);
double DMO_ATOD(const char *field, int64_t width);
int64_t DMO_STRLEN(const char *field, int64_t width);
void DMO_OPEN(void *unit, char *filename, void *arg3, void *arg4,
              void *arg5, int64_t *status, int64_t filename_width,
              int64_t len8, int64_t len9, int64_t len10);
void DMO_RTOINIT(void);
void DMO_EXITCOCKUP(void);

#ifdef __cplusplus
}
#endif
#endif
