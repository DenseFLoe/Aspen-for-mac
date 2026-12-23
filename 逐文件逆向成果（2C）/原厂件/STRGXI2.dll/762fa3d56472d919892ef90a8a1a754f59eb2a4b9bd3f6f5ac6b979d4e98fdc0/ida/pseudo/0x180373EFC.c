double __cdecl hypot(double X, double Y)
{
  double v2; // rcx
  double v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  int v6; // r10d
  double v7; // xmm2_8
  double v8; // xmm3_8
  double result; // xmm0_8
  __int64 v10; // rax
  double v11; // xmm1_8

  v2 = fabs(X);
  v3 = fabs(Y);
  v4 = (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) >> 52;
  v5 = (*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) >> 52;
  if ( v4 != 2047 && v5 != 2047 )
  {
    v6 = 0;
    v7 = fabs(X);
    v8 = fabs(Y);
    if ( v2 == 0.0 )
      return fabs(Y);
    if ( v3 == 0.0 )
      return v7;
    if ( (unsigned int)(v4 - v5 + 54) > 0x6C )
      return fabs(X) + fabs(Y);
    if ( v4 > 0x5F3 || v5 > 0x5F3 )
    {
      v6 = 600;
      v10 = *(_QWORD *)&v3 - 0x2580000000000000LL;
      *(_QWORD *)&v7 = *(_QWORD *)&v2 - 0x2580000000000000LL;
    }
    else
    {
      if ( v4 >= 0x20B && v5 >= 0x20B )
        goto LABEL_20;
      v6 = -600;
      if ( v4 != 0 )
        *(_QWORD *)&v7 = *(_QWORD *)&v2 + 0x2580000000000000LL;
      else
        v7 = COERCE_DOUBLE(*(_QWORD *)&v2 + 0x2590000000000000LL) + -9.232978617785736e-128;
      if ( v5 == 0 )
      {
        v8 = COERCE_DOUBLE(*(_QWORD *)&v3 + 0x2590000000000000LL) + -9.232978617785736e-128;
        goto LABEL_20;
      }
      v10 = *(_QWORD *)&v3 + 0x2580000000000000LL;
    }
    v8 = *(double *)&v10;
LABEL_20:
    v11 = sqrt(v7 * v7 + v8 * v8) * COERCE_DOUBLE((v6 + 1023LL) << 52);
    if ( v11 <= 1.7976931348623157e308 )
      return v11;
    else
      return handle_error((unsigned int)"_hypot", 24, 0, 3, 17, 34, *(__int64 *)&v7, *(__int64 *)&v8, 2);
  }
  result = X * X + Y * Y;
  if ( v4 == 2047 && (*(_QWORD *)&v2 & 0xFFFFFFFFFFFFFLL) == 0 || v5 == 2047 && (*(_QWORD *)&Y & 0xFFFFFFFFFFFFFLL) == 0 )
  {
    set_statfp(0, v5);
    return INFINITY;
  }
  return result;
}
