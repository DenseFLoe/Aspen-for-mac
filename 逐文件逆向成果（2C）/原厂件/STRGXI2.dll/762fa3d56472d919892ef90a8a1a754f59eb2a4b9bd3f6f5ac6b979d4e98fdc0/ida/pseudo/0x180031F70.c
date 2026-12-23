__int64 __fastcall sub_180031F70(LPCCH lpMultiByteStr, struct _stat64i32 *Stat)
{
  int cchWideChar; // r14d
  _WORD *lpWideCharStr; // rbx
  _WORD *v6; // rdi
  __int64 i; // rcx
  unsigned int v9; // edi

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
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    free(lpWideCharStr);
    return 0xFFFFFFFFLL;
  }
  v9 = wstat64i32(lpWideCharStr, Stat);
  free(lpWideCharStr);
  return v9;
}
