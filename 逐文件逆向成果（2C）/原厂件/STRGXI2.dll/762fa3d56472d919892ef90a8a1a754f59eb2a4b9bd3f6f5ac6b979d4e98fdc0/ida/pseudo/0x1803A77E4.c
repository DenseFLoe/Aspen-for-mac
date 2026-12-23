__int64 __fastcall _wstrgtold12_l(
        __int64 a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  char *v9; // r10
  unsigned int v10; // r11d
  int v11; // r12d
  int v12; // r13d
  int v13; // esi
  int v14; // r14d
  int v15; // ecx
  unsigned __int16 *v17; // rdi
  __int64 v18; // rdx
  unsigned __int16 v19; // dx
  unsigned __int16 *v20; // r8
  __int16 v21; // dx
  int v22; // eax
  unsigned int v23; // edi
  int v24; // ecx
  int v25; // esi
  char *v26; // r14
  char v27; // al
  int v28; // eax
  char *v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // xmm0_8
  __int16 v32; // ax
  __int16 v33; // r12
  unsigned __int16 v34; // ax
  __int16 v35; // r12
  unsigned __int16 v36; // r8
  int v37; // r13d
  unsigned int *v38; // r9
  int i; // r10d
  unsigned __int16 *v40; // r14
  unsigned __int16 *v41; // rdi
  int v42; // r11d
  unsigned int v43; // ecx
  unsigned int v44; // r15d
  unsigned int v45; // r10d
  unsigned int v46; // r9d
  __int16 v47; // r8
  unsigned int v48; // edx
  int v49; // edi
  __int64 v50; // rdx
  unsigned int v51; // eax
  unsigned __int16 v52; // ax
  int v53; // [rsp+20h] [rbp-79h]
  int v54; // [rsp+20h] [rbp-79h]
  int v55; // [rsp+24h] [rbp-75h]
  __int16 v56; // [rsp+28h] [rbp-71h]
  char *v59; // [rsp+30h] [rbp-69h]
  char *v60; // [rsp+38h] [rbp-61h]
  _WORD v62[8]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v63[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v64; // [rsp+68h] [rbp-31h] BYREF
  int v65; // [rsp+70h] [rbp-29h]
  char v66[23]; // [rsp+78h] [rbp-21h] BYREF
  char v67; // [rsp+8Fh] [rbp-Ah]

  v8 = 0;
  v9 = v66;
  v56 = 0;
  v10 = 0;
  v55 = 1;
  v11 = 0;
  v53 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( a8 == 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0;
  }
  v17 = a3;
  while ( *a3 <= 0x20u )
  {
    v18 = 0x100002600LL;
    if ( !_bittest64(&v18, (unsigned __int8)*a3) )
      break;
    ++a3;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = *a3++;
            if ( v15 > 5 )
              break;
            if ( v15 == 5 )
            {
              v53 = 1;
              if ( (unsigned __int16)(v19 - 48) > 9u )
                goto LABEL_92;
              v15 = 4;
              goto LABEL_74;
            }
            if ( v15 != 0 )
            {
              switch ( v15 )
              {
                case 1:
                  v11 = 1;
                  if ( (unsigned __int16)(v19 - 49) > 8u )
                  {
                    if ( v19 == ***(char ***)(*(_QWORD *)a8 + 240LL) )
                      goto LABEL_37;
                    if ( ((v19 - 43) & 0xFFFFFFFD) != 0 )
                    {
                      if ( v19 == 48 )
                        goto LABEL_52;
                      if ( v19 <= 0x43u || v19 > 0x45u && (unsigned int)v19 - 100 > 1 )
                        goto LABEL_117;
                      v15 = 6;
                    }
                    else
                    {
LABEL_44:
                      --a3;
                      v15 = 11;
                    }
                  }
                  else
                  {
                    v15 = 3;
                    --a3;
                  }
                  break;
                case 2:
                  if ( (unsigned __int16)(v19 - 49) <= 8u )
                    goto LABEL_46;
                  if ( v19 == ***(char ***)(*(_QWORD *)a8 + 240LL) )
                    goto LABEL_50;
                  if ( v19 != 48 )
                    goto LABEL_92;
LABEL_52:
                  v15 = 1;
                  break;
                case 3:
                  v11 = 1;
                  while ( v19 >= 0x30u && v19 <= 0x39u )
                  {
                    if ( v10 >= 0x19 )
                    {
                      ++v14;
                    }
                    else
                    {
                      ++v10;
                      *v9++ = v19 - 48;
                    }
                    v19 = *a3++;
                  }
                  if ( v19 == ***(char ***)(*(_QWORD *)a8 + 240LL) )
                  {
LABEL_37:
                    v15 = 4;
                  }
                  else
                  {
                    if ( ((v19 - 43) & 0xFFFFFFFD) == 0 )
                      goto LABEL_44;
                    if ( v19 <= 0x43u || v19 > 0x45u && (unsigned int)v19 - 100 > 1 )
                      goto LABEL_117;
LABEL_27:
                    v15 = 6;
                  }
                  break;
                default:
                  v11 = 1;
                  v53 = 1;
                  if ( v10 == 0 )
                  {
                    while ( v19 == 48 )
                    {
                      v19 = *a3;
                      --v14;
                      ++a3;
                    }
                  }
                  while ( v19 >= 0x30u && v19 <= 0x39u )
                  {
                    if ( v10 < 0x19 )
                    {
                      ++v10;
                      *v9++ = v19 - 48;
                      --v14;
                    }
                    v19 = *a3++;
                  }
                  if ( ((v19 - 43) & 0xFFFFFFFD) != 0 )
                  {
                    if ( v19 <= 0x43u || v19 > 0x45u && (unsigned int)v19 - 100 > 1 )
                      goto LABEL_106;
                    goto LABEL_27;
                  }
                  --a3;
                  v15 = 11;
                  break;
              }
            }
            else
            {
              if ( (unsigned __int16)(v19 - 49) <= 8u )
              {
LABEL_46:
                v15 = 3;
                goto LABEL_47;
              }
              if ( v19 == ***(char ***)(*(_QWORD *)a8 + 240LL) )
              {
LABEL_50:
                v15 = 5;
              }
              else
              {
                switch ( v19 )
                {
                  case '+':
                    v15 = 2;
                    v56 = 0;
                    break;
                  case '-':
                    v15 = 2;
                    v56 = 0x8000;
                    break;
                  case '0':
                    goto LABEL_52;
                  default:
                    goto LABEL_69;
                }
              }
            }
          }
          if ( v15 != 6 )
            break;
          v15 = 8;
          v17 = a3 - 2;
          if ( (unsigned __int16)(v19 - 49) <= 8u )
            goto LABEL_90;
          switch ( v19 )
          {
            case '+':
              v15 = 7;
              break;
            case '-':
              goto LABEL_82;
            case '0':
              break;
            default:
LABEL_92:
              v20 = v17;
              goto LABEL_93;
          }
        }
        if ( v15 != 7 )
          break;
        v15 = 8;
        if ( (unsigned __int16)(v19 - 49) > 8u )
        {
          if ( v19 != 48 )
            goto LABEL_92;
        }
        else
        {
LABEL_90:
          v15 = 9;
LABEL_47:
          --a3;
        }
      }
      if ( v15 != 8 )
        break;
      v12 = 1;
      while ( v19 == 48 )
        v19 = *a3++;
      if ( (unsigned __int16)(v19 - 49) > 8u )
      {
LABEL_106:
        v20 = a3 - 1;
        goto LABEL_93;
      }
      v15 = 9;
