// attributes: thunk
HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindFirstFileW(lpFileName, lpFindFileData);
}
