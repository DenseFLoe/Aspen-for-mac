#include "zeusermod.h"

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* The V15 defaults return without reading or writing any argument. */
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-parameter"
void UMOD_ADCSTU(const void *jincd, const void *lincd, const void *icol, const void *incd,
                 const void *ncstst)
{
}

void UMOD_ADEFNU(const void *nbblk, const void *nblabl, const void *iflag)
{
}

void UMOD_ASRADU(const void *np, const void *ncp, const void *ntn, const void *jpac,
                 const void *y, const void *idx, const void *nstep, const void *ipac,
                 const void *iwide, const void *nbopsl, const void *ntop, const void *nbot,
                 const void *nint, const void *ints, const void *nreal, const void *real)
{
}

void UMOD_ASRPTU(const void *ncpm, const void *id, const void *y, const void *t,
                 const void *p, const void *nbopst, const void *npo)
{
}

void UMOD_BLRUSR(const void *nb, const void *nbsin, const void *nsin, const void *nbsout,
                 const void *nsout, const void *ids, const void *nids, const void *nbopst,
                 const void *npo)
{
}

void UMOD_CSTUSR(const void *nbcblk, const void *niscp, const void *iscp, const void *nbids,
                 const void *ibids, const void *nwork, const void *kwork, const void *nbref,
                 const void *nbper, const void *nbcst, const void *nbcbtr, const void *nipms,
                 const void *ipms, const void *nrpms, const void *rpms, const void *nbcsec,
                 const void *nrep, const void *irep, const void *iprcd, const void *iprch,
                 const void *idum3, const void *idum4, const void *idum5, const void *igo)
{
}

void UMOD_DERPRU(const void *iter, const void *lx, const void *nconst, const void *lstr,
                 const void *lcn, const void *x, const void *f, const void *dxlb,
                 const void *dxub, const void *xscal, const void *fscal, const void *rjac2,
                 const void *nh, const void *nridin, const void *idinfo)
{
}

void UMOD_EXMONU(const void *icall)
{
}

void UMOD_FISYMU(const void *itype1, const void *itype2, const void *igoto)
{
}

void UMOD_GETADU(const void *lbstng, const void *iflag)
{
}

void UMOD_IMHTXU(const void *kwlast, const void *kilast, const void *krlast)
{
}

void UMOD_INSIMU(void)
{
}

void UMOD_ITSIZU(const void *ifnamx, const void *ipwdfx, const void *itypfx, const void *nxfile)
{
}

void UMOD_ITSUBU(void)
{
}

void UMOD_MHTCKU(const void *ints, const void *nint, const void *real, const void *nreal,
                 const void *ispcar, const void *n1, const void *n2, const void *nosp,
                 const void *lbnseq, const void *nssp, const void *lbsseq, const void *jlast,
                 const void *index)
{
}

void UMOD_MMSRPU(const void *nval, const void *ivals, const void *i, const void *igousr)
{
}

void UMOD_PDATFU(const void *nblc, const void *nbc, const void *lbret, const void *nsfile)
{
}

void UMOD_PPCHKU(void)
{
}

void UMOD_RADVEL(const void *nt, const void *qstar, const void *fvvto, const void *alvel,
                 const void *area)
{
}

void UMOD_SAVUSR(void)
{
}

void UMOD_SRPCTU(const void *isort)
{
}

void UMOD_SUMERU(const void *ipno, const void *iscp5, const void *ihd, const void *isct,
                 const void *isbsc, const void *iscp16, const void *nb)
{
}

void UMOD_UDLSZ3(const void *nt, const void *nct, const void *ncp, const void *nmati,
                 const void *idx, const void *feed, const void *zfeed, const void *nlf,
                 const void *nvf, const void *fvf, const void *fy, const void *fx,
                 const void *nofeed, const void *frmstg, const void *l, const void *l1,
                 const void *l2, const void *v, const void *wl, const void *wl1,
                 const void *wl2, const void *wv, const void *x, const void *x1,
                 const void *x2, const void *y, const void *t, const void *p,
                 const void *ints, const void *real, const void *nbopsl, const void *ntn,
                 const void *keyh, const void *keyl, const void *nbeg, const void *nend,
                 const void *size)
{
}

