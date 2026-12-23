void __fastcall __noreturn lockerr_exit(LPCSTR lpMessageText)
{
  if ( (unsigned int)_crtIsPackagedApp() == 0 )
    FatalAppExitA(0, lpMessageText);
  _crtExitProcess(0xFFu);
}
