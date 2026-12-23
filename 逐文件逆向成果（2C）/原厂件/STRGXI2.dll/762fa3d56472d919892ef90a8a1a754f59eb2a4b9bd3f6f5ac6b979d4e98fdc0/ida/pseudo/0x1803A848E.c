// attributes: thunk
BOOL __stdcall CopyFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, BOOL bFailIfExists)
{
  return __imp_CopyFileA(lpExistingFileName, lpNewFileName, bFailIfExists);
}
