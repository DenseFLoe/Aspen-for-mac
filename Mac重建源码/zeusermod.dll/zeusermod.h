#ifndef ZEUSERMOD_H
#define ZEUSERMOD_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum { ZEUSERMOD_ERROR_WIDTH = 80 };

/*
 * The host owns the DMS work areas and performs allocation, diagnostics and
 * unit I/O. The integer fields below correspond to the V15 COMMON variables.
 * The program name is two space-padded, eight-byte fields with no terminator.
 * Error records provide at least three rows, each exactly 80 bytes.
 */
typedef struct {
    const int64_t *nh;             /* GLOBAL_NH */
    int64_t *ldiag;                /* GLOBAL_LDIAG */
    int64_t *imiss;                /* GLOBAL_IMISS */
    const int64_t *nr;             /* FLES_IFLS(14) */
    char (*ierout)[ZEUSERMOD_ERROR_WIDTH];
    int64_t *igrslc;               /* ERRTWO_IGRSLC */
    int64_t *ismsor;               /* ERRTWO_ISMSOR */
    int64_t *ismlng;               /* ERRTWO_ISMLNG */
    int64_t *iflgsm;               /* ERRTWO_IFLGSM */
    const int64_t *idgvar12;       /* DBGOUT_IDGVAR(12) */
    int64_t *nbskw;                /* TABLES_NBSKW */

    void (*raloci)(int64_t *nbwork, int64_t *lennew, const int64_t *lbwork);
    int64_t (*irrchk)(const char program[16], const int64_t *code,
                      const int64_t *severity, int64_t *ldiag, int64_t *imiss,
                      const int64_t *option1, const int64_t *option2,
                      const int64_t *categories);
    void (*errprt)(const int64_t *record_count);
    void (*atfree)(int64_t *bead);
    void (*write_list)(int32_t unit, const char *text, size_t length, int64_t value);
    void (*write_formatted)(int32_t unit, const char *text, size_t length);
} zeusermod_dms;

#pragma GCC visibility push(default)

/*
 * Bind before calling a dependent entry. The DMS table is copied, and its
 * pointed-to fields and callbacks must remain live until unbound. A NULL
 * argument unbinds that dependency. Incomplete DMS tables return -1 without
 * changing either binding. The host serializes binding and dependent calls.
 * A dependent entry called without its binding terminates with a diagnostic.
 */
int zeusermod_bind_host(const zeusermod_dms *dms,
                       void (*set_user_version)(const char *suffix));

/* Unused template arguments are accepted by address. */
void UMOD_ADCSTU(const void *jincd, const void *lincd, const void *icol, const void *incd,
                 const void *ncstst);
void UMOD_ADEFNU(const void *nbblk, const void *nblabl, const void *iflag);
void UMOD_ASRADU(const void *np, const void *ncp, const void *ntn, const void *jpac,
                 const void *y, const void *idx, const void *nstep, const void *ipac,
                 const void *iwide, const void *nbopsl, const void *ntop, const void *nbot,
                 const void *nint, const void *ints, const void *nreal, const void *real);
void UMOD_ASRPTU(const void *ncpm, const void *id, const void *y, const void *t,
                 const void *p, const void *nbopst, const void *npo);
void UMOD_BLRUSR(const void *nb, const void *nbsin, const void *nsin, const void *nbsout,
                 const void *nsout, const void *ids, const void *nids, const void *nbopst,
                 const void *npo);
void UMOD_CSTUSR(const void *nbcblk, const void *niscp, const void *iscp, const void *nbids,
                 const void *ibids, const void *nwork, const void *kwork, const void *nbref,
                 const void *nbper, const void *nbcst, const void *nbcbtr, const void *nipms,
                 const void *ipms, const void *nrpms, const void *rpms, const void *nbcsec,
                 const void *nrep, const void *irep, const void *iprcd, const void *iprch,
                 const void *idum3, const void *idum4, const void *idum5, const void *igo);
void UMOD_DERPRU(const void *iter, const void *lx, const void *nconst, const void *lstr,
                 const void *lcn, const void *x, const void *f, const void *dxlb,
                 const void *dxub, const void *xscal, const void *fscal, const void *rjac2,
                 const void *nh, const void *nridin, const void *idinfo);
