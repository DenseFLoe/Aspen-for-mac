// attributes: thunk
BOOL __stdcall GetCommState(HANDLE hFile, LPDCB lpDCB)
{
  return __imp_GetCommState(hFile, lpDCB);
}
