// attributes: thunk
DWORD __stdcall GetLongPathNameA(LPCSTR lpszShortPath, LPSTR lpszLongPath, DWORD cchBuffer)
{
  return __imp_GetLongPathNameA(lpszShortPath, lpszLongPath, cchBuffer);
}
