// attributes: thunk
BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return __imp_TlsSetValue(dwTlsIndex, lpTlsValue);
}
