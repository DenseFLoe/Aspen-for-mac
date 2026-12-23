__int64 __fastcall sub_18034798C(__int64 a1, int a2, float a3)
{
  float v3; // xmm6_4
  __int16 v6; // ax
  float v7; // xmm0_4
  float v8; // xmm6_4
  __int16 v10; // [rsp+48h] [rbp+10h] BYREF
  float v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  v11 = a3;
  if ( a2 <= 0 )
    return a1;
  if ( a2 == 1 )
  {
LABEL_9:
    *(float *)a1 = v3;
    return a1;
  }
  v6 = sub_18036B7C8(&v10, &v11);
  if ( v6 == 0 )
  {
    v3 = v11;
    goto LABEL_9;
  }
  if ( v6 <= 0 )
  {
    sub_18036B6F0(&v11, 12);
    sub_180346DC4((unsigned __int16 *)&v11, v10);
    v8 = v3 - v11;
    *(float *)a1 = v11;
    *(float *)(a1 + 4) = v8;
    if ( a2 > 2 )
      *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    v7 = v11;
    *(_DWORD *)(a1 + 4) = 0;
    *(float *)a1 = v7;
  }
  return a1;
}
