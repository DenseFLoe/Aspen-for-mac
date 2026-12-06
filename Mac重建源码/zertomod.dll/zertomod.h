#ifndef ZERTOMOD_H
#define ZERTOMOD_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Each output argument must address at least eight writable bytes. */
uint64_t CHECK_RTOAPLUS_F(void *output);
void CHECK_SINGLEEXE(void *output);
uint64_t Check_AplusTops(void);
uint64_t Check_RtoAplus(void);
void FPFNDI_RTDLOPT(void *output);
void FSEMPR_MINSTR(void *output);
void INTSIM_SETEOSTOL(void *output);
void ITINIT_ITRECS(void *output);
void PROGEN_PACKPDF(void *output);
void RDINPT_LLCHECK(void *output);
void WRPROG_SETIGFOR(void *output);

#ifdef __cplusplus
}
#endif

#endif
