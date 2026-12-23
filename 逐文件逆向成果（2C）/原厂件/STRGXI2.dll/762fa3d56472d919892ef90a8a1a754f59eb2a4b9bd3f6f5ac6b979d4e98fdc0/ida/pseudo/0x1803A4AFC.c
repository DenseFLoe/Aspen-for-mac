void __fastcall _multtenpow12(_WORD *a1, int a2, int a3)
{
  int v3; // ebx
  char *v4; // r14
  _WORD *v5; // r9
  char v6; // al
  int v7; // eax
  char *v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // xmm0_8
  __int16 v11; // ax
  __int16 v12; // r10
  unsigned __int16 v13; // cx
  __int16 v14; // r10
  unsigned __int16 v15; // ax
  __int16 v16; // r10
  unsigned __int16 v17; // r8
  unsigned int *v18; // r10
  int v19; // r11d
  int v20; // r15d
  int v21; // r12d
  unsigned __int16 *v22; // r13
  unsigned __int16 *v23; // r9
  int v24; // esi
  unsigned int v25; // ecx
  unsigned int v26; // edi
  int v27; // r10d
  unsigned int v28; // r11d
  __int16 v29; // r8
  unsigned int v30; // edx
  int v31; // r9d
  __int64 v32; // rdx
  int v33; // eax
  bool v34; // zf
  unsigned __int16 v35; // ax
  bool v36; // cf
  __int16 v37; // ax
  int v38; // eax
  __int16 v39; // [rsp+0h] [rbp-50h]
  _WORD v41[8]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v42; // [rsp+38h] [rbp-18h] BYREF
  int v43; // [rsp+40h] [rbp-10h]

  if ( a2 != 0 )
  {
    v3 = a2;
    v4 = (char *)&unk_1804D7FE0 - 96;
    v5 = a1;
    if ( a2 < 0 )
    {
      v3 = -a2;
      v4 = (char *)&unk_1804D8140 - 96;
    }
    if ( a3 == 0 )
      *a1 = 0;
    while ( v3 != 0 )
    {
      v6 = v3;
      v4 += 84;
      v3 >>= 3;
      v7 = v6 & 7;
      if ( v7 != 0 )
      {
        v8 = &v4[12 * v7];
        if ( *(_WORD *)v8 >= 0x8000u )
        {
          v9 = *((_DWORD *)v8 + 2);
          v10 = *(_QWORD *)v8;
          v8 = (char *)&v42;
          v43 = v9;
          v42 = v10;
          *(_DWORD *)((char *)&v42 + 2) = (v10 >> 16) - 1;
        }
        v11 = v5[5];
        v12 = *((_WORD *)v8 + 5);
        v13 = v12 & 0x7FFF;
        memset(v41, 0, 12);
        v14 = v11 ^ v12;
        v15 = v11 & 0x7FFF;
        v16 = v14 & 0x8000;
        v17 = v15 + v13;
        v39 = v16;
        if ( v15 >= 0x7FFFu || v13 >= 0x7FFFu || v17 > 0xBFFDu )
        {
          v36 = v16 != 0;
          goto LABEL_59;
        }
        if ( v17 <= 0x3FBFu )
          goto LABEL_14;
        if ( v15 == 0 )
        {
          ++v17;
          if ( (*((_DWORD *)v5 + 2) & 0x7FFFFFFF) == 0 && *((_DWORD *)v5 + 1) == 0 && *(_DWORD *)v5 == 0 )
          {
            v5[5] = 0;
            continue;
          }
        }
        if ( v13 != 0
          || (++v17, (*((_DWORD *)v8 + 2) & 0x7FFFFFFF) != 0)
          || *((_DWORD *)v8 + 1) != 0
          || *(_DWORD *)v8 != 0 )
        {
          v18 = (unsigned int *)v41;
          v19 = 5;
          v20 = 0;
          do
          {
            v21 = v19;
            v22 = (unsigned __int16 *)(v8 + 8);
            v23 = &v5[v20];
            do
            {
              v24 = 0;
              v25 = *v22 * *v23;
              v26 = *v18 + v25;
              if ( v26 < *v18 || v26 < v25 )
                v24 = 1;
              *v18 = v26;
              if ( v24 != 0 )
                ++*((_WORD *)v18 + 2);
              --v21;
              ++v23;
              --v22;
            }
            while ( v21 > 0 );
            v5 = a1;
            --v19;
            v18 = (unsigned int *)((char *)v18 + 2);
            ++v20;
          }
          while ( v19 > 0 );
          v27 = *(_DWORD *)&v41[4];
          v28 = *(_DWORD *)v41;
          v29 = v17 - 16382;
          if ( v29 > 0 )
          {
            do
            {
              if ( v27 < 0 )
                break;
              __SET_PAIR__(v30, v28, 2LL * v28);
              --v29;
              v27 = (*(_DWORD *)&v41[2] >> 31) | (2 * v27);
              *(_DWORD *)v41 = v28;
              *(_DWORD *)&v41[2] = v30 | (2 * *(_DWORD *)&v41[2]);
              *(_DWORD *)&v41[4] = v27;
            }
            while ( v29 > 0 );
            if ( v29 > 0 )
              goto LABEL_44;
          }
          if ( --v29 >= 0 )
            goto LABEL_44;
          v31 = 0;
          v32 = (unsigned __int16)-v29;
          v29 = 0;
          do
          {
            if ( (v41[0] & 1) != 0 )
              ++v31;
            v33 = v27 << 31;
            v27 = (unsigned int)v27 >> 1;
            v28 = (*(_DWORD *)&v41[2] << 31) | (v28 >> 1);
            *(_DWORD *)&v41[2] = v33 | (*(_DWORD *)&v41[2] >> 1);
            *(_DWORD *)v41 = v28;
            --v32;
          }
          while ( v32 != 0 );
          v34 = v31 == 0;
          v5 = a1;
          *(_DWORD *)&v41[4] = v27;
          if ( v34 )
          {
LABEL_44:
            v35 = v41[0];
          }
          else
          {
            v35 = v28 | 1;
            v41[0] = v28 | 1;
            v28 = *(_DWORD *)v41;
          }
          if ( v35 > 0x8000u || (v28 & 0x1FFFF) == 0x18000 )
          {
            if ( *(_DWORD *)&v41[1] == -1 )
            {
              *(_DWORD *)&v41[1] = 0;
              if ( *(_DWORD *)&v41[3] == -1 )
              {
                *(_DWORD *)&v41[3] = 0;
                if ( v41[5] == 0xFFFF )
                {
                  v41[5] = 0x8000;
                  ++v29;
                }
                else
                {
                  ++v41[5];
                }
              }
              else
              {
                ++*(_DWORD *)&v41[3];
              }
              v27 = *(_DWORD *)&v41[4];
            }
            else
            {
              ++*(_DWORD *)&v41[1];
            }
          }
          if ( (unsigned __int16)v29 >= 0x7FFFu )
          {
            v36 = v39 != 0;
LABEL_59:
            *(_QWORD *)v5 = 0;
            *((_DWORD *)v5 + 2) = v36 ? -32768 : 2147450880;
            continue;
          }
          v37 = v41[1];
          *(_DWORD *)(v5 + 3) = v27;
          *v5 = v37;
          v38 = *(_DWORD *)&v41[2];
          v5[5] = v39 | v29;
          *(_DWORD *)(v5 + 1) = v38;
        }
        else
        {
LABEL_14:
          *(_QWORD *)(v5 + 2) = 0;
          *(_DWORD *)v5 = 0;
        }
      }
    }
  }
}
