__int64 __fastcall sub_18014A510(LPCCH lpMultiByteStr)
{
  int cchWideChar; // r14d
  _WORD *lpWideCharStr; // rbx
  __int64 v4; // rcx
  _WORD *v5; // rdi
  unsigned int v7; // edi

  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  lpWideCharStr = malloc(2LL * (cchWideChar + 1));
  if ( lpWideCharStr == nullptr )
    return 0xFFFFFFFFLL;
  if ( cchWideChar != -1 )
  {
    v4 = cchWideChar + 1;
    v5 = lpWideCharStr;
    while ( v4 != 0 )
    {
      *v5++ = 0;
      --v4;
    }
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    free(lpWideCharStr);
    return 0xFFFFFFFFLL;
  }
  v7 = RemoveDirectoryW(lpWideCharStr);
  free(lpWideCharStr);
  return v7;
}
