__int64 __fastcall write_nolock(int a1, const char *a2, unsigned int a3)
{
  __int64 v3; // r15
  DWORD v6; // ebx
  DWORD LastError; // esi
  __int64 v9; // rcx
  __int64 v10; // r13
  char v11; // r12
  char v12; // r12
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdi
  BOOL v18; // edi
  const char *v19; // rdi
  DWORD v20; // eax
  CHAR v21; // cl
  __int64 v22; // rdx
  CHAR v23; // al
  size_t v24; // r8
  CHAR *v25; // rdx
  signed int v26; // r13d
  int v27; // eax
  BOOL v28; // r13d
  char v29; // al
  __int64 v30; // rcx
  const char *v31; // r12
  int v32; // r13d
  CHAR *v33; // rdi
  unsigned __int64 k; // rcx
  CHAR v35; // al
  bool v36; // zf
  WCHAR *v37; // r12
  int v38; // r13d
  CHAR *v39; // rdi
  unsigned __int64 j; // rcx
  __int16 v41; // ax
  WCHAR *v42; // rcx
  unsigned __int64 i; // rdx
  WCHAR v44; // ax
  int v45; // edi
  int v46; // r13d
  int v47; // [rsp+40h] [rbp-C0h]
  WCHAR WideCharStr[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h]
  DWORD v50; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h]
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp-A0h] BYREF
  DWORD Mode; // [rsp+64h] [rbp-9Ch] BYREF
  UINT CodePage; // [rsp+68h] [rbp-98h]
  CHAR MultiByteStr[20]; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR v56[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v57[1584]; // [rsp+100h] [rbp+0h] BYREF
  CHAR Buffer[5120]; // [rsp+730h] [rbp+630h] BYREF

  v3 = a3;
  v47 = 0;
  v6 = 0;
  LastError = 0;
  if ( a3 == 0 )
    return 0;
  if ( a2 == nullptr
    || (v49 = (__int64)a1 >> 5,
        v9 = qword_18054FEF0[v49],
        v10 = 88LL * (a1 & 0x1F),
        v11 = *(_BYTE *)(v10 + v9 + 56),
        v51 = v10,
        (unsigned __int8)((v12 = (char)(2 * v11) >> 1) - 1) <= 1u)
    && (a3 & 1) != 0 )
  {
    *_doserrno() = 0;
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
  if ( (*(_BYTE *)(v10 + v9 + 8) & 0x20) != 0 )
    lseeki64_nolock((unsigned int)a1, 0, 2);
  v13 = isatty(a1);
  v17 = v49;
  if ( v13 != 0 && *(char *)(v10 + qword_18054FEF0[v49] + 8) < 0 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(getptd(v15, v14, v16) + 192) + 312LL) == 0;
    if ( GetConsoleMode(*(HANDLE *)(v10 + qword_18054FEF0[v49]), &Mode) )
    {
      if ( !v18 || v12 != 0 )
      {
        v19 = a2;
        CodePage = GetConsoleCP();
        v20 = 0;
        WideCharStr[0] = 0;
        NumberOfBytesWritten = 0;
        if ( (_DWORD)v3 != 0 )
        {
          while ( 1 )
          {
            if ( v12 != 0 )
            {
              if ( (unsigned __int8)(v12 - 1) <= 1u )
              {
                WideCharStr[0] = *(_WORD *)v19;
                v28 = WideCharStr[0] == 10;
                v19 += 2;
                if ( putwch_nolock(WideCharStr[0]) != WideCharStr[0] )
                  goto LABEL_43;
                v6 += 2;
                if ( v28 )
                {
                  WideCharStr[0] = 13;
                  if ( putwch_nolock(0xDu) != 13 )
                    goto LABEL_43;
                  ++v6;
                  ++v47;
                }
              }
LABEL_38:
              v10 = v51;
              goto LABEL_39;
            }
            v21 = *v19;
            v10 = v51;
            LOBYTE(v20) = *v19 == 10;
            Mode = v20;
            v22 = qword_18054FEF0[v49];
            if ( *(_DWORD *)(v51 + v22 + 80) != 0 )
              break;
            if ( isleadbyte(v21) == 0 )
            {
              v24 = 1;
              v25 = (CHAR *)v19;
LABEL_24:
              if ( mbtowc(WideCharStr, v25, v24) == -1 )
                goto LABEL_45;
              goto LABEL_25;
            }
            if ( (__int64)&a2[v3 - (_QWORD)v19] <= 1 )
            {
              v29 = *v19;
              ++v6;
              v17 = v49;
              *(_BYTE *)(v10 + qword_18054FEF0[v49] + 76) = v29;
              *(_DWORD *)(v10 + qword_18054FEF0[v17] + 80) = 1;
              goto LABEL_46;
            }
            if ( mbtowc(WideCharStr, v19, 2u) == -1 )
              goto LABEL_45;
            ++v19;
LABEL_25:
            ++v19;
            v26 = WideCharToMultiByte(CodePage, 0, WideCharStr, 1, MultiByteStr, 5, nullptr, nullptr);
            if ( v26 == 0 )
              goto LABEL_44;
            if ( !WriteFile(*(HANDLE *)(v51 + qword_18054FEF0[v49]), MultiByteStr, v26, &NumberOfBytesWritten, nullptr) )
              goto LABEL_43;
            v27 = v47;
            v6 = v47 + (_DWORD)v19 - (_DWORD)a2;
            if ( (int)NumberOfBytesWritten < v26 )
            {
              v10 = v51;
              v17 = v49;
              goto LABEL_47;
            }
            if ( Mode == 0 )
              goto LABEL_38;
            MultiByteStr[0] = 13;
            v10 = v51;
            if ( !WriteFile(*(HANDLE *)(v51 + qword_18054FEF0[v49]), MultiByteStr, 1u, &NumberOfBytesWritten, nullptr) )
              goto LABEL_42;
            if ( (int)NumberOfBytesWritten < 1 )
              goto LABEL_45;
            ++v47;
            ++v6;
LABEL_39:
            if ( (int)v19 - (int)a2 >= (unsigned int)v3 )
              goto LABEL_45;
            v20 = 0;
          }
          v23 = *(_BYTE *)(v51 + v22 + 76);
          MultiByteStr[1] = v21;
          MultiByteStr[0] = v23;
          *(_DWORD *)(v51 + v22 + 80) = 0;
          v24 = 2;
          v25 = MultiByteStr;
          goto LABEL_24;
        }
        v17 = v49;
        goto LABEL_97;
      }
      v17 = v49;
    }
    else
    {
      v17 = v49;
    }
  }
  v30 = qword_18054FEF0[v17];
  if ( *(char *)(v10 + v30 + 8) >= 0 )
  {
    if ( WriteFile(*(HANDLE *)(v10 + v30), a2, v3, &v50, nullptr) )
      v6 = v50;
    else
      LastError = GetLastError();
    v27 = 0;
    goto LABEL_47;
  }
  LastError = 0;
  if ( v12 != 0 )
  {
    v36 = v12 == 2;
    v37 = (WCHAR *)a2;
    if ( !v36 )
    {
      if ( (_DWORD)v3 == 0 )
        goto LABEL_97;
      while ( 1 )
      {
        v42 = v56;
        for ( i = 0; i < 0x6A8; i += 2LL )
        {
          if ( (int)v37 - (int)a2 >= (unsigned int)v3 )
            break;
          v44 = *v37++;
          if ( v44 == 10 )
          {
            *v42++ = 13;
            i += 2LL;
          }
          *v42++ = v44;
        }
        v45 = 0;
        v46 = WideCharToMultiByte(
                0xFDE9u,
                0,
                v56,
                (int)((_DWORD)v42 - ((unsigned int)v57 - 128)) / 2,
                Buffer,
                3413,
                nullptr,
                nullptr);
        if ( v46 == 0 )
          break;
        while ( WriteFile(*(HANDLE *)(v51 + qword_18054FEF0[v49]), &Buffer[v45], v46 - v45, &v50, nullptr) )
        {
          v45 += v50;
          if ( v46 <= v45 )
            goto LABEL_87;
        }
        LastError = GetLastError();
LABEL_87:
        if ( v46 <= v45 )
        {
          v6 = (_DWORD)v37 - (_DWORD)a2;
          if ( (int)v37 - (int)a2 < (unsigned int)v3 )
            continue;
        }
        goto LABEL_44;
      }
LABEL_43:
      LastError = GetLastError();
LABEL_44:
      v10 = v51;
      goto LABEL_45;
    }
    if ( (_DWORD)v3 == 0 )
      goto LABEL_97;
    while ( 1 )
    {
      v38 = v47;
      v39 = Buffer;
      for ( j = 0; j < 0x13FE; j += 2LL )
      {
        if ( (int)v37 - (int)a2 >= (unsigned int)v3 )
          break;
        v41 = *v37++;
        if ( v41 == 10 )
        {
          *(_WORD *)v39 = 13;
          v38 += 2;
          v39 += 2;
          j += 2LL;
        }
        *(_WORD *)v39 = v41;
        v39 += 2;
      }
      v47 = v38;
      v10 = v51;
      if ( !WriteFile(
              *(HANDLE *)(v51 + qword_18054FEF0[v49]),
              Buffer,
              (_DWORD)v39 - ((unsigned int)v57 + 1584),
              &v50,
              nullptr) )
        break;
      v6 += v50;
      if ( (int)v50 < v39 - Buffer || (int)v37 - (int)a2 >= (unsigned int)v3 )
        goto LABEL_45;
    }
  }
  else
  {
    v31 = a2;
    if ( (_DWORD)v3 == 0 )
      goto LABEL_97;
    while ( 1 )
    {
      v32 = v47;
      v33 = Buffer;
      for ( k = 0; k < 0x13FF; ++k )
      {
        if ( (int)v31 - (int)a2 >= (unsigned int)v3 )
          break;
        v35 = *v31++;
        if ( v35 == 10 )
        {
          *v33 = 13;
          ++v32;
          ++v33;
          ++k;
        }
        *v33++ = v35;
      }
      v47 = v32;
      v10 = v51;
      if ( !WriteFile(
              *(HANDLE *)(v51 + qword_18054FEF0[v49]),
              Buffer,
              (_DWORD)v33 - ((unsigned int)v57 + 1584),
              &v50,
              nullptr) )
        break;
      v6 += v50;
      if ( (int)v50 < v33 - Buffer || (int)v31 - (int)a2 >= (unsigned int)v3 )
        goto LABEL_45;
    }
  }
LABEL_42:
  LastError = GetLastError();
LABEL_45:
  v17 = v49;
LABEL_46:
  v27 = v47;
LABEL_47:
  if ( v6 == 0 )
  {
    if ( LastError != 0 )
    {
      if ( LastError == 5 )
      {
        *errno() = 9;
        *_doserrno() = 5;
      }
      else
      {
        dosmaperr(LastError);
      }
      return 0xFFFFFFFFLL;
    }
LABEL_97:
    if ( (*(_BYTE *)(v10 + qword_18054FEF0[v17] + 8) & 0x40) != 0 && *a2 == 26 )
      return 0;
    *errno() = 28;
    *_doserrno() = 0;
    return 0xFFFFFFFFLL;
  }
  return v6 - v27;
}
