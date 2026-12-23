// attributes: thunk
DWORD __stdcall GetLogicalDriveStringsA(DWORD nBufferLength, LPSTR lpBuffer)
{
  return __imp_GetLogicalDriveStringsA(nBufferLength, lpBuffer);
}
