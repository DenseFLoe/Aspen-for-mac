__int64 __fastcall FXp_addh(__int64 a1, int a2, float a3)
{
  __int64 v3; // r15
  __int64 v4; // rsi
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // bx
  int v9; // r12d
  int v10; // ebx
  float *v11; // r14
  float *v12; // r13
  __int16 v13; // ax
  float v14; // xmm1_4
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  __int64 i; // rdx
  float v19; // xmm1_4
  int v20; // ecx
  float *v21; // rax
  float v22; // xmm0_4
  __int64 v23; // rdx
  float v24; // xmm0_4
  int v25; // ecx
  float *v26; // rax
  float v27; // xmm0_4
  int v28; // r12d
  unsigned __int16 *v29; // rbx
  float v30; // xmm1_4
  float v31; // xmm0_4
  bool v32; // zf
  float v34; // [rsp+20h] [rbp-28h] BYREF
  int v35; // [rsp+24h] [rbp-24h]
  __int16 v36; // [rsp+90h] [rbp+48h] BYREF
  __int16 v37; // [rsp+98h] [rbp+50h] BYREF
  float v38; // [rsp+A0h] [rbp+58h] BYREF
  float v39; // [rsp+A8h] [rbp+60h] BYREF

  v38 = a3;
  v3 = 0;
  v39 = a3;
  v4 = a2;
  if ( a2 == 0 )
    return a1;
  v6 = sub_18036B7C8(&v36, &v39);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      return a1;
    v9 = 256;
    v10 = 0;
    if ( (int)v4 <= 0 )
      return a1;
    v11 = (float *)a1;
    v12 = (float *)(a1 - 4);
    while ( 1 )
    {
      v34 = *v11;
      v13 = sub_18036B7C8(&v37, &v34);
      if ( v13 > 0 )
        return a1;
      if ( v13 == 0 )
      {
        *(float *)(a1 + 4LL * v10) = v38;
        if ( v10 + 1 < (int)v4 )
          *(_DWORD *)(a1 + 4LL * v10 + 4) = 0;
        return a1;
      }
      v14 = v38;
      v15 = v37 - v36;
      if ( v15 > -12 || v38 == 0.0 )
      {
        if ( v15 < 12 || v38 == 0.0 )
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
            *(_DWORD *)(a1 + 4 * v4 - 4) = 0;
            v19 = *v11;
            if ( *v11 == 0.0 )
              return a1;
          }
          v38 = v19;
          sub_18036B7C8(&v36, &v38);
          v23 = (unsigned int)v36;
          if ( v9 - 12 < (int)v23 )
          {
            LOWORD(v23) = v36 - v9 + 12;
            sub_18036B6F0(&v38, v23);
            sub_180346DC4((unsigned __int16 *)&v38, v36);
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
              *(_DWORD *)(a1 + 4 * v4 - 4) = 0;
            }
            --v3;
            --v12;
            --v11;
            if ( --v10 != 0 )
            {
              v39 = *v12;
              sub_18036B7C8(&v37, &v39);
              v9 = v37;
            }
            else
            {
              v9 = 256;
            }
            goto LABEL_51;
          }
          v28 = v10 + 1;
          if ( v10 + 1 == (_DWORD)v4 )
            return a1;
          v29 = (unsigned __int16 *)(a1 + 4LL * v10);
          v38 = *v11;
          sub_18036B7C8(&v37, v29);
          sub_18036B6F0(v29, 12);
          sub_180346DC4(v29, v37);
          v30 = *v11;
          v35 = v37;
          v31 = v38 - v30;
          v32 = (float)(v38 - v30) == 0.0;
          v38 = v38 - v30;
          if ( isnan(v38) || !v32 )
            v39 = v31;
          else
            v39 = v30;
          sub_18036B7C8(&v36, &v39);
          v10 = v28;
          v9 = v35;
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
        while ( v17 < v4 && *(float *)(a1 + 4 * v17) != 0.0 );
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
          *(_DWORD *)(a1 + 4 * i) = *(_DWORD *)(a1 + 4 * i - 4);
        v38 = 0.0;
        *v11 = v14;
      }
LABEL_51:
      if ( v10 >= (int)v4 )
        return a1;
    }
  }
  if ( v6 == 2 || (v7 = unknown_libname_850((_WORD *)a1)) <= 0 )
  {
    *(float *)a1 = v38;
  }
  else if ( v7 != 2 )
  {
    v8 = *(_WORD *)FPmsw(a1) & 0x8000;
    if ( (*(_WORD *)FPmsw((__int64)&v38) & 0x8000) != v8 )
    {
      Feraise(1);
      *(_DWORD *)a1 = dword_1804D6750;
      if ( (int)v4 > 1 )
        *(_DWORD *)(a1 + 4) = 0;
    }
  }
  return a1;
}
