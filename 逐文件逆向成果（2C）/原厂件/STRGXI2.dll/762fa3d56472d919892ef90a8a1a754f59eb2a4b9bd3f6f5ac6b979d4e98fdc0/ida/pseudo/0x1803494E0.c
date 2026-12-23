__int64 __fastcall sub_1803494E0(__int64 a1, int a2, double a3)
{
  __int16 v6; // ax
  __int16 v7; // si
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rsi
  char *v12; // r12
  double *v13; // rcx
  double v14; // xmm0_8
  __int64 i; // rax
  double v16; // xmm0_8
  __int16 v18; // [rsp+20h] [rbp-50h] BYREF
  double v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h]
  double v21[4]; // [rsp+38h] [rbp-38h] BYREF

  if ( a2 > 0 )
  {
    v21[0] = a3 * *(double *)a1;
    v6 = j_unknown_libname_853(v21);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( v6 == 2 )
        Feraise(1);
      *(double *)a1 = v21[0];
      if ( v7 > 0 && a2 > 1 )
        *(_QWORD *)(a1 + 8) = 0;
      return a1;
    }
    *(_QWORD *)a1 = 0;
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
        v13 = (double *)(a1 + 8 * (v11 + v10));
        while ( v9 + v8 < a2 )
        {
          v14 = *v13;
          if ( *v13 == 0.0 )
            break;
          *v13 = 0.0;
          ++v9;
          ++v11;
          *(double *)((char *)v13++ + (_QWORD)v12) = v14 * a3;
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
      v19 = v21[0];
      sub_18036BBB4(&v18, &v19);
      sub_18036BBAC(&v19, 26);
      j__Dscale(&v19, v18);
      sub_180348E48(a1, a2, v19);
      sub_180348E48(a1, a2, v21[0] - v19);
      for ( i = 1; i < v11; ++i )
      {
        v16 = v21[i];
        v21[i - 1] = v16;
        if ( v16 == 0.0 )
          break;
      }
      ++v8;
      v12 -= 8;
      v10 = v20 + 1;
      --v9;
      --v11;
      ++v20;
    }
    while ( v8 < a2 );
  }
  return a1;
}
