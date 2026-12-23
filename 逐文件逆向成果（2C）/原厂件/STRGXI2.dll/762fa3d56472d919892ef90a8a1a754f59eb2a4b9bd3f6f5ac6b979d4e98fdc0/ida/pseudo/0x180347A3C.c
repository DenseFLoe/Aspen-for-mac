float *__fastcall FXp_sqrtx(float *Src, int a2, char *a3)
{
  __int64 v4; // rdi
  float v6; // xmm1_4
  char *v7; // rsi
  float v8; // xmm2_4
  int i; // r12d

  v4 = a2;
  if ( a2 == 0 )
    return Src;
  if ( (unknown_libname_850(Src) & 0x8000u) == 0LL )
  {
    if ( *Src >= 0.0 )
      return Src;
LABEL_10:
    Feraise(1);
    *(_DWORD *)Src = dword_1804D6750;
    return Src;
  }
  v6 = *Src;
  if ( *Src < 0.0 )
    goto LABEL_10;
  v7 = &a3[4 * v4];
  if ( (int)v4 > 1 )
    v6 = v6 + Src[1];
  v8 = 1.0 / sqrt(v6);
  sub_18034798C((__int64)&a3[4 * v4], v4, v8);
  for ( i = 2; i < (int)v4; i *= 2 )
  {
    memmove(a3, &a3[4 * v4], 4 * v4);
    sub_180347624((__int64)a3, v4, -0.5);
    sub_180347808(a3, v4, Src, v4, &v7[4 * v4]);
    sub_180347808(a3, v4, (float *)&a3[4 * v4], v4, &v7[4 * v4]);
    FXp_addh((__int64)a3, v4, 1.5);
    sub_180347808(&a3[4 * v4], v4, (float *)a3, v4, &v7[4 * v4]);
  }
  sub_180347808(Src, v4, (float *)&a3[4 * v4], v4, &v7[4 * v4]);
  return Src;
}
