int __fastcall RemoveSLMService(HWND a1)
{
  SC_HANDLE v1; // rax
  SC_HANDLE hService; // [rsp+20h] [rbp-18h]
  SC_HANDLE hSCManager; // [rsp+28h] [rbp-10h]

  v1 = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
  hSCManager = v1;
  if ( v1 != nullptr )
  {
    hService = OpenServiceA(v1, "SLMService", 0x10000u);
    if ( hService != nullptr )
    {
      if ( DeleteService(hService) )
        MessageBoxA(a1, "SLM Service removed", "SLM Service", 0x40u);
      else
        MessageBoxA(a1, "SLM Service could not be removed", "SLM Service", 0x30u);
      CloseServiceHandle(hService);
    }
    LODWORD(v1) = CloseServiceHandle(hSCManager);
  }
  return (int)v1;
}
