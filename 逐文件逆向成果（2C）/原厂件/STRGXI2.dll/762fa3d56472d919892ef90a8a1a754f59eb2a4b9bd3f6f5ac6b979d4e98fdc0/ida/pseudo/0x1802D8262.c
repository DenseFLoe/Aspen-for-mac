// attributes: thunk
DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  return __imp_GetTempPathA(nBufferLength, lpBuffer);
}
