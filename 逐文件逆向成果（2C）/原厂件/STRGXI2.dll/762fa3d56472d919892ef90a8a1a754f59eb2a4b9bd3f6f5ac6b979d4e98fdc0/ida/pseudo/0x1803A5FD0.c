__int64 __fastcall $I10_OUTPUT(int *a1, int a2, char a3, __int64 a4)
{
  __int16 v4; // r10
  int v6; // r9d
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  __int16 v9; // cx
  char v10; // al
  int v11; // r12d
  unsigned __int16 v12; // r10
  int v13; // r14d
  char *v14; // r9
  int v15; // eax
  int v16; // ecx
  int v17; // r10d
  bool v18; // zf
  unsigned int v19; // r8d
  unsigned int v20; // edx
  char v21; // al
  int v22; // eax
  char *v23; // rsi
  int v24; // eax
  unsigned __int64 v25; // xmm0_8
  __int16 v26; // bx
  unsigned __int16 v27; // cx
  __int16 v28; // bx
  unsigned __int16 v29; // r9
  int v30; // edi
  unsigned int *v31; // rdx
  int v32; // r13d
  unsigned __int16 *v33; // r15
  unsigned __int16 *v34; // r14
  int v35; // r10d
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // r10d
  unsigned int v39; // r8d
  __int16 v40; // r9
  unsigned int v41; // edx
  __int64 v42; // rdx
  int v43; // r9d
  unsigned int v44; // eax
  unsigned __int16 v45; // ax
  bool v46; // cf
  __int16 v47; // r13
  unsigned __int16 v48; // r9
  int v49; // edi
  unsigned int *v50; // rdx
  int v51; // esi
  int *v52; // r14
  unsigned __int16 *v53; // r15
  int v54; // r8d
  unsigned int v55; // ecx
  unsigned int v56; // r10d
  unsigned int v57; // r8d
  unsigned int v58; // r10d
  __int16 v59; // r9
  unsigned int v60; // edx
  int v61; // ebx
  __int64 v62; // rdx
  unsigned int v63; // eax
  unsigned __int16 v64; // ax
  int v65; // r14d
  unsigned int v66; // r9d
  unsigned int v67; // esi
  __int64 v68; // r10
  int v69; // r9d
  unsigned int v70; // ecx
  int v71; // r9d
  int v72; // r10d
  unsigned int v73; // eax
  unsigned int v74; // ecx
  int v75; // r15d
  char *v76; // rdi
  _BYTE *v77; // r10
  unsigned int v78; // eax
  unsigned int v79; // edx
  int v80; // r9d
  unsigned int v81; // ecx
  unsigned int v82; // r8d
  unsigned int v83; // r12d
  int v84; // r9d
  int v85; // ecx
  unsigned int v86; // r14d
  int v87; // eax
  char *v88; // r10
  char v89; // al
  char *v90; // r10
  char v91; // r10
  char v93; // al
  __int16 v94; // [rsp+32h] [rbp-67h]
  __int16 v95; // [rsp+38h] [rbp-61h]
  char *v96; // [rsp+40h] [rbp-59h]
  int v97; // [rsp+48h] [rbp-51h]
  int v99; // [rsp+50h] [rbp-49h]
  __int64 v100; // [rsp+58h] [rbp-41h]
  char *v102; // [rsp+68h] [rbp-31h]
  _WORD v103[8]; // [rsp+70h] [rbp-29h] BYREF
  _WORD v104[6]; // [rsp+80h] [rbp-19h] BYREF
  int v105; // [rsp+90h] [rbp-9h]
  int v106; // [rsp+94h] [rbp-5h]
  int v107; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int64 v108; // [rsp+A0h] [rbp+7h] BYREF
  int v109; // [rsp+A8h] [rbp+Fh]

  v4 = *((_WORD *)a1 + 4);
  v6 = *a1;
  v7 = 1;
  v8 = a1[1];
  v9 = v4 & 0x8000;
  v10 = 32;
  v11 = 0;
  v12 = v4 & 0x7FFF;
  v100 = a4;
  v105 = -858993460;
  v106 = -858993460;
  v107 = 1073466572;
  v94 = v9;
  if ( v9 != 0 )
    *(_BYTE *)(a4 + 2) = 45;
  else
    *(_BYTE *)(a4 + 2) = 32;
  if ( v12 != 0 )
  {
    if ( v12 != 0x7FFF )
      goto LABEL_29;
    *(_WORD *)a4 = 1;
    if ( (v8 != 0x80000000 || v6 != 0) && (v8 & 0x40000000) == 0 )
    {
      if ( strcpy_s((char *)(a4 + 4), 0x16u, "1#SNAN") != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
LABEL_27:
      *(_BYTE *)(a4 + 3) = 6;
      return 0;
    }
    if ( v9 != 0 && v8 == -1073741824 )
    {
      if ( v6 == 0 )
      {
        if ( strcpy_s((char *)(a4 + 4), 0x16u, "1#IND") != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
LABEL_25:
        *(_BYTE *)(a4 + 3) = 5;
        return 0;
      }
    }
    else if ( v8 == 0x80000000 && v6 == 0 )
    {
      if ( strcpy_s((char *)(a4 + 4), 0x16u, "1#INF") != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      goto LABEL_25;
    }
    if ( strcpy_s((char *)(a4 + 4), 0x16u, "1#QNAN") != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    goto LABEL_27;
  }
  if ( v8 == 0 && v6 == 0 )
  {
    if ( v9 == (__int16)0x8000 )
      v10 = 45;
    goto LABEL_9;
  }
LABEL_29:
  *(_DWORD *)&v104[1] = v6;
  v104[5] = v12;
  v13 = 5;
  v14 = (char *)&unk_1804D7FE0 - 96;
  *(_DWORD *)&v104[3] = v8;
  v104[0] = 0;
  v15 = 19728 * v12 - 323162868;
  v99 = 5;
  v16 = (int)(v15 + 77 * (HIBYTE(v12) + 2 * HIBYTE(v8))) >> 16;
  v95 = v16;
  v17 = -(__int16)((unsigned int)(v15 + 77 * (HIBYTE(v12) + 2 * HIBYTE(v8))) >> 16);
  if ( v17 != 0 )
  {
    v18 = false;
    if ( v17 < 0 )
    {
      v17 = -v17;
      v14 = (char *)&unk_1804D8140 - 96;
      v18 = v17 == 0;
    }
    if ( !v18 )
    {
      v19 = *(_DWORD *)&v104[2];
      v20 = *(_DWORD *)v104;
      while ( 1 )
      {
        v21 = v17;
        v14 += 84;
        v17 >>= 3;
        v97 = v17;
        v96 = v14;
        v22 = v21 & 7;
        if ( v22 != 0 )
          break;
LABEL_89:
        if ( v17 == 0 )
        {
          a4 = v100;
          LOWORD(v16) = v95;
          goto LABEL_92;
        }
      }
      v23 = &v14[12 * v22];
      v102 = v23;
      if ( *(_WORD *)v23 >= 0x8000u )
      {
        v24 = *((_DWORD *)v23 + 2);
        v25 = *(_QWORD *)v23;
        v23 = (char *)&v108;
        v109 = v24;
        v108 = v25;
        v102 = (char *)&v108;
        *(_DWORD *)((char *)&v108 + 2) = (v25 >> 16) - 1;
      }
      v26 = *((_WORD *)v23 + 5);
      v27 = v26 & 0x7FFF;
      memset(v103, 0, 12);
      v28 = (v104[5] ^ v26) & 0x8000;
      v29 = (v104[5] & 0x7FFF) + v27;
      if ( (v104[5] & 0x7FFF) == 0x7FFF || v27 >= 0x7FFFu || v29 > 0xBFFDu )
      {
        v46 = v28 != 0;
      }
      else
      {
        if ( v29 <= 0x3FBFu )
        {
LABEL_41:
          *(_QWORD *)&v104[2] = 0;
LABEL_87:
          v20 = 0;
          v19 = 0;
          *(_DWORD *)v104 = 0;
          goto LABEL_88;
        }
        if ( (v104[5] & 0x7FFF) == 0 )
        {
          ++v29;
          if ( (*(_DWORD *)&v104[4] & 0x7FFFFFFF) == 0 && v19 == 0 && v20 == 0 )
          {
            v104[5] = 0;
LABEL_88:
            v14 = v96;
            goto LABEL_89;
          }
        }
        if ( v27 == 0 )
        {
          ++v29;
          if ( (*((_DWORD *)v23 + 2) & 0x7FFFFFFF) == 0 && *((_DWORD *)v23 + 1) == 0 && *(_DWORD *)v23 == 0 )
            goto LABEL_41;
        }
        v30 = 5;
        v31 = (unsigned int *)v103;
        do
        {
          v32 = v30;
          v33 = (unsigned __int16 *)(v23 + 8);
          v34 = &v104[v11];
          do
          {
            v35 = 0;
            v36 = *v33 * *v34;
            v37 = *v31 + v36;
            if ( v37 < *v31 || v37 < v36 )
              v35 = 1;
            *v31 = v37;
            if ( v35 != 0 )
              ++*((_WORD *)v31 + 2);
            --v32;
            ++v34;
            --v33;
          }
          while ( v32 > 0 );
          v23 = v102;
          --v30;
          v31 = (unsigned int *)((char *)v31 + 2);
          ++v11;
        }
        while ( v30 > 0 );
        v38 = *(_DWORD *)&v103[4];
        v39 = *(_DWORD *)v103;
        v40 = v29 - 16382;
        v11 = 0;
        if ( v40 > 0 )
        {
          do
          {
            if ( (v38 & 0x80000000) != 0 )
              break;
            __SET_PAIR__(v41, v39, 2LL * v39);
            --v40;
            v38 = (*(_DWORD *)&v103[2] >> 31) | (2 * v38);
            *(_DWORD *)v103 = v39;
            *(_DWORD *)&v103[2] = v41 | (2 * *(_DWORD *)&v103[2]);
            *(_DWORD *)&v103[4] = v38;
          }
          while ( v40 > 0 );
          if ( v40 > 0 )
            goto LABEL_71;
        }
        if ( --v40 >= 0 )
          goto LABEL_71;
        v42 = (unsigned __int16)-v40;
        v43 = 0;
        do
        {
          if ( (v103[0] & 1) != 0 )
            ++v43;
          v44 = v38 << 31;
          v38 >>= 1;
          v39 = (*(_DWORD *)&v103[2] << 31) | (v39 >> 1);
          *(_DWORD *)&v103[2] = v44 | (*(_DWORD *)&v103[2] >> 1);
          *(_DWORD *)v103 = v39;
          --v42;
        }
        while ( v42 != 0 );
        v18 = v43 == 0;
        v40 = 0;
        *(_DWORD *)&v103[4] = v38;
        if ( v18 )
        {
LABEL_71:
          v45 = v103[0];
        }
        else
        {
          v45 = v39 | 1;
          v103[0] = v39 | 1;
          v39 = *(_DWORD *)v103;
        }
        if ( v45 > 0x8000u || (v39 & 0x1FFFF) == 0x18000 )
        {
          if ( *(_DWORD *)&v103[1] == -1 )
          {
            *(_DWORD *)&v103[1] = 0;
            if ( *(_DWORD *)&v103[3] == -1 )
            {
              *(_DWORD *)&v103[3] = 0;
              if ( v103[5] == 0xFFFF )
              {
                v103[5] = 0x8000;
                ++v40;
              }
              else
              {
                ++v103[5];
              }
            }
            else
            {
              ++*(_DWORD *)&v103[3];
            }
            v38 = *(_DWORD *)&v103[4];
          }
          else
          {
            ++*(_DWORD *)&v103[1];
          }
        }
        v13 = 5;
        if ( (unsigned __int16)v40 < 0x7FFFu )
        {
          *(_DWORD *)&v104[3] = v38;
          v17 = v97;
          v104[0] = v103[1];
          *(_DWORD *)&v104[1] = *(_DWORD *)&v103[2];
          v19 = *(_DWORD *)&v104[2];
          v20 = *(_DWORD *)v104;
          v104[5] = v28 | v40;
          goto LABEL_88;
        }
        v17 = v97;
        v46 = v28 != 0;
      }
      *(_DWORD *)&v104[2] = 0;
      *(_DWORD *)&v104[4] = v46 ? -32768 : 2147450880;
      goto LABEL_87;
    }
  }
  v19 = *(_DWORD *)&v104[2];
  v20 = *(_DWORD *)v104;
LABEL_92:
  if ( v104[5] >= 0x3FFFu )
  {
    v95 = v16 + 1;
    memset(v103, 0, 12);
    v47 = (v104[5] ^ HIWORD(v107)) & 0x8000;
    v48 = (v104[5] & 0x7FFF) + (HIWORD(v107) & 0x7FFF);
    if ( (v104[5] & 0x7FFF) == 0x7FFF || (HIWORD(v107) & 0x7FFF) == 0x7FFF || v48 > 0xBFFDu )
    {
      *(_DWORD *)&v104[4] = ((v104[5] ^ HIWORD(v107)) & 0x8000u) != 0 ? -32768 : 2147450880;
    }
    else
    {
      if ( v48 > 0x3FBFu )
      {
        if ( (v104[5] & 0x7FFF) == 0 )
        {
          ++v48;
          if ( (*(_DWORD *)&v104[4] & 0x7FFFFFFF) == 0 && v19 == 0 && v20 == 0 )
          {
            v104[5] = 0;
            goto LABEL_143;
          }
        }
        if ( (v107 & 0x7FFF0000) != 0 || (++v48, (v107 & 0x7FFFFFFF) != 0) || v106 != 0 || v105 != 0 )
        {
          v49 = 0;
          v50 = (unsigned int *)v103;
          do
          {
            v51 = v13;
            v52 = &v107;
            v53 = &v104[v49];
            do
            {
              v54 = 0;
              v55 = *v53 * *(unsigned __int16 *)v52;
              v56 = *v50 + v55;
              if ( v56 < *v50 || v56 < v55 )
                v54 = 1;
              *v50 = v56;
              if ( v54 != 0 )
                ++*((_WORD *)v50 + 2);
              --v51;
              ++v53;
              v52 = (int *)((char *)v52 - 2);
            }
            while ( v51 > 0 );
            v13 = v99 - 1;
            v50 = (unsigned int *)((char *)v50 + 2);
            ++v49;
            v99 = v13;
          }
          while ( v13 > 0 );
          a4 = v100;
          v57 = *(_DWORD *)&v103[4];
          v58 = *(_DWORD *)v103;
          v59 = v48 - 16382;
          if ( v59 > 0 )
          {
            do
            {
              if ( (v57 & 0x80000000) != 0 )
                break;
              __SET_PAIR__(v60, v58, 2LL * v58);
              --v59;
              v57 = (*(_DWORD *)&v103[2] >> 31) | (2 * v57);
              *(_DWORD *)v103 = v58;
              *(_DWORD *)&v103[2] = v60 | (2 * *(_DWORD *)&v103[2]);
              *(_DWORD *)&v103[4] = v57;
            }
            while ( v59 > 0 );
            if ( v59 > 0 )
              goto LABEL_127;
          }
          if ( --v59 >= 0 )
            goto LABEL_127;
          v61 = 0;
          v62 = (unsigned __int16)-v59;
          v59 = 0;
          do
          {
            if ( (v103[0] & 1) != 0 )
              ++v61;
            v63 = v57 << 31;
            v57 >>= 1;
            v58 = (*(_DWORD *)&v103[2] << 31) | (v58 >> 1);
            *(_DWORD *)&v103[2] = v63 | (*(_DWORD *)&v103[2] >> 1);
            *(_DWORD *)v103 = v58;
            --v62;
          }
          while ( v62 != 0 );
          v18 = v61 == 0;
          a4 = v100;
          *(_DWORD *)&v103[4] = v57;
          if ( v18 )
          {
LABEL_127:
            v64 = v103[0];
          }
          else
          {
            v64 = v58 | 1;
            v103[0] = v58 | 1;
            v58 = *(_DWORD *)v103;
          }
          if ( v64 > 0x8000u || (v58 & 0x1FFFF) == 0x18000 )
          {
            if ( *(_DWORD *)&v103[1] == -1 )
            {
              *(_DWORD *)&v103[1] = 0;
              if ( *(_DWORD *)&v103[3] == -1 )
              {
                *(_DWORD *)&v103[3] = 0;
                if ( v103[5] == 0xFFFF )
                {
                  v103[5] = 0x8000;
                  ++v59;
                }
                else
                {
                  ++v103[5];
                }
              }
              else
              {
                ++*(_DWORD *)&v103[3];
              }
              v57 = *(_DWORD *)&v103[4];
            }
            else
            {
              ++*(_DWORD *)&v103[1];
            }
          }
          if ( (unsigned __int16)v59 < 0x7FFFu )
          {
            *(_DWORD *)&v104[3] = v57;
            v104[0] = v103[1];
            v104[5] = v47 | v59;
            *(_DWORD *)&v104[1] = *(_DWORD *)&v103[2];
            v19 = *(_DWORD *)&v104[2];
            v20 = *(_DWORD *)v104;
          }
          else
          {
            v19 = 0;
            v20 = 0;
            *(_DWORD *)&v104[4] = v47 != 0 ? -32768 : 2147450880;
          }
          goto LABEL_143;
        }
      }
      *(_DWORD *)&v104[4] = 0;
    }
    v20 = 0;
    v19 = 0;
  }
LABEL_143:
  v65 = a2;
  *(_WORD *)a4 = v95;
  if ( (a3 & 1) == 0 || (v65 = v95 + a2) > 0 )
  {
    v66 = *(_DWORD *)&v104[4];
    v104[5] = 0;
    v67 = v104[4];
    v68 = 8;
    if ( v65 > 21 )
      v65 = 21;
    v69 = HIWORD(v66) - 16382;
    do
    {
      v70 = v19 >> 31;
      v19 = (v20 >> 31) | (2 * v19);
      v67 = v70 | (2 * v67);
      v20 *= 2;
      --v68;
    }
    while ( v68 != 0 );
    *(_DWORD *)&v104[2] = v19;
    *(_DWORD *)v104 = v20;
    if ( v69 < 0 )
    {
      v71 = -v69;
      v72 = (unsigned __int8)v71;
      if ( (_BYTE)v71 != 0 )
      {
        do
        {
          v73 = v67 << 31;
          v74 = v19 << 31;
          --v72;
          v67 >>= 1;
          v19 = v73 | (v19 >> 1);
          v20 = v74 | (v20 >> 1);
        }
        while ( v72 > 0 );
        *(_DWORD *)&v104[2] = v19;
        *(_DWORD *)v104 = v20;
      }
    }
    v75 = v65 + 1;
    v76 = (char *)(a4 + 4);
    v77 = (_BYTE *)(a4 + 4);
    if ( v65 + 1 > 0 )
    {
      while ( 1 )
      {
        v78 = v20;
        v79 = 2 * v20;
        v108 = *(_QWORD *)v104;
        v80 = (v19 >> 31) | (2 * v67);
        v81 = (v78 >> 31) | (2 * v19);
        v82 = (v79 >> 31) | (2 * v81);
        v79 *= 2;
        v83 = *(_DWORD *)v104 + v79;
        v84 = (v81 >> 31) | (2 * v80);
        if ( *(_DWORD *)v104 + v79 < v79 || v83 < *(_DWORD *)v104 )
        {
          v85 = 0;
          if ( v82 + 1 < v82 || v82 == -1 )
            v85 = 1;
          ++v82;
          if ( v85 != 0 )
            ++v84;
        }
        v86 = v82 + HIDWORD(v108);
        if ( v82 + HIDWORD(v108) < v82 || v86 < HIDWORD(v108) )
          ++v84;
        v20 = 2 * v83;
        v19 = (v83 >> 31) | (2 * v86);
        --v75;
        *(_DWORD *)v104 = 2 * v83;
        *(_DWORD *)&v104[2] = v19;
        *(_DWORD *)&v104[4] = (v86 >> 31) | (2 * (v67 + v84));
        v87 = HIBYTE(*(_DWORD *)&v104[4]);
        HIBYTE(v104[5]) = 0;
        *v77++ = v87 + 48;
        if ( v75 <= 0 )
          break;
        v67 = *(_DWORD *)&v104[4];
      }
    }
    v88 = v77 - 1;
    v89 = *v88;
    v90 = v88 - 1;
    if ( v89 < 53 )
    {
      while ( v90 >= v76 && *v90 == 48 )
        --v90;
      if ( v90 < v76 )
      {
        v93 = 32;
        *(_WORD *)a4 = 0;
        *(_BYTE *)(a4 + 3) = 1;
        if ( v94 == (__int16)0x8000 )
          v93 = 45;
        *(_BYTE *)(a4 + 2) = v93;
        *v76 = 48;
        goto LABEL_10;
      }
    }
    else
    {
      while ( v90 >= v76 && *v90 == 57 )
        *v90-- = 48;
      if ( v90 < v76 )
      {
        ++v90;
        ++*(_WORD *)a4;
      }
      ++*v90;
    }
    v91 = (_BYTE)v90 - a4 - 3;
    *(_BYTE *)(a4 + 3) = v91;
    *(_BYTE *)(v91 + a4 + 4) = 0;
    return v7;
  }
  v10 = 32;
  if ( v94 == (__int16)0x8000 )
    v10 = 45;
LABEL_9:
  *(_WORD *)a4 = 0;
  *(_BYTE *)(a4 + 2) = v10;
  *(_WORD *)(a4 + 3) = 12289;
LABEL_10:
  *(_BYTE *)(a4 + 5) = 0;
  return v7;
}
