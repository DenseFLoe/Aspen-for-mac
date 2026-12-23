void __fastcall __noreturn _crtExitProcess(UINT uExitCode)
{
  _crtCorExitProcess(uExitCode);
  ExitProcess(uExitCode);
}
