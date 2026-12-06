#ifndef PPUSER_H
#define PPUSER_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* macOS arm64 entry points with by-reference arguments and fixed-width text. */
void PPUSER_ESMNU(const int64_t *n, const int64_t *idx, const double *x,
                  const double *tin, const double *p, const int64_t *kdiag,
                  const int64_t *irw1, const int64_t *iiw, const int64_t *ker,
                  const int64_t *np1, int64_t *idxcgt, const int64_t *kvl,
                  const int64_t *nds, const int64_t *lbb, const int64_t *kcalc,
                  double *phimx, double *dhmx, double *dsmx, double *dgmx,
                  double *vmx, double *zmx, double *cvmx);
void PPUSER_ESMNU0(int64_t *idxcgt, const int64_t *idx, const double *t,
                   const double *psat, const int64_t *kcmod, const int64_t *nds,
                   double *q, double *z, double *cv);
void PPUSER_MDMON9(const int64_t *idxcgt, const int64_t *idx, const double *t,
                   const double *psys, const double *psat, const double *x,
                   const double *y, const int64_t *ksw, const int64_t *nds,
                   double *work, int64_t *iwork, double *q, double *s,
                   double *curly);
void PPUSER_PCMULU2(const double *abp, const double *api, const double *sg,
                    const double *xmw, const double *tc, const double *pc,
                    const double *vc, const double *rktzra, double xmuand[5]);
void PPUSER_PCRKIU2(const double *abp, const double *api, const double *sg,
                    const double *xmw, const double *delta, double *bpval,
                    const int64_t *lh2s, const int64_t *lco2, const int64_t *ln2,
                    const int64_t *lh2o, const int64_t *npecom);
void PPUSER_PCWSLU2(const double *abp, const double *api, const double *sg,
                    const double *mw, const double *tc, double wsolcc[5],
                    const int64_t *nws, const double *w, const int64_t *idim);
void PPUSER_PHCCIU(const char name1[8], const char name2[8],
                   const int64_t *mnds, int64_t *ier);
void PPUSER_PHCLCU(const char name[16], int64_t *ioff);
void PPUSER_PPRPT(char verify[16], int64_t *suppress_reports, char report_table[448]);

#ifdef __cplusplus
}
#endif

#endif
