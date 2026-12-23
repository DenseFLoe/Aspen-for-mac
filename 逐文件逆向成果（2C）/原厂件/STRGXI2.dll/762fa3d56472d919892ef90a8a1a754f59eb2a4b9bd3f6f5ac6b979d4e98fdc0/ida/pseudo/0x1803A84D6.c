// attributes: thunk
BOOL __stdcall SetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  return __imp_SetCommTimeouts(hFile, lpCommTimeouts);
}
