/* DllEntryPoint @ 0x1027FF73 (RVA 0x27FF73); DllEntryPoint; IDA Hex-Rays 9.5 */
BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    __security_init_cookie();
  return __DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
