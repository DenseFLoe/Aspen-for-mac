#include "zertomod.h"

#include <string.h>

static void store_result(void *output, uint64_t bits)
{
    /* The Windows exports store a full qword, including at unaligned addresses. */
    memcpy(output, &bits, sizeof(bits));
}

uint64_t CHECK_RTOAPLUS_F(void *output)
{
    store_result(output, 1);
    return 1;
}

void CHECK_SINGLEEXE(void *output)
{
    store_result(output, 1);
}

uint64_t Check_AplusTops(void)
{
    return 1;
}

uint64_t Check_RtoAplus(void)
{
    return 1;
}

void FPFNDI_RTDLOPT(void *output)
{
    store_result(output, UINT64_MAX);
}

void FSEMPR_MINSTR(void *output)
{
    store_result(output, 0);
}

void INTSIM_SETEOSTOL(void *output)
{
    /* The exact binary64 bits of 1e-8, as stored by the Windows export. */
    store_result(output, UINT64_C(0x3e45798ee2308c3a));
}

void ITINIT_ITRECS(void *output)
{
    store_result(output, 512);
}

void PROGEN_PACKPDF(void *output)
{
    store_result(output, 0);
}

void RDINPT_LLCHECK(void *output)
{
    store_result(output, UINT64_MAX);
}

void WRPROG_SETIGFOR(void *output)
{
    store_result(output, 1);
}
