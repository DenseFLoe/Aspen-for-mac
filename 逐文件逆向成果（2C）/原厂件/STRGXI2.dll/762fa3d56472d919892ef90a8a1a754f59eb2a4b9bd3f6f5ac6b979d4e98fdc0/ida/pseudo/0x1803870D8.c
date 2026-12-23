__int64 __fastcall cfltcvt_l(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        struct localeinfo_struct *a7)
{
  if ( ((a4 - 69) & 0xFFFFFFDF) == 0 )
    return cftoe_l(a1, a2, a3, a5, a6, (__int64)a7);
  if ( a4 == 102 )
    return cftof_l(a1, a2, a3, a5, a7);
  if ( ((a4 - 65) & 0xFFFFFFDF) != 0 )
    return cftog_l(a1, a2, a3, a5, a6, a7);
  return cftoa_l(a1, a2, a3, a5, a6, a7);
}
