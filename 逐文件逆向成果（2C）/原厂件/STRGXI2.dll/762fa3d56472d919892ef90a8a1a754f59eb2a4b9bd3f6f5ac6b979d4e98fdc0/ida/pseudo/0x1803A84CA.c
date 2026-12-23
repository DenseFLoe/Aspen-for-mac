// attributes: thunk
BOOL __stdcall GetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  return __imp_GetCommTimeouts(hFile, lpCommTimeouts);
}
