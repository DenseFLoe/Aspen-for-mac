// attributes: thunk
DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  return __imp_GetFullPathNameW(lpFileName, nBufferLength, lpBuffer, lpFilePart);
}
