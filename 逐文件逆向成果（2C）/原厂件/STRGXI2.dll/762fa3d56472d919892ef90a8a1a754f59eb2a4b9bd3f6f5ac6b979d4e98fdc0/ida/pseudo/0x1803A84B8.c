// attributes: thunk
BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  return __imp_ClearCommError(hFile, lpErrors, lpStat);
}
