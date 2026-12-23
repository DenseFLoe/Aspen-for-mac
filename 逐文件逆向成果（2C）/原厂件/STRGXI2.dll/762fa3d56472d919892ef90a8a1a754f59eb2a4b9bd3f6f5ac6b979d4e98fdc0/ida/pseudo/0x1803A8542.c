// attributes: thunk
DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR *lpFilePart)
{
  return __imp_GetFullPathNameA(lpFileName, nBufferLength, lpBuffer, lpFilePart);
}