void UMOD_USRBALMAS(const void *iubalmas, const void *iu2balmas, const void *iu3balmas)
{
}

void UMOD_USRPRC(const void *iflag, const void *nicr, const void *icr, const void *nrcr,
                 const void *rcr, const void *iprcd, const void *iprch)
{
}

void UMOD_USRRPTOPT(const void *irptfl, const void *irptprop, const void *irptblock,
                    const void *irptstream, const void *irptsens, const void *irptada,
                    const void *irptins)
{
}

void UMOD_ZUDL3U(const void *real1, const void *int25)
{
}

#pragma clang diagnostic pop

static zeusermod_dms dms;
static void (*version_setter)(const char *);
static int64_t mht_work_length;

int zeusermod_bind_host(const zeusermod_dms *host,
                       void (*set_user_version)(const char *suffix))
{
    if (host && (!host->nh || !host->ldiag || !host->imiss || !host->nr || !host->ierout ||
                 !host->igrslc || !host->ismsor || !host->ismlng || !host->iflgsm ||
                 !host->idgvar12 || !host->nbskw || !host->raloci || !host->irrchk ||
                 !host->errprt || !host->atfree || !host->write_list || !host->write_formatted)) {
        return -1;
    }
    dms = host ? *host : (zeusermod_dms){0};
    version_setter = set_user_version;
    return 0;
}

static _Noreturn void missing_host(const char *entry, const char *dependency)
{
    fprintf(stderr, "libzeusermod: %s requires a bound %s\n", entry, dependency);
    abort();
}

static void require_dms(const char *entry)
{
    if (!dms.raloci) {
        missing_host(entry, "DMS host");
    }
}

void UMOD_EEVALU(int64_t *iskip)
{
    *iskip = 0;
}

void UMOD_FPUSER(const void *icall, const void *iarg1, const void *icount, int64_t *ido)
{
    (void)icall;
    (void)iarg1;
    (void)icount;
    *ido = 0;
}

void UMOD_IAPUSR(const void *key1, const void *key2, int64_t *nkey)
{
    (void)key1;
    (void)key2;
    *nkey = 0;
}

int64_t UMOD_IUSRFL(const int64_t *ival)
{
    (void)ival;
    return 0;
}

int64_t UMOD_NPLDSU(const void *nb)
{
    (void)nb;
    return 0;
}

int64_t UMOD_SETIOPSTU(void)
{
    return 0;
}

void UMOD_SUMUSR(const void *nb, const void *nids, const void *ids, const void *niscp,
                 const void *iscp, const void *nint, const void *ints, const void *nreal,
                 const void *real, const void *nrep, const void *irep, int64_t *ifound)
{
    (void)nb;
    (void)nids;
    (void)ids;
    (void)niscp;
    (void)iscp;
    (void)nint;
    (void)ints;
    (void)nreal;
    (void)real;
    (void)nrep;
    (void)irep;
    *ifound = 0;
}

void UMOD_USRFLG(const int64_t *ival, int64_t *irtn)
{
    *irtn = (*ival == 1 || *ival == 11) ? 0 : UMOD_IUSRFL(ival);
}

void UMOD_MHTWKU(const void *ints, const void *nint, int64_t *nbwork, const int64_t *n1,
                 const int64_t *n2, const int64_t *lbwork, int64_t *n2new)
{
    (void)ints;
    (void)nint;
    require_dms(__func__);

    /* The original adds and multiplies modulo 2^64. */
    uint64_t columns = (uint64_t)*n2 + 2;
    memcpy(n2new, &columns, sizeof columns);
    uint64_t length = columns * (uint64_t)*n1;
    memcpy(&mht_work_length, &length, sizeof length);
    dms.raloci(nbwork, &mht_work_length, lbwork);
}

static int64_t check_issue(const char program[16], int64_t code)
{
    static const int64_t zero = 0, severity = 1, categories = 2;
    return dms.irrchk(program, &code, &severity, dms.ldiag, dms.imiss,
                      &zero, &zero, &categories);
}

/* Fortran Iw fields overflow to w asterisks. */
static void format_integer(char *field, size_t width, int64_t value)
{
    char digits[21];
    size_t length = (size_t)snprintf(digits, sizeof digits, "%" PRId64, value);
    if (length > width) {
        memset(field, '*', width);
    } else {
        memset(field, ' ', width - length);
        memcpy(field + width - length, digits, length);
    }
    field[width] = '\0';
}

