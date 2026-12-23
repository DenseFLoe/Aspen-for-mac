// attributes: thunk
BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  return __imp_CreateDirectoryW(lpPathName, lpSecurityAttributes);
}
