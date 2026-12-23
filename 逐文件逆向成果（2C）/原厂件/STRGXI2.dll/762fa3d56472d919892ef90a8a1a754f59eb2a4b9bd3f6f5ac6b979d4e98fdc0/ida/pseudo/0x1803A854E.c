// attributes: thunk
BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return __imp_SetFileAttributesW(lpFileName, dwFileAttributes);
}