LABEL_74:
      --a3;
    }
    if ( v15 == 9 )
      break;
    if ( a7 == 0 )
    {
LABEL_69:
      v20 = a3 - 1;
      goto LABEL_93;
    }
    v17 = a3 - 1;
    if ( v19 == 43 )
    {
      v15 = 7;
    }
    else
    {
      if ( v19 != 45 )
        goto LABEL_92;
LABEL_82:
      v55 = -1;
      v15 = 7;
    }
  }
  v12 = 1;
  while ( v19 >= 0x30u && v19 <= 0x39u )
  {
    v13 = v19 + 2 * (5 * v13 - 24);
    if ( v13 > 5200 )
    {
      v13 = 5201;
      break;
    }
    v19 = *a3++;
  }
  while ( v19 >= 0x30u && v19 <= 0x39u )
    v19 = *a3++;
LABEL_117:
  v20 = a3 - 1;
LABEL_93:
  *a2 = v20;
  if ( v11 != 0 )
  {
    if ( v10 > 0x18 )
    {
      if ( v67 >= 5 )
        ++v67;
      --v9;
      v10 = 24;
      ++v14;
    }
    if ( v10 == 0 )
    {
      v21 = 0;
      LOWORD(v22) = 0;
      v23 = 0;
      v24 = 0;
      goto LABEL_189;
    }
    while ( *--v9 == 0 )
    {
      --v10;
      ++v14;
    }
    _mtold12(v66, v10, v63);
    if ( v55 < 0 )
      v13 = -v13;
    v25 = v14 + v13;
    if ( v12 == 0 )
      v25 += a5;
    if ( v53 == 0 )
      v25 -= a6;
    if ( v25 > 5200 )
    {
      v24 = 0;
      v21 = 0;
      LOWORD(v22) = 0x7FFF;
      v8 = 2;
      v23 = 0x80000000;
    }
    else if ( v25 < -5200 )
    {
      v21 = 0;
      LOWORD(v22) = 0;
      v23 = 0;
      v24 = 0;
      v8 = 1;
    }
    else
    {
      v26 = (char *)&unk_1804D7FE0 - 96;
      if ( v25 != 0 )
      {
        if ( v25 < 0 )
        {
          v25 = -v25;
          v26 = (char *)&unk_1804D8140 - 96;
        }
        if ( a4 == 0 )
          LOWORD(v63[0]) = 0;
        while ( v25 != 0 )
        {
          v27 = v25;
          v26 += 84;
          v25 >>= 3;
          v60 = v26;
          v28 = v27 & 7;
          if ( v28 != 0 )
          {
            v29 = &v26[12 * v28];
            v59 = v29;
            if ( *(_WORD *)v29 >= 0x8000u )
            {
              v30 = *((_DWORD *)v29 + 2);
              v31 = *(_QWORD *)v29;
              v29 = (char *)&v64;
              v65 = v30;
              v64 = v31;
              v59 = (char *)&v64;
              *(_DWORD *)((char *)&v64 + 2) = (v31 >> 16) - 1;
            }
            v32 = *((_WORD *)v29 + 5);
            memset(v62, 0, 12);
            v33 = v32;
            v34 = v32 & 0x7FFF;
            v35 = (WORD1(v63[1]) ^ v33) & 0x8000;
            v36 = (WORD1(v63[1]) & 0x7FFF) + v34;
            if ( (WORD1(v63[1]) & 0x7FFF) == 0x7FFF || v34 >= 0x7FFFu || v36 > 0xBFFDu )
            {
LABEL_183:
              v63[0] = 0;
              LODWORD(v63[1]) = v35 != 0 ? -32768 : 2147450880;
              continue;
            }
            if ( v36 <= 0x3FBFu )
              goto LABEL_141;
            if ( (v63[1] & 0x7FFF0000) == 0 )
            {
              ++v36;
              if ( (v63[1] & 0x7FFFFFFF) == 0 && v63[0] == 0 )
              {
                WORD1(v63[1]) = 0;
                continue;
              }
            }
            if ( v34 != 0
              || (++v36, (*((_DWORD *)v29 + 2) & 0x7FFFFFFF) != 0)
              || *((_DWORD *)v29 + 1) != 0
              || *(_DWORD *)v29 != 0 )
            {
              v37 = 0;
              v38 = (unsigned int *)v62;
              for ( i = 5; i > 0; --i )
              {
                v54 = i;
                v40 = (unsigned __int16 *)(v29 + 8);
                v41 = (unsigned __int16 *)v63 + v37;
                do
                {
                  v42 = 0;
                  v43 = *v40 * *v41;
                  v44 = *v38 + v43;
                  if ( v44 < *v38 || v44 < v43 )
                    v42 = 1;
                  *v38 = v44;
                  if ( v42 != 0 )
                    ++*((_WORD *)v38 + 2);
                  ++v41;
                  --v40;
                  --v54;
                }
                while ( v54 > 0 );
                v29 = v59;
                v38 = (unsigned int *)((char *)v38 + 2);
                ++v37;
              }
              v45 = *(_DWORD *)&v62[4];
              v46 = *(_DWORD *)v62;
              v47 = v36 - 16382;
              if ( v47 > 0 )
              {
                do
                {
                  if ( (v45 & 0x80000000) != 0 )
                    break;
                  __SET_PAIR__(v48, v46, 2LL * v46);
                  --v47;
                  v45 = (*(_DWORD *)&v62[2] >> 31) | (2 * v45);
                  *(_DWORD *)v62 = v46;
                  *(_DWORD *)&v62[2] = v48 | (2 * *(_DWORD *)&v62[2]);
                  *(_DWORD *)&v62[4] = v45;
                }
                while ( v47 > 0 );
                if ( v47 > 0 )
                  goto LABEL_170;
              }
              if ( --v47 >= 0 )
                goto LABEL_170;
              v49 = 0;
              v50 = (unsigned __int16)-v47;
              v47 = 0;
              do
              {
                if ( (v62[0] & 1) != 0 )
                  ++v49;
                v51 = v45 << 31;
                v45 >>= 1;
                v46 = (*(_DWORD *)&v62[2] << 31) | (v46 >> 1);
                *(_DWORD *)&v62[2] = v51 | (*(_DWORD *)&v62[2] >> 1);
                *(_DWORD *)v62 = v46;
                --v50;
              }
              while ( v50 != 0 );
              *(_DWORD *)&v62[4] = v45;
              if ( v49 != 0 )
              {
                v52 = v46 | 1;
                v62[0] = v46 | 1;
                v46 = *(_DWORD *)v62;
              }
              else
              {
LABEL_170:
                v52 = v62[0];
              }
              v26 = v60;
              if ( v52 > 0x8000u || (v46 & 0x1FFFF) == 0x18000 )
              {
                if ( *(_DWORD *)&v62[1] == -1 )
                {
                  *(_DWORD *)&v62[1] = 0;
                  if ( *(_DWORD *)&v62[3] == -1 )
                  {
                    *(_DWORD *)&v62[3] = 0;
                    if ( v62[5] == 0xFFFF )
                    {
                      v62[5] = 0x8000;
                      ++v47;
                    }
                    else
                    {
                      ++v62[5];
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)&v62[3];
                  }
                  v45 = *(_DWORD *)&v62[4];
                }
                else
                {
                  ++*(_DWORD *)&v62[1];
                }
              }
              if ( (unsigned __int16)v47 >= 0x7FFFu )
                goto LABEL_183;
              *(_DWORD *)((char *)v63 + 6) = v45;
              LOWORD(v63[0]) = v62[1];
              WORD1(v63[1]) = v35 | v47;
              *(_DWORD *)((char *)v63 + 2) = *(_DWORD *)&v62[2];
            }
            else
            {
LABEL_141:
              memset(v63, 0, 12);
            }
          }
        }
      }
      v21 = v63[0];
      v24 = *(_DWORD *)((char *)v63 + 2);
      v23 = *(_DWORD *)((char *)v63 + 6);
      v22 = HIWORD(LODWORD(v63[1]));
    }
  }
  else
  {
    v21 = 0;
    LOWORD(v22) = 0;
    v23 = 0;
    v24 = 0;
    v8 = 4;
  }
LABEL_189:
  *(_WORD *)(a1 + 10) = v56 | v22;
  *(_WORD *)a1 = v21;
  *(_DWORD *)(a1 + 2) = v24;
  *(_DWORD *)(a1 + 6) = v23;
  return v8;
}
