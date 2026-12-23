// attributes: thunk
DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  return __imp_GetFileSize(hFile, lpFileSizeHigh);
}
