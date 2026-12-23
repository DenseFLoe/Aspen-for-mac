/* RemoveSLMService @ 0x101F6A50 (RVA 0x1F6A50); RemoveSLMService; IDA Hex-Rays 9.5 */
SC_HANDLE __cdecl RemoveSLMService(HWND hWnd)
{
  SC_HANDLE result; // eax
  SC_HANDLE hSCManager; // [esp+0h] [ebp-8h]
  SC_HANDLE hService; // [esp+4h] [ebp-4h]

  result = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
  hSCManager = result;
  if ( result != nullptr )
  {
    hService = OpenServiceA(result, "SLMService", 0x10000u);
    if ( hService != nullptr )
    {
      if ( DeleteService(hService) )
        MessageBoxA(hWnd, "SLM Service removed", "SLM Service", 0x40u);
      else
        MessageBoxA(hWnd, "SLM Service could not be removed", "SLM Service", 0x30u);
      CloseServiceHandle(hService);
    }
    return (SC_HANDLE)CloseServiceHandle(hSCManager);
  }
  return result;
}
