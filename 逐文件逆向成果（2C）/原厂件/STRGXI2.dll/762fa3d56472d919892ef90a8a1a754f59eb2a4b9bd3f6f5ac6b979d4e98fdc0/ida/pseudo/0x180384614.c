BOOL __fastcall _crtTerminateProcess(UINT a1)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, a1);
}
