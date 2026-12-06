#include "ppuser.h"

#include <string.h>

/* The host provider exports the COMMON block, with REAL*8 RGLOB_RMISS first. */
extern double DMS_RGLOB[];

static void decrement_model_number(int64_t *idxcgt)
{
    /* Keep the original 64-bit subtraction semantics at the signed boundary. */
    uint64_t bits;
    memcpy(&bits, idxcgt, sizeof(bits));
    bits -= 50;
    memcpy(idxcgt, &bits, sizeof(bits));
}

static void fill_missing(double *output, int64_t count)
{
    if (count <= 0) {
        return;
    }
    uint64_t missing;
    memcpy(&missing, &DMS_RGLOB[0], sizeof(missing));
    for (int64_t i = 0; i < count; ++i) {
        memcpy(output + i, &missing, sizeof(missing));
    }
}

void PPUSER_ESMNU(const int64_t *, const int64_t *, const double *,
                  const double *, const double *, const int64_t *,
                  const int64_t *, const int64_t *, const int64_t *,
                  const int64_t *, int64_t *idxcgt, const int64_t *,
                  const int64_t *, const int64_t *, const int64_t *,
                  double *, double *, double *, double *, double *, double *,
                  double *)
{
    decrement_model_number(idxcgt);
}

void PPUSER_ESMNU0(int64_t *idxcgt, const int64_t *, const double *,
                   const double *, const int64_t *, const int64_t *,
                   double *, double *, double *)
{
    decrement_model_number(idxcgt);
}

void PPUSER_MDMON9(const int64_t *, const int64_t *, const double *,
                   const double *, const double *, const double *,
                   const double *, const int64_t *, const int64_t *,
                   double *, int64_t *, double *, double *, double *)
{
}

void PPUSER_PCMULU2(const double *, const double *, const double *,
                    const double *, const double *, const double *,
                    const double *, const double *, double xmuand[5])
{
    fill_missing(xmuand, 5);
}

void PPUSER_PCRKIU2(const double *, const double *, const double *,
                    const double *, const double *, double *bpval,
                    const int64_t *, const int64_t *, const int64_t *,
                    const int64_t *, const int64_t *npecom)
{
    fill_missing(bpval, *npecom);
}

void PPUSER_PCWSLU2(const double *, const double *, const double *,
                    const double *, const double *, double wsolcc[5],
                    const int64_t *, const double *, const int64_t *)
{
    fill_missing(wsolcc, 5);
}

void PPUSER_PHCCIU(const char name1[8], const char name2[8],
                   const int64_t *, int64_t *ier)
{
    *ier = memcmp(name1, "DUMM    ", 8) != 0 || memcmp(name2, "Y       ", 8) != 0;
}

void PPUSER_PHCLCU(const char [16], int64_t *)
{
}

void PPUSER_PPRPT(char verify[16], int64_t *suppress_reports, char report_table[448])
{
    static const char options[] =
        "NORE    " "PORT    " "REPO    " "RT      "
        "NONE    " "        " "ALL     " "        "
        "NOCO    " "MPS     " "COMP    " "S       "
        "NOOP    " "-SET    " "OP-S    " "ETS     "
        "NORO    " "UTES    " "ROUT    " "ES      "
        "NOSO    " "URCE    " "SOUR    " "CES     "
        "NOPA    " "RAMS    " "PARA    " "MS      "
        "NONC    " "-PRO    " "NC-P    " "ROPS    "
        "NOPC    " "ES      " "PCES    " "        "
        "NOPR    " "OP-D    " "PROP    " "-DAT    "
        "NODF    " "MS      " "DFMS    " "        "
        "NOPR    " "OJEC    " "PROJ    " "ECT     "
        "NOPA    " "RAM-    " "PARA    " "M-PL    "
        "NONE    " "UTRA    " "NEUT    " "RAL     ";
    _Static_assert(sizeof(options) == 449, "unexpected report table length");

    *suppress_reports = 0;
    memset(verify, ' ', 16);
    memcpy(report_table, options, sizeof(options) - 1);
}
