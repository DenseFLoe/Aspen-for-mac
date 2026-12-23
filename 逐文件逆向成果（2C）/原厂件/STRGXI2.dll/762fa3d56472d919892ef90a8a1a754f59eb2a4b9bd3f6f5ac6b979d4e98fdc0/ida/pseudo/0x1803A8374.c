// attributes: thunk
BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return __imp_CopyFileW(lpExistingFileName, lpNewFileName, bFailIfExists);
}