void UMOD_EXMONU(const void *icall);
void UMOD_FISYMU(const void *itype1, const void *itype2, const void *igoto);
void UMOD_GETADU(const void *lbstng, const void *iflag);
void UMOD_IMHTXU(const void *kwlast, const void *kilast, const void *krlast);
void UMOD_INSIMU(void);
void UMOD_ITSIZU(const void *ifnamx, const void *ipwdfx, const void *itypfx, const void *nxfile);
void UMOD_ITSUBU(void);
void UMOD_MHTCKU(const void *ints, const void *nint, const void *real, const void *nreal,
                 const void *ispcar, const void *n1, const void *n2, const void *nosp,
                 const void *lbnseq, const void *nssp, const void *lbsseq, const void *jlast,
                 const void *index);
void UMOD_MMSRPU(const void *nval, const void *ivals, const void *i, const void *igousr);
void UMOD_PDATFU(const void *nblc, const void *nbc, const void *lbret, const void *nsfile);
void UMOD_PPCHKU(void);
void UMOD_RADVEL(const void *nt, const void *qstar, const void *fvvto, const void *alvel,
                 const void *area);
void UMOD_SAVUSR(void);
void UMOD_SRPCTU(const void *isort);
void UMOD_SUMERU(const void *ipno, const void *iscp5, const void *ihd, const void *isct,
                 const void *isbsc, const void *iscp16, const void *nb);
void UMOD_UDLSZ3(const void *nt, const void *nct, const void *ncp, const void *nmati,
                 const void *idx, const void *feed, const void *zfeed, const void *nlf,
                 const void *nvf, const void *fvf, const void *fy, const void *fx,
                 const void *nofeed, const void *frmstg, const void *l, const void *l1,
                 const void *l2, const void *v, const void *wl, const void *wl1,
                 const void *wl2, const void *wv, const void *x, const void *x1,
                 const void *x2, const void *y, const void *t, const void *p,
                 const void *ints, const void *real, const void *nbopsl, const void *ntn,
                 const void *keyh, const void *keyl, const void *nbeg, const void *nend,
                 const void *size);
void UMOD_USRBALMAS(const void *iubalmas, const void *iu2balmas, const void *iu3balmas);
void UMOD_USRPRC(const void *iflag, const void *nicr, const void *icr, const void *nrcr,
                 const void *rcr, const void *iprcd, const void *iprch);
void UMOD_USRRPTOPT(const void *irptfl, const void *irptprop, const void *irptblock,
                    const void *irptstream, const void *irptsens, const void *irptada,
                    const void *irptins);
void UMOD_ZUDL3U(const void *real1, const void *int25);

void UMOD_EEVALU(int64_t *iskip);
void UMOD_FPUSER(const void *icall, const void *iarg1, const void *icount, int64_t *ido);
void UMOD_IAPUSR(const void *key1, const void *key2, int64_t *nkey);
int64_t UMOD_IUSRFL(const int64_t *ival);
void UMOD_MHTWKU(const void *ints, const void *nint, int64_t *nbwork, const int64_t *n1,
                 const int64_t *n2, const int64_t *lbwork, int64_t *n2new);
void UMOD_MMSUSR(const void *ikw, const void *isem, const void *iname, const void *ipar,
                 const void *nbkwtb, const void *nbmm, const void *lvec, const void *nval,
                 const void *ivals, const void *rvals, const void *lunit, const void *iunit,
                 const void *itkw);
int64_t UMOD_NPLDSU(const void *nb);
void UMOD_RPTUSR(const int64_t *icall, const void *nb);
void UMOD_SEMPRU(const int64_t *nsempr, const int64_t *npkwpr, const int64_t *iflag,
                 const int64_t *nrecd, const int64_t *nbp, const int64_t *nbs,
                 const void *icallr, const void *ierr);
int64_t UMOD_SETIOPSTU(void);
void UMOD_SUMUSR(const void *nb, const void *nids, const void *ids, const void *niscp,
                 const void *iscp, const void *nint, const void *ints, const void *nreal,
                 const void *real, const void *nrep, const void *irep, int64_t *ifound);
void UMOD_USRFLG(const int64_t *ival, int64_t *irtn);
void UMOD_USRVRN(void);
void UMOD_UVALAB(const int64_t *iqual, const void *intv, const void *nsize,
                 int64_t *ix, const void *nbblk);

#pragma GCC visibility pop

#ifdef __cplusplus
}
#endif

#endif
