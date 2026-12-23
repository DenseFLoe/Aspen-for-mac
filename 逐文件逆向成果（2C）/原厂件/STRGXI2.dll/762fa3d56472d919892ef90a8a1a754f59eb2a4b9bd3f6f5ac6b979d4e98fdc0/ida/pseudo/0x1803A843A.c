// attributes: thunk
BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
{
  return __imp_GetComputerNameA(lpBuffer, nSize);
}
