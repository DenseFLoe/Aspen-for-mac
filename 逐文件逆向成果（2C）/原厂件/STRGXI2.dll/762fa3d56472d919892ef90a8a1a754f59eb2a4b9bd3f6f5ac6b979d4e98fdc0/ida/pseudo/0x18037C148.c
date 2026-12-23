__int64 __fastcall read_nolock(unsigned int a1, WCHAR *a2, DWORD a3)
{
  int v4; // edi
  int v5; // r8d
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // r14
  char v11; // al
  int v12; // esi
  char v13; // dl
  CHAR *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  CHAR *v17; // r12
  CHAR v18; // cl
  CHAR v19; // cl
  CHAR v20; // cl
  __int64 v21; // rcx
  DWORD LastError; // eax
  unsigned int v23; // ebx
  DWORD v24; // edx
  __int64 v25; // rcx
  char v26; // al
  char v27; // al
  CHAR *v28; // rbx
  CHAR *v29; // r12
  CHAR v30; // al
  __int64 v31; // rcx
  char v32; // al
  char *v33; // rbx
  int i; // edx
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // al
  char v38; // al
  CHAR *v39; // r12
  int v40; // ebx
  int v41; // eax
  DWORD v42; // eax
  bool v43; // zf
  char *v44; // r8
  CHAR *v45; // r9
  CHAR *v46; // rdx
  __int16 v47; // ax
  char v49; // al
  CHAR *v50; // rbx
  CHAR *v51; // r12
  __int16 v52; // ax
  __int64 v53; // rcx
  char v54; // al
  __int16 v55; // [rsp+30h] [rbp-28h] BYREF
  DWORD NumberOfCharsRead; // [rsp+34h] [rbp-24h] BYREF
  int v57; // [rsp+38h] [rbp-20h]
  DWORD Mode[2]; // [rsp+40h] [rbp-18h] BYREF
  DWORD v59; // [rsp+48h] [rbp-10h]
  char Buffer; // [rsp+B0h] [rbp+58h] BYREF
  CHAR *v63; // [rsp+B8h] [rbp+60h]

  v4 = 0;
  v5 = a1;
  v57 = -2;
  Mode[0] = 0;
  v59 = a3;
  if ( a1 == -2 )
  {
    *_doserrno() = 0;
    *errno() = 9;
    return 0xFFFFFFFFLL;
  }
  if ( (a1 & 0x80000000) != 0
    || a1 >= dword_18057C290
    || (v7 = a1 & 0x1F,
        v8 = (__int64)(int)a1 >> 5,
        v9 = qword_18054FEF0[v8],
        v10 = 88 * v7,
        ((v11 = *(_BYTE *)(v9 + 88 * v7 + 8)) & 1) == 0) )
  {
    *_doserrno() = 0;
    *errno() = 9;
    goto LABEL_155;
  }
  if ( a3 > 0x7FFFFFFF )
    goto LABEL_7;
  v12 = 0;
  if ( a3 == 0 || (v11 & 2) != 0 )
    return 0;
  if ( a2 == nullptr )
    goto LABEL_7;
  v13 = (char)(2 * *(_BYTE *)(v9 + v10 + 56)) >> 1;
  LOBYTE(v63) = v13;
  if ( v13 != 1 )
  {
    if ( v13 != 2 )
    {
LABEL_15:
      v14 = (CHAR *)a2;
      goto LABEL_22;
    }
    if ( (a3 & 1) == 0 )
    {
      a3 &= ~1u;
      goto LABEL_15;
    }
    goto LABEL_7;
  }
  if ( (a3 & 1) != 0 )
  {
LABEL_7:
    *_doserrno() = 0;
    *errno() = 22;
LABEL_155:
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  a3 >>= 1;
  if ( a3 < 4 )
    a3 = 4;
  v14 = (CHAR *)malloc_crt(a3);
  if ( v14 == nullptr )
  {
    *errno() = 12;
    *_doserrno() = 8;
    return 0xFFFFFFFFLL;
  }
  v15 = lseeki64_nolock(a1, 0, 1);
  v13 = (char)v63;
  v5 = a1;
  *(_QWORD *)(qword_18054FEF0[v8] + v10 + 64) = v15;
LABEL_22:
  v16 = qword_18054FEF0[v8];
  v17 = v14;
  if ( (*(_BYTE *)(v16 + v10 + 8) & 0x48) != 0 )
  {
    v18 = *(_BYTE *)(v16 + v10 + 9);
    if ( v18 != 10 && a3 != 0 )
    {
      *v14 = v18;
      --a3;
      v17 = v14 + 1;
      v12 = 1;
      *(_BYTE *)(qword_18054FEF0[v8] + v10 + 9) = 10;
      if ( v13 != 0 )
      {
        v19 = *(_BYTE *)(qword_18054FEF0[v8] + v10 + 57);
        if ( v19 != 10 && a3 != 0 )
        {
          *v17 = v19;
          --a3;
          v17 = v14 + 2;
          v12 = 2;
          *(_BYTE *)(qword_18054FEF0[v8] + v10 + 57) = 10;
          if ( v13 == 1 )
          {
            v20 = *(_BYTE *)(qword_18054FEF0[v8] + v10 + 58);
            if ( v20 != 10 && a3 != 0 )
            {
              *v17 = v20;
              v17 = v14 + 3;
              v12 = 3;
              --a3;
              *(_BYTE *)(qword_18054FEF0[v8] + v10 + 58) = 10;
            }
          }
        }
      }
    }
  }
  if ( isatty(v5) == 0
    || *(char *)((v21 = qword_18054FEF0[v8]) + v10 + 8) >= 0
    || (Mode[0] = GetConsoleMode(*(HANDLE *)(v21 + v10), Mode), Mode[0] == 0)
    || (_BYTE)v63 != 2 )
  {
    if ( !ReadFile(*(HANDLE *)(qword_18054FEF0[v8] + v10), v17, a3, &NumberOfCharsRead, nullptr)
      || (v24 = NumberOfCharsRead, (NumberOfCharsRead & 0x80000000) != 0)
      || (int)NumberOfCharsRead > (unsigned __int64)a3 )
    {
      LastError = GetLastError();
      if ( LastError == 5 )
      {
        *errno() = 9;
        *_doserrno() = 5;
        goto LABEL_39;
      }
      if ( LastError == 109 )
      {
        v23 = 0;
        goto LABEL_113;
      }
      goto LABEL_38;
    }
    goto LABEL_44;
  }
  if ( ReadConsoleW(*(HANDLE *)(qword_18054FEF0[v8] + v10), v17, a3 >> 1, &NumberOfCharsRead, nullptr) )
  {
    v24 = 2 * NumberOfCharsRead;
    NumberOfCharsRead *= 2;
LABEL_44:
    v12 += v24;
    v25 = qword_18054FEF0[v8];
    v26 = *(_BYTE *)(v25 + v10 + 8);
    if ( v26 >= 0 )
      goto LABEL_112;
    if ( (_BYTE)v63 != 2 )
    {
      if ( v24 != 0 && *v14 == 10 )
        v27 = v26 | 4;
      else
        v27 = v26 & 0xFB;
      *(_BYTE *)(v25 + v10 + 8) = v27;
      v28 = v14;
      v29 = v14;
      *(_QWORD *)Mode = &v14[v12];
      if ( (unsigned __int64)v14 < *(_QWORD *)Mode )
      {
        do
        {
          v30 = *v29;
          if ( *v29 == 26 )
          {
            v31 = qword_18054FEF0[v8];
            v32 = *(_BYTE *)(v31 + v10 + 8);
            if ( (v32 & 0x40) != 0 )
              *v28++ = *v29;
            else
              *(_BYTE *)(v31 + v10 + 8) = v32 | 2;
            break;
          }
          if ( v30 == 13 )
          {
            if ( (unsigned __int64)v29 < *(_QWORD *)Mode - 1LL )
            {
              if ( v29[1] != 10 )
              {
                ++v29;
LABEL_68:
                *v28 = 13;
LABEL_69:
                ++v28;
                continue;
              }
              v29 += 2;
              goto LABEL_66;
            }
            ++v29;
            if ( !ReadFile(*(HANDLE *)(qword_18054FEF0[v8] + v10), &Buffer, 1u, &NumberOfCharsRead, nullptr)
              && GetLastError() != 0
              || NumberOfCharsRead == 0 )
            {
              goto LABEL_68;
            }
            if ( (*(_BYTE *)(qword_18054FEF0[v8] + v10 + 8) & 0x48) != 0 )
            {
              if ( Buffer != 10 )
              {
                *v28 = 13;
                *(_BYTE *)(qword_18054FEF0[v8] + v10 + 9) = Buffer;
                goto LABEL_69;
              }
LABEL_66:
              *v28 = 10;
              goto LABEL_69;
            }
            if ( v28 == v14 && Buffer == 10 )
              goto LABEL_66;
            lseeki64_nolock(a1, -1, 1);
            if ( Buffer != 10 )
              goto LABEL_68;
          }
          else
          {
            *v28++ = v30;
            ++v29;
          }
        }
        while ( (unsigned __int64)v29 < *(_QWORD *)Mode );
      }
      v12 = (_DWORD)v28 - (_DWORD)v14;
      if ( (_BYTE)v63 == 1 && v12 != 0 )
      {
        v33 = v28 - 1;
        if ( *v33 < 0 )
        {
          for ( i = 1; byte_1804D6E90[(unsigned __int8)*v33] == 0 && i <= 4 && v33 >= v14; ++i )
            --v33;
          v35 = (unsigned __int8)*v33;
          if ( byte_1804D6E90[v35] == 0 )
          {
            *errno() = 42;
            goto LABEL_39;
          }
          if ( byte_1804D6E90[v35] + 1 == i )
          {
            LODWORD(v33) = i + (_DWORD)v33;
          }
          else
          {
            v36 = qword_18054FEF0[v8];
            if ( (*(_BYTE *)(v36 + v10 + 8) & 0x48) != 0 )
            {
              ++v33;
              *(_BYTE *)(v36 + v10 + 9) = v35;
              if ( i >= 2 )
              {
                v37 = *v33++;
                *(_BYTE *)(qword_18054FEF0[v8] + v10 + 57) = v37;
              }
              if ( i == 3 )
              {
                v38 = *v33;
                LODWORD(v33) = (_DWORD)v33 + 1;
                *(_BYTE *)(qword_18054FEF0[v8] + v10 + 58) = v38;
              }
              LODWORD(v33) = (_DWORD)v33 - i;
            }
            else
            {
              lseeki64_nolock(a1, -i, 1);
            }
          }
        }
        else
        {
          LODWORD(v33) = (_DWORD)v33 + 1;
        }
        v39 = (CHAR *)a2;
        v40 = (_DWORD)v33 - (_DWORD)v14;
        v41 = MultiByteToWideChar(0xFDE9u, 0, v14, v40, a2, v59 >> 1);
        v12 = v41;
        if ( v41 != 0 )
        {
          v43 = v41 == v40;
          v23 = v57;
          LOBYTE(v4) = !v43;
          v12 = 2 * v41;
          *(_DWORD *)(qword_18054FEF0[v8] + v10 + 72) = v4;
        }
        else
        {
          v42 = GetLastError();
          dosmaperr(v42);
          v23 = 0xFFFFFFFF;
        }
        goto $error_return$159;
      }
LABEL_112:
      v23 = v57;
      goto LABEL_113;
    }
    if ( Mode[0] != 0 )
    {
      v44 = v14;
      v45 = v14;
      v46 = &v14[2 * (v12 / 2)];
      if ( v14 < v46 )
      {
        while ( 1 )
        {
          v47 = *(_WORD *)v45;
          if ( *(_WORD *)v45 == 26 )
            break;
          if ( v47 == 13 )
          {
            if ( v45 < v46 - 2 )
            {
              v45 += 2;
              if ( *(_WORD *)v45 == 10 )
                *(_WORD *)v44 = 10;
              else
                *(_WORD *)v44 = 13;
              v44 += 2;
            }
          }
          else
          {
            *(_WORD *)v44 = v47;
            v44 += 2;
            v45 += 2;
          }
          if ( v45 >= v46 )
            goto LABEL_111;
        }
        *(_BYTE *)(qword_18054FEF0[v8] + v10 + 8) |= 2u;
      }
LABEL_111:
      v12 = 2 * ((v44 - v14) >> 1);
      goto LABEL_112;
    }
    if ( v24 != 0 && *(_WORD *)v14 == 10 )
      v49 = v26 | 4;
    else
      v49 = v26 & 0xFB;
    *(_BYTE *)(v25 + v10 + 8) = v49;
    v50 = v14;
    v51 = v14;
    v63 = &v14[v12];
    if ( v14 >= v63 )
    {
LABEL_148:
      v12 = (_DWORD)v50 - (_DWORD)v14;
      goto LABEL_112;
    }
    while ( 1 )
    {
      v52 = *(_WORD *)v51;
      if ( *(_WORD *)v51 == 26 )
      {
        v53 = qword_18054FEF0[v8];
        v54 = *(_BYTE *)(v53 + v10 + 8);
        if ( (v54 & 0x40) != 0 )
        {
          *(_WORD *)v50 = *(_WORD *)v51;
          LODWORD(v50) = (_DWORD)v50 + 2;
        }
        else
        {
          *(_BYTE *)(v53 + v10 + 8) = v54 | 2;
        }
        goto LABEL_148;
      }
      if ( v52 == 13 )
      {
        if ( v51 < v63 - 2 )
        {
          if ( *((_WORD *)v51 + 1) != 10 )
          {
            v51 += 2;
LABEL_141:
            *(_WORD *)v50 = 13;
LABEL_142:
            v50 += 2;
            goto LABEL_143;
          }
          v51 += 4;
          goto LABEL_139;
        }
        v51 += 2;
        if ( !ReadFile(*(HANDLE *)(qword_18054FEF0[v8] + v10), &v55, 2u, &NumberOfCharsRead, nullptr)
          && GetLastError() != 0
          || NumberOfCharsRead == 0 )
        {
          goto LABEL_141;
        }
        if ( (*(_BYTE *)(qword_18054FEF0[v8] + v10 + 8) & 0x48) != 0 )
        {
          if ( v55 != 10 )
          {
            *(_WORD *)v50 = 13;
            *(_BYTE *)(qword_18054FEF0[v8] + v10 + 9) = v55;
            *(_BYTE *)(qword_18054FEF0[v8] + v10 + 57) = HIBYTE(v55);
            *(_BYTE *)(qword_18054FEF0[v8] + v10 + 58) = 10;
            goto LABEL_142;
          }
LABEL_139:
          *(_WORD *)v50 = 10;
          goto LABEL_142;
        }
        if ( v50 == v14 && v55 == 10 )
          goto LABEL_139;
        lseeki64_nolock(a1, -2, 1);
        if ( v55 != 10 )
          goto LABEL_141;
      }
      else
      {
        *(_WORD *)v50 = v52;
        v50 += 2;
        v51 += 2;
      }
LABEL_143:
      if ( v51 >= v63 )
        goto LABEL_148;
    }
  }
  LastError = GetLastError();
LABEL_38:
  dosmaperr(LastError);
LABEL_39:
  v23 = 0xFFFFFFFF;
LABEL_113:
  v39 = (CHAR *)a2;
$error_return$159:
  if ( v14 != v39 )
    free(v14);
  if ( v23 == -2 )
    return (unsigned int)v12;
  return v23;
}
