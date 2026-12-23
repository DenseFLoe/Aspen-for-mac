// attributes: thunk
BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  return __imp_SetFileAttributesA(lpFileName, dwFileAttributes);
}
