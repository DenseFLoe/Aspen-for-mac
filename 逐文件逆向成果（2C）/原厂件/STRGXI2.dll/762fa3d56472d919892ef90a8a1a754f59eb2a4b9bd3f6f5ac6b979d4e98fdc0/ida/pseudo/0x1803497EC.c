__int64 __fastcall sub_1803497EC(__int64 a1, int a2, double a3)
{
  double v3; // xmm6_8
  __int16 v6; // ax
  double v7; // xmm0_8
  double v8; // xmm6_8
  double v9; // xmm6_8
  double v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = a3;
  v3 = a3;
  if ( a2 <= 0 )
    return a1;
  if ( a2 == 1 )
  {
LABEL_13:
    *(double *)a1 = v3;
    return a1;
  }
  v6 = sub_18036BBB4(&v12, &v11);
  if ( v6 == 0 )
  {
    v3 = v11;
    goto LABEL_13;
  }
  if ( v6 <= 0 )
  {
    sub_18036BBAC(&v11, 26);
    j__Dscale(&v11, v12);
    v8 = v3 - v11;
    *(double *)a1 = v11;
    *(double *)(a1 + 8) = v8;
    if ( a2 > 2 )
    {
      if ( v8 == 0.0 )
      {
        *(_QWORD *)(a1 + 16) = 0;
      }
      else
      {
        sub_18036BBB4(&v12, a1 + 8);
        sub_18036BBAC(a1 + 8, 26);
        j__Dscale((_WORD *)(a1 + 8), v12);
        v9 = v8 - *(double *)(a1 + 8);
        *(double *)(a1 + 16) = v9;
        if ( a2 > 3 && v9 != 0.0 )
          *(_QWORD *)(a1 + 24) = 0;
      }
    }
  }
  else
  {
    v7 = v11;
    *(_QWORD *)(a1 + 8) = 0;
    *(double *)a1 = v7;
  }
  return a1;
}
