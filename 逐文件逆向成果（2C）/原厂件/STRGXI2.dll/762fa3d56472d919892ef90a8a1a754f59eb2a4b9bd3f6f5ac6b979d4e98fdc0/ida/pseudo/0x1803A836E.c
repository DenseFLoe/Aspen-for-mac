// attributes: thunk
BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindNextFileW(hFindFile, lpFindFileData);
}