static void write_error_record(size_t index, const char *text)
{
    char *record = dms.ierout[index];
    size_t length = strlen(text);
    memcpy(record, text, length);
    memset(record + length, ' ', ZEUSERMOD_ERROR_WIDTH - length);
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-parameter"
void UMOD_MMSUSR(const void *ikw, const void *isem, const void *iname, const void *ipar,
                 const void *nbkwtb, const void *nbmm, const void *lvec, const void *nval,
                 const void *ivals, const void *rvals, const void *lunit, const void *iunit,
                 const void *itkw)
{
    static const char program[] = "MMSU    SR      ";
    static const int64_t records = 1;
    require_dms(__func__);
    if (check_issue(program, 0) != 0) {
        write_error_record(0, "      ROUTINE MMSUSR CALLED WITHOUT THE USER ROUTINE INSTALLED");
        dms.errprt(&records);
    }
}
#pragma clang diagnostic pop

void UMOD_RPTUSR(const int64_t *icall, const void *nb)
{
    (void)nb;
    static const char text[] = " *** DUMMY RPTUSR CALLED FOR ICALL = ";
    require_dms(__func__);
    int64_t call = *icall;
    dms.write_list((int32_t)*dms.nh, text, sizeof text - 1, call);
    dms.write_list((int32_t)*dms.nr, text, sizeof text - 1, call);
}

void UMOD_SEMPRU(const int64_t *nsempr, const int64_t *npkwpr, const int64_t *iflag,
                 const int64_t *nrecd, const int64_t *nbp, const int64_t *nbs,
                 const void *icallr, const void *ierr)
{
    (void)icallr;
    (void)ierr;
    require_dms(__func__);
    *dms.igrslc = 4;
    int64_t sort = *npkwpr;
    *dms.ismsor = sort;
    *dms.ismlng = 0;
    int64_t flag = *iflag;
    *dms.iflgsm = flag;

    if (*dms.idgvar12 == 1) {
        char semantic[4], group[8], flag_field[3], record[5], para_bead[11], syntax_bead[11];
        char line[128];
        format_integer(semantic, sizeof semantic - 1, *nsempr);
        format_integer(group, sizeof group - 1, sort);
        format_integer(flag_field, sizeof flag_field - 1, flag);
        format_integer(record, sizeof record - 1, *nrecd);
        format_integer(para_bead, sizeof para_bead - 1, *nbp);
        format_integer(syntax_bead, sizeof syntax_bead - 1, *nbs);
        int length = snprintf(line, sizeof line,
                              " SEMANTIC # %s CALLED, PKW SORT=%s FLAG=%s REC #%s"
                              " PARA HDR BEAD=%s SNT HDR BEAD=%s",
                              semantic, group, flag_field, record, para_bead, syntax_bead);
        dms.write_formatted((int32_t)*dms.nh, line, (size_t)length);
    }
    if (*dms.nbskw != 0 && (flag == 3 || flag == 4)) {
        dms.atfree(dms.nbskw);
        *dms.nbskw = 0;
    }
    *dms.igrslc = 3;
}

void UMOD_UVALAB(const int64_t *iqual, const void *intv, const void *nsize,
                 int64_t *ix, const void *nbblk)
{
    (void)intv;
    (void)nsize;
    (void)nbblk;
    static const char program[] = "UVAL    AB      ";
    static const int64_t records = 3;
    require_dms(__func__);
    if (check_issue(program, -1) != 0) {
        char qualifier[13], line[ZEUSERMOD_ERROR_WIDTH + 1];
        format_integer(qualifier, sizeof qualifier - 1, *iqual);
        snprintf(line, sizeof line, "      GROUP = 32 QUALIFIER = \"%s\".", qualifier);
        write_error_record(0, "      INVALID QUALIFIER IN GROUP-QUALIFIER OPERATION.");
        write_error_record(1, line);
        write_error_record(2, "      PROBABLE SDF ERROR.");
    }
    dms.errprt(&records);
    *ix = 0;
}

void UMOD_USRVRN(void)
{
    if (!version_setter) {
        missing_host(__func__, "zever_set_uversion");
    }
    version_setter("  ");
}
