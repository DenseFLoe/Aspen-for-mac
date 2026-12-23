__int64 __fastcall sub_18014A6B0(LPCCH lpMultiByteStr, LPCCH a2, BOOL bFailIfExists)
{
  int v6; // eax
  int v7; // edi
  int cchWideChar; // r14d
  __int64 v9; // rsi
  _WORD *lpWideCharStr; // rbx
  _WORD *v11; // rdi
  __int64 i; // rcx
  int v14; // eax
  __int64 v15; // rbp
  WCHAR *v16; // rsi
  __int64 v17; // rcx
  WCHAR *v18; // rdi
  unsigned int v19; // edi

  v6 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v7 = v6 + 1;
  cchWideChar = v6;
  v9 = v6 + 1;
  lpWideCharStr = malloc(2 * v9);
  if ( lpWideCharStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( v7 != 0 )
  {
    v11 = lpWideCharStr;
    for ( i = v9; i != 0; --i )
      *v11++ = 0;
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0
    || (v14 = MultiByteToWideChar(0xFDE9u, 0, a2, -1, nullptr, 0),
        v15 = v14,
        (v16 = (WCHAR *)malloc(2LL * (v14 + 1))) == nullptr) )
  {
    free(lpWideCharStr);
    return 0xFFFFFFFFLL;
  }
  v17 = v15;
  if ( (_DWORD)v15 != 0 )
  {
    v18 = v16;
    while ( v17 != 0 )
    {
      *v18++ = 0;
      --v17;
    }
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, a2, -1, v16, v15) != 0 )
  {
    v19 = CopyFileW(lpWideCharStr, v16, bFailIfExists);
    free(lpWideCharStr);
    free(v16);
    return v19;
  }
  else
  {
    free(lpWideCharStr);
    free(v16);
    return 0xFFFFFFFFLL;
  }
}
