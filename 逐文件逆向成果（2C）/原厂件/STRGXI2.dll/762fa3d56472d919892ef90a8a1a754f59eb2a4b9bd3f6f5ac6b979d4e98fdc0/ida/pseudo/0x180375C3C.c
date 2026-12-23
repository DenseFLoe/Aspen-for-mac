__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v7; // eax
  unsigned int v8; // edi

  if ( fdwReason == 0 && _proc_attached == 0 )
    return 0;
  if ( fdwReason - 1 <= 1 && (unsigned int)CRT_INIT((__int64)hinstDLL, fdwReason, (__int64)lpvReserved) == 0 )
    return 0;
  v7 = DllMain(hinstDLL, fdwReason, lpvReserved);
  v8 = v7;
  if ( fdwReason == 1 && !v7 )
  {
    DllMain(hinstDLL, 0, lpvReserved);
    CRT_INIT((__int64)hinstDLL, 0, (__int64)lpvReserved);
  }
  if ( fdwReason == 0 || fdwReason == 3 )
    v8 &= -((unsigned int)CRT_INIT((__int64)hinstDLL, fdwReason, (__int64)lpvReserved) != 0);
  return v8;
}
