__int64 __fastcall __crtLCMapStringA_stat(
        struct localeinfo_struct *a1,
        const wchar_t *a2,
        unsigned int a3,
        const char *a4,
        int cbMultiByte,
        WCHAR *lpMultiByteStr,
        int a7,
        UINT CodePage,
        int a9)
{
  int v9; // ebx
  WCHAR *v10; // rdi
  int v13; // r10d
  const char *v14; // rax
  UINT v15; // r14d
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // r15
  size_t v20; // rcx
  __int64 v21; // rax
  void *v22; // rsp
  WCHAR *v23; // rax
  const wchar_t *v24; // r12
  int v25; // eax
  size_t v26; // rcx
  __int64 v27; // rax
  void *v28; // rsp
  const WCHAR *v29; // rbx
  WCHAR *v30; // rax
  _BYTE v31[32]; // [rsp+0h] [rbp-40h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-20h]
  int cchWideChar; // [rsp+28h] [rbp-18h]
  LPCCH lpDefaultChar; // [rsp+30h] [rbp-10h]
  LPBOOL lpUsedDefaultChar; // [rsp+38h] [rbp-8h]
  const wchar_t *v36; // [rsp+40h] [rbp+0h] BYREF

  v9 = cbMultiByte;
  v10 = nullptr;
  v36 = a2;
  if ( cbMultiByte > 0 )
  {
    v13 = cbMultiByte;
    v14 = a4;
    while ( 1 )
    {
      --v13;
      if ( *v14 == 0 )
        break;
      ++v14;
      if ( v13 == 0 )
      {
        v13 = -1;
        break;
      }
    }
    v9 = cbMultiByte - v13;
    if ( cbMultiByte - v13 - 1 >= cbMultiByte )
      v9 = cbMultiByte - v13 - 1;
  }
  v15 = CodePage;
  LODWORD(v16) = 0;
  if ( CodePage == 0 )
    v15 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v17 = MultiByteToWideChar(v15, a9 != 0 ? 9 : 1, a4, v9, nullptr, 0);
  v18 = v17;
  if ( v17 == 0 )
    return 0;
  if ( v17 > 0 && 0xFFFFFFFFFFFFFFE0uLL / v17 >= 2 && 2LL * v17 + 16 > (unsigned __int64)(2LL * v17) )
  {
    v20 = 2LL * v17 + 16;
    if ( v20 > 0x400 )
    {
      v23 = (WCHAR *)malloc(v20);
      v10 = v23;
      if ( v23 == nullptr )
        goto LABEL_23;
      *(_DWORD *)v23 = 56797;
    }
    else
    {
      v21 = 2LL * v17 + 31;
      if ( 2 * v18 + 31 < (unsigned __int64)(2 * v18 + 16) )
        v21 = 0xFFFFFFFFFFFFFF0LL;
      v22 = alloca(v21 & 0xFFFFFFFFFFFFFFF0uLL);
      v10 = (WCHAR *)&v36;
      if ( v31 == (_BYTE *)-64LL )
        return 0;
      LODWORD(v36) = 52428;
    }
    v10 += 8;
  }
LABEL_23:
  if ( v10 == nullptr )
    return 0;
  if ( MultiByteToWideChar(v15, 1u, a4, v9, v10, v18) != 0 )
  {
    v24 = v36;
    v25 = _crtLCMapStringEx(v36, a3, v10, (unsigned int)v18, 0, 0);
    v16 = v25;
    if ( v25 != 0 )
    {
      if ( (a3 & 0x400) != 0 )
      {
        if ( a7 != 0 && v25 <= a7 )
          _crtLCMapStringEx(v24, a3, v10, (unsigned int)v18, lpMultiByteStr, a7);
        goto LABEL_50;
      }
      if ( v25 <= 0 || 0xFFFFFFFFFFFFFFE0uLL / v25 < 2 || 2LL * v25 + 16 <= (unsigned __int64)(2LL * v25) )
      {
        v29 = nullptr;
      }
      else
      {
        v26 = 2LL * v25 + 16;
        if ( v26 > 0x400 )
        {
          v30 = (WCHAR *)malloc(v26);
          v29 = v30;
          if ( v30 == nullptr )
            goto LABEL_42;
          *(_DWORD *)v30 = 56797;
        }
        else
        {
          v27 = 2LL * v25 + 31;
          if ( 2 * v16 + 31 < (unsigned __int64)(2 * v16 + 16) )
            v27 = 0xFFFFFFFFFFFFFF0LL;
          v28 = alloca(v27 & 0xFFFFFFFFFFFFFFF0uLL);
          v29 = (const WCHAR *)&v36;
          if ( v31 == (_BYTE *)-64LL )
            goto LABEL_50;
          LODWORD(v36) = 52428;
        }
        v29 += 8;
      }
LABEL_42:
      if ( v29 != nullptr )
      {
        if ( (unsigned int)_crtLCMapStringEx(v24, a3, v10, (unsigned int)v18, v29, v16) != 0 )
        {
          lpUsedDefaultChar = nullptr;
          lpDefaultChar = nullptr;
          if ( a7 != 0 )
          {
            cchWideChar = a7;
            lpWideCharStr = lpMultiByteStr;
          }
          else
          {
            cchWideChar = 0;
            lpWideCharStr = nullptr;
          }
          LODWORD(v16) = WideCharToMultiByte(
                           v15,
                           0,
                           v29,
                           v16,
                           (LPSTR)lpWideCharStr,
                           cchWideChar,
                           lpDefaultChar,
                           lpUsedDefaultChar);
        }
        if ( *((_DWORD *)v29 - 4) == 56797 )
          free((void *)(v29 - 8));
      }
    }
  }
LABEL_50:
  if ( *((_DWORD *)v10 - 4) == 56797 )
    free(v10 - 8);
  return (unsigned int)v16;
}
