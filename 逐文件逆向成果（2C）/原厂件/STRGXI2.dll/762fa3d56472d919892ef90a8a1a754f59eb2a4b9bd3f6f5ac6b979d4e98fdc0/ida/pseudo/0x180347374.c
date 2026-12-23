float __fastcall FXp_getw(float *a1, int a2)
{
  float v4; // xmm0_4
  float v5; // xmm6_4
  float v6; // xmm1_4
  float v7; // xmm6_4
  float v8; // xmm0_4
  _WORD *v9; // rax
  float v10; // xmm2_4
  float v11; // [rsp+48h] [rbp+10h] BYREF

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
    v9 = (_WORD *)sub_180346DB8((__int64)&v11);
    *v9 |= 1u;
    v6 = v11;
  }
  v10 = a1[1];
  if ( (float)(v7 - *a1) == v10 )
    return v6 + v7;
  else
    return (float)(v10 + v6) + *a1;
}
