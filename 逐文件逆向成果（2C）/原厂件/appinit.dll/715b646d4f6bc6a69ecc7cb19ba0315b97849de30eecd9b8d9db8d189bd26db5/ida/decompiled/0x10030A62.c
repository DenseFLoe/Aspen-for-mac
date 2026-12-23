BOOL __cdecl sub_10030A62(LPVOID lpTlsValue)
{
  DWORD v1; // eax

  v1 = dwTlsIndex;
  if ( dwTlsIndex == -1 )
  {
    v1 = TlsAlloc();
    dwTlsIndex = v1;
  }
  return TlsSetValue(v1, lpTlsValue);
}
