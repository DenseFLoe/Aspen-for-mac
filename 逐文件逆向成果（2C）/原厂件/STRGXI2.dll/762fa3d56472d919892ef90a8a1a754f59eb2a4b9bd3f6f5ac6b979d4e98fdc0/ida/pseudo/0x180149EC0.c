HANDLE __fastcall sub_180149EC0(
        LPCCH lpMultiByteStr,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  int cchWideChar; // r14d
  WCHAR *lpWideCharStr; // rax
  WCHAR *v13; // rbx
  WCHAR *v14; // rdi
  __int64 i; // rcx
  HANDLE FileW; // rdi

  cchWideChar = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  lpWideCharStr = (WCHAR *)malloc(2LL * (cchWideChar + 1));
  v13 = lpWideCharStr;
  if ( lpWideCharStr == nullptr )
    return nullptr;
  if ( cchWideChar != -1 )
  {
    v14 = lpWideCharStr;
    for ( i = cchWideChar + 1; i != 0; --i )
      *v14++ = 0;
  }
  if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar) == 0 )
  {
    free(v13);
    return nullptr;
  }
  FileW = CreateFileW(
            v13,
            dwDesiredAccess,
            dwShareMode,
            lpSecurityAttributes,
            dwCreationDisposition,
            dwFlagsAndAttributes,
            hTemplateFile);
  free(v13);
  return FileW;
}
