__int64 __fastcall __crtGetLocaleInfoA_stat(
        struct localeinfo_struct *a1,
        const wchar_t *a2,
        LCTYPE a3,
        char *a4,
        int a5)
{
  UINT v7; // r14d
  unsigned int v9; // edi
  int LocaleInfo; // eax
  __int64 v11; // rsi
  size_t v13; // rcx
  __int64 v14; // rax
  void *v15; // rsp
  WCHAR *v16; // rbx
  WCHAR *v17; // rax
  __int64 v18; // [rsp+0h] [rbp-40h] BYREF
  LPSTR lpMultiByteStr; // [rsp+20h] [rbp-20h]
  int cbMultiByte; // [rsp+28h] [rbp-18h]
  LPCCH lpDefaultChar; // [rsp+30h] [rbp-10h]
  LPBOOL lpUsedDefaultChar; // [rsp+38h] [rbp-8h]
  __int64 v23; // [rsp+40h] [rbp+0h] BYREF

  v7 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v9 = 0;
  LocaleInfo = _crtGetLocaleInfoEx((__int64)a2, a3, nullptr, 0);
  v11 = LocaleInfo;
  if ( LocaleInfo == 0 )
    return 0;
  if ( LocaleInfo <= 0
    || 0xFFFFFFFFFFFFFFE0uLL / LocaleInfo < 2
    || 2LL * LocaleInfo + 16 <= (unsigned __int64)(2LL * LocaleInfo) )
  {
    v16 = nullptr;
  }
  else
  {
    v13 = 2LL * LocaleInfo + 16;
    if ( v13 > 0x400 )
    {
      v17 = (WCHAR *)malloc(v13);
      v16 = v17;
      if ( v17 == nullptr )
        goto LABEL_15;
      *(_DWORD *)v17 = 56797;
    }
    else
    {
      v14 = 2LL * LocaleInfo + 31;
      if ( 2 * v11 + 31 < (unsigned __int64)(2 * v11 + 16) )
        v14 = 0xFFFFFFFFFFFFFF0LL;
      v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
      v16 = (WCHAR *)&v23;
      if ( &v18 == (__int64 *)-64LL )
        return 0;
      LODWORD(v23) = 52428;
    }
    v16 += 8;
  }
LABEL_15:
  if ( v16 == nullptr )
    return 0;
  if ( _crtGetLocaleInfoEx((__int64)a2, a3, v16, v11) != 0 )
  {
    lpUsedDefaultChar = nullptr;
    lpDefaultChar = nullptr;
    if ( a5 != 0 )
    {
      cbMultiByte = a5;
      lpMultiByteStr = a4;
    }
    else
    {
      cbMultiByte = 0;
      lpMultiByteStr = nullptr;
    }
    v9 = WideCharToMultiByte(v7, 0, v16, -1, lpMultiByteStr, cbMultiByte, lpDefaultChar, lpUsedDefaultChar);
  }
  if ( *((_DWORD *)v16 - 4) == 56797 )
    free(v16 - 8);
  return v9;
}
