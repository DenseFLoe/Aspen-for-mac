// attributes: thunk
BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  return __imp_CreateDirectoryA(lpPathName, lpSecurityAttributes);
}
