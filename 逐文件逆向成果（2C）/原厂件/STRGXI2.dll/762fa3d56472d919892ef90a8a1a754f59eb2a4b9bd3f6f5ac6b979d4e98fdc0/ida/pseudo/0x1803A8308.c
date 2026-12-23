// attributes: thunk
DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
{
  return __imp_GetEnvironmentVariableA(lpName, lpBuffer, nSize);
}
