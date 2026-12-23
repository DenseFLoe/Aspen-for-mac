// attributes: thunk
BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return __imp_MoveFileExW(lpExistingFileName, lpNewFileName, dwFlags);
}
