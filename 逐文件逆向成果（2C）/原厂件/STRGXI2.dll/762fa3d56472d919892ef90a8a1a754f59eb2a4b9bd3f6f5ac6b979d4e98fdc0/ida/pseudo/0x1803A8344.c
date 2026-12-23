// attributes: thunk
DWORD __stdcall GetCurrentDirectoryW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  return __imp_GetCurrentDirectoryW(nBufferLength, lpBuffer);
}
