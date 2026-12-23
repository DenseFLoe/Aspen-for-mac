__int64 __fastcall sub_180347624(__int64 a1, int a2, float a3)
{
  __int16 v6; // ax
  __int16 v7; // si
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rsi
  char *v12; // r12
  float *v13; // rcx
  float v14; // xmm0_4
  __int64 i; // rax
  float v16; // xmm0_4
  float v18; // [rsp+20h] [rbp-40h] BYREF
  __int16 v19; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h]
  float v21[4]; // [rsp+30h] [rbp-30h] BYREF

  if ( a2 > 0 )
  {
    v21[0] = a3 * *(float *)a1;
    v6 = unknown_libname_850(v21);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( v6 == 2 )
        Feraise(1);
      *(float *)a1 = v21[0];
      if ( v7 > 0 && a2 > 1 )
        *(_DWORD *)(a1 + 4) = 0;
      return a1;
    }
    *(_DWORD *)a1 = 0;
  }
  v8 = 0;
  v9 = 1;
  if ( a2 > 0 )
  {
    v10 = 0;
    v11 = 1;
    v12 = (char *)v21 - a1;
    v20 = 0;
    do
    {
      if ( v9 < 4 )
      {
        v13 = (float *)(a1 + 4 * (v11 + v10));
        while ( v9 + v8 < a2 )
        {
          v14 = *v13;
          if ( *v13 == 0.0 )
            break;
          *v13 = 0.0;
          ++v9;
          ++v11;
          *(float *)((char *)v13++ + (_QWORD)v12) = v14 * a3;
          if ( v9 >= 4 )
            goto LABEL_18;
        }
        v21[v11] = 0.0;
        v11 = 8;
        v9 = 8;
      }
LABEL_18:
      if ( v21[0] == 0.0 )
        break;
      v18 = v21[0];
      sub_18036B7C8(&v19, &v18);
      sub_18036B6F0(&v18, 12);
      sub_180346DC4((unsigned __int16 *)&v18, v19);
      FXp_addh(a1, a2, v18);
      FXp_addh(a1, a2, v21[0] - v18);
      for ( i = 1; i < v11; ++i )
      {
        v16 = v21[i];
        v21[i - 1] = v16;
        if ( v16 == 0.0 )
          break;
      }
      ++v8;
      v12 -= 4;
      v10 = v20 + 1;
      --v9;
      --v11;
      ++v20;
    }
    while ( v8 < a2 );
  }
  return a1;
}
