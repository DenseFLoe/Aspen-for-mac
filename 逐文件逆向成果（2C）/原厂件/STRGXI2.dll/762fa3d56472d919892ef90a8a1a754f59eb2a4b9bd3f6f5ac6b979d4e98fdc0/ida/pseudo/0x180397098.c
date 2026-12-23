__int64 __fastcall __crtGetStringTypeA_stat(
        struct localeinfo_struct *a1,
        DWORD a2,
        const char *a3,
        int a4,
        unsigned __int16 *lpCharType,
        UINT CodePage,
        int a7)
{
  UINT v7; // r14d
  unsigned int StringTypeW; // edi
  int v12; // eax
  __int64 cchWideChar; // rsi
  size_t v15; // rcx
  __int64 v16; // rax
  void *v17; // rsp
  __int64 *lpWideCharStr; // rbx
  __int64 *v19; // rax
  int v20; // eax
  __int64 v21; // [rsp+0h] [rbp-30h] BYREF
  __int64 v22; // [rsp+30h] [rbp+0h] BYREF

  v7 = CodePage;
  StringTypeW = 0;
  if ( CodePage == 0 )
    v7 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v12 = MultiByteToWideChar(v7, a7 != 0 ? 9 : 1, a3, a4, nullptr, 0);
  cchWideChar = v12;
  if ( v12 == 0 )
    return 0;
  if ( v12 <= 0 || (unsigned __int64)v12 > 0x7FFFFFFFFFFFFFF0LL || 2LL * v12 + 16 <= (unsigned __int64)(2LL * v12) )
  {
    lpWideCharStr = nullptr;
  }
  else
  {
    v15 = 2LL * v12 + 16;
    if ( v15 > 0x400 )
    {
      v19 = (__int64 *)malloc(v15);
      lpWideCharStr = v19;
      if ( v19 == nullptr )
        goto LABEL_17;
      *(_DWORD *)v19 = 56797;
    }
    else
    {
      v16 = 2LL * v12 + 31;
      if ( 2 * cchWideChar + 31 < (unsigned __int64)(2 * cchWideChar + 16) )
        v16 = 0xFFFFFFFFFFFFFF0LL;
      v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
      lpWideCharStr = &v22;
      if ( &v21 == (__int64 *)-48LL )
        return 0;
      LODWORD(v22) = 52428;
    }
    lpWideCharStr += 2;
  }
LABEL_17:
  if ( lpWideCharStr == nullptr )
    return 0;
  memset(lpWideCharStr, 0, 2 * cchWideChar);
  v20 = MultiByteToWideChar(v7, 1u, a3, a4, (LPWSTR)lpWideCharStr, cchWideChar);
  if ( v20 != 0 )
    StringTypeW = GetStringTypeW(a2, (LPCWCH)lpWideCharStr, v20, lpCharType);
  if ( *((_DWORD *)lpWideCharStr - 4) == 56797 )
    free(lpWideCharStr - 2);
  return StringTypeW;
}
