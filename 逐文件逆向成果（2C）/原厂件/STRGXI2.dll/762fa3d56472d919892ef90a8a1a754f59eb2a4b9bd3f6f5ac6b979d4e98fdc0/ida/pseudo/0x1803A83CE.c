// attributes: thunk
BOOL __stdcall MoveFileExA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, DWORD dwFlags)
{
  return __imp_MoveFileExA(lpExistingFileName, lpNewFileName, dwFlags);
}
