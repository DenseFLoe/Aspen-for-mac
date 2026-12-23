int __fastcall _crtCorExitProcess(unsigned int a1)
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(ProcAddress) = GetModuleHandleExW(0, L"mscoree.dll", &phModule);
  if ( (_DWORD)ProcAddress != 0 )
  {
    ProcAddress = GetProcAddress(phModule, "CorExitProcess");
    if ( ProcAddress != nullptr )
      LODWORD(ProcAddress) = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(a1);
  }
  return (int)ProcAddress;
}
