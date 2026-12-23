double __fastcall sub_180349234(double *a1, int a2)
{
  double v4; // xmm0_8
  double v5; // xmm6_8
  double v6; // xmm1_8
  double v7; // xmm6_8
  double v8; // xmm0_8
  _WORD *v9; // rax
  double v10; // xmm2_8
  double v11; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 == 0 )
    return 0.0;
  if ( a2 == 1 )
    return *a1;
  v4 = *a1;
  if ( *a1 == 0.0 )
    return *a1;
  v5 = a1[1];
  if ( v5 == 0.0 )
    return *a1;
  if ( a2 == 2 )
    return v5 + v4;
  v6 = a1[2];
  if ( v6 == 0.0 )
    return v5 + v4;
  v7 = v5 + v4;
  v8 = a1[3];
  v11 = a1[2];
  if ( v8 != 0.0 )
  {
    v9 = (_WORD *)sub_180348E34((__int64)&v11);
    *v9 |= 1u;
    v6 = v11;
  }
  v10 = a1[1];
  if ( v7 - *a1 == v10 )
    return v6 + v7;
  else
    return v10 + v6 + *a1;
}
