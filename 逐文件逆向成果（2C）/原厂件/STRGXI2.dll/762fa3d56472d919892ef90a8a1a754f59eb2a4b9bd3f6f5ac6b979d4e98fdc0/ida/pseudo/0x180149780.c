__int64 __fastcall sub_180149780(LPCCH lpMultiByteStr, LPCCH a2)
{
  int cchWideChar; // r14d
  _WORD *lpWideCharStr; // rbx
  _WORD *v6; // rdi
  __int64 i; // rcx
  int v9; // eax
  __int64 v10; // rbp
  wchar_t *v11; // rsi
  __int64 v12; // rcx
  wchar_t *v13; // rdi
  unsigned int v14; // edi

  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  lpWideCharStr = malloc(2LL * (cchWideChar + 1));
  if ( lpWideCharStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( cchWideChar != -1 )
  {
    v6 = lpWideCharStr;
    for ( i = cchWideChar + 1; i != 0; --i )
      *v6++ = 0;
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0
    || (v9 = MultiByteToWideChar(0xFDE9u, 0, a2, -1, nullptr, 0),
        v10 = v9,
        (v11 = (wchar_t *)malloc(2LL * (v9 + 1))) == nullptr) )
  {
    free(lpWideCharStr);
    return 0xFFFFFFFFLL;
  }
  v12 = v10;
  if ( (_DWORD)v10 != 0 )
  {
    v13 = v11;
    while ( v12 != 0 )
    {
      *v13++ = 0;
      --v12;
    }
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, a2, -1, v11, v10) != 0 )
  {
    v14 = wrename(lpWideCharStr, v11);
    free(lpWideCharStr);
    free(v11);
    return v14;
  }
  else
  {
    free(lpWideCharStr);
    free(v11);
    return 0xFFFFFFFFLL;
  }
}
