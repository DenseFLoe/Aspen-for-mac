__int64 __fastcall sub_180348E48(__int64 a1, int a2, double a3)
{
  __int64 v3; // r15
  __int64 v4; // rsi
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // bx
  int v9; // r12d
  int v10; // ebx
  double *v11; // r14
  double *v12; // r13
  __int16 v13; // ax
  double v14; // xmm1_8
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  __int64 i; // rdx
  double v19; // xmm1_8
  int v20; // ecx
  double *v21; // rax
  double v22; // xmm0_8
  __int64 v23; // rdx
  double v24; // xmm0_8
  int v25; // ecx
  double *v26; // rax
  double v27; // xmm0_8
  int v28; // r12d
  _WORD *v29; // rbx
  double v30; // xmm1_8
  double v31; // xmm0_8
  bool v32; // zf
  double v34; // [rsp+20h] [rbp-28h] BYREF
  double v35; // [rsp+28h] [rbp-20h] BYREF
  __int16 v36; // [rsp+90h] [rbp+48h] BYREF
  __int16 v37; // [rsp+98h] [rbp+50h] BYREF
  double v38; // [rsp+A0h] [rbp+58h] BYREF
  int v39; // [rsp+A8h] [rbp+60h]

  v38 = a3;
  v3 = 0;
  v34 = a3;
  v4 = a2;
  if ( a2 == 0 )
    return a1;
  v6 = sub_18036BBB4(&v36, &v34);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      return a1;
    v9 = 2048;
    v10 = 0;
    if ( (int)v4 <= 0 )
      return a1;
    v11 = (double *)a1;
    v12 = (double *)(a1 - 8);
    while ( 1 )
    {
      v35 = *v11;
      v13 = sub_18036BBB4(&v37, &v35);
      if ( v13 > 0 )
        return a1;
      if ( v13 == 0 )
      {
        *(double *)(a1 + 8LL * v10) = v38;
        if ( v10 + 1 < (int)v4 )
          *(_QWORD *)(a1 + 8LL * v10 + 8) = 0;
        return a1;
      }
      v14 = v38;
      v15 = v37 - v36;
      if ( v15 > -26 || v38 == 0.0 )
      {
        if ( v15 < 26 || v38 == 0.0 )
        {
          v19 = v38 + *v11;
          *v11 = v19;
          if ( v19 == 0.0 )
          {
            v20 = v10;
            v21 = v11;
            do
            {
              ++v20;
              ++v21;
              if ( v20 >= (int)v4 )
                break;
              v22 = *v21;
              *(v21 - 1) = *v21;
            }
            while ( v22 != 0.0 );
            *(_QWORD *)(a1 + 8 * v4 - 8) = 0;
            v19 = *v11;
            if ( *v11 == 0.0 )
              return a1;
          }
          v38 = v19;
          sub_18036BBB4(&v36, &v38);
          v23 = (unsigned int)v36;
          if ( v9 - 26 < (int)v23 )
          {
            LOWORD(v23) = v36 - v9 + 26;
            sub_18036BBAC(&v38, v23);
            j__Dscale(&v38, v36);
            v24 = *v11 - v38;
            *v11 = v24;
            if ( v24 == 0.0 )
            {
              v25 = v10;
              v26 = v11;
              do
              {
                ++v25;
                ++v26;
                if ( v25 >= (int)v4 )
                  break;
                v27 = *v26;
                *(v26 - 1) = *v26;
              }
              while ( v27 != 0.0 );
              *(_QWORD *)(a1 + 8 * v4 - 8) = 0;
            }
            --v3;
            --v12;
            --v11;
            if ( --v10 != 0 )
            {
              v34 = *v12;
              sub_18036BBB4(&v37, &v34);
              v9 = v37;
            }
            else
            {
              v9 = 2048;
            }
            goto LABEL_51;
          }
          v28 = v10 + 1;
          if ( v10 + 1 == (_DWORD)v4 )
            return a1;
          v29 = (_WORD *)(a1 + 8LL * v10);
          v38 = *v11;
          sub_18036BBB4(&v37, v29);
          sub_18036BBAC(v29, 26);
          j__Dscale(v29, v37);
          v30 = *v11;
          v39 = v37;
          v31 = v38 - v30;
          v32 = v38 - v30 == 0.0;
          v38 = v38 - v30;
          if ( isnan(v38) || !v32 )
            v34 = v31;
          else
            v34 = v30;
          sub_18036BBB4(&v36, &v34);
          v10 = v28;
          v9 = v39;
        }
        else
        {
          v9 = v37;
          ++v10;
        }
        ++v3;
        ++v12;
        ++v11;
      }
      else
      {
        v16 = v10;
        v17 = v3;
        do
        {
          ++v17;
          ++v16;
        }
        while ( v17 < v4 && *(double *)(a1 + 8 * v17) != 0.0 );
        if ( v16 >= (int)v4 - 1 )
        {
          if ( v16 == (_DWORD)v4 )
            --v16;
        }
        else
        {
          ++v16;
        }
        for ( i = v16; i > v3; --i )
          *(_QWORD *)(a1 + 8 * i) = *(_QWORD *)(a1 + 8 * i - 8);
        *v11 = v14;
        v38 = 0.0;
      }
LABEL_51:
      if ( v10 >= (int)v4 )
        return a1;
    }
  }
  if ( v6 == 2 || (v7 = j_unknown_libname_853((_WORD *)a1)) <= 0 )
  {
    *(double *)a1 = v38;
  }
  else if ( v7 != 2 )
  {
    v8 = *(_WORD *)sub_180348E38(a1) & 0x8000;
    if ( (*(_WORD *)sub_180348E38((__int64)&v38) & 0x8000) != v8 )
    {
      Feraise(1);
      *(_QWORD *)a1 = qword_1804D6830;
      if ( (int)v4 > 1 )
        *(_QWORD *)(a1 + 8) = 0;
    }
  }
  return a1;
}
