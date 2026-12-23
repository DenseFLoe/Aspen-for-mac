double *__fastcall sub_180348B04(double *Src, int a2, char *a3)
{
  __int64 v4; // rdi
  double v6; // xmm1_8
  char *v7; // rsi
  double v8; // xmm0_8
  int i; // r12d

  v4 = a2;
  if ( a2 == 0 )
    return Src;
  if ( (unknown_libname_853(Src) & 0x8000u) == 0LL )
  {
    if ( *Src >= 0.0 )
      return Src;
LABEL_10:
    Feraise(1);
    *(_QWORD *)Src = qword_1804D67C8;
    return Src;
  }
  v6 = *Src;
  if ( *Src < 0.0 )
    goto LABEL_10;
  v7 = &a3[8 * v4];
  if ( (int)v4 > 1 )
    v6 = v6 + Src[1];
  v8 = sqrt(v6);
  sub_1803489F0((__int64)&a3[8 * v4], v4, 1.0 / v8);
  for ( i = 2; i < (int)v4; i *= 2 )
  {
    memmove(a3, &a3[8 * v4], 8 * v4);
    sub_1803486E4((__int64)a3, v4, -0.5);
    sub_1803488CC(a3, v4, Src, v4, &v7[8 * v4]);
    sub_1803488CC(a3, v4, (double *)&a3[8 * v4], v4, &v7[8 * v4]);
    sub_18034804C((__int64)a3, v4, 1.5);
    sub_1803488CC(&a3[8 * v4], v4, (double *)a3, v4, &v7[8 * v4]);
  }
  sub_1803488CC(Src, v4, (double *)&a3[8 * v4], v4, &v7[8 * v4]);
  return Src;
}
