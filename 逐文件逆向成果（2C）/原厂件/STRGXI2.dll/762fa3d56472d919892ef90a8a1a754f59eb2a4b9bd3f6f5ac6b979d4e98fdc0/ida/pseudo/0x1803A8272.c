// attributes: thunk
BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return __imp_GetFileVersionInfoA(lptstrFilename, dwHandle, dwLen, lpData);
}
