void __cdecl try_cor_exit_process(unsigned int a1)
{
  FARPROC ProcAddress; // eax
  HMODULE phModule; // [esp+0h] [ebp-4h] BYREF

  phModule = nullptr;
  if ( GetModuleHandleExW(0, L"mscoree.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "CorExitProcess");
    if ( ProcAddress != nullptr )
      ((void (__thiscall *)(FARPROC, unsigned int))ProcAddress)(ProcAddress, a1);
  }
  if ( phModule != nullptr )
    FreeLibrary(phModule);
}
