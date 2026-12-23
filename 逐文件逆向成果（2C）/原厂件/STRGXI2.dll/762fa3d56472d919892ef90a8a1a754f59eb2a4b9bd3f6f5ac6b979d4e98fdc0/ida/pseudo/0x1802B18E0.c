BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( (unsigned int)sub_18025ABC0(hinstDLL, fdwReason) == 0 )
    return false;
  if ( fdwReason == 1 )
  {
    sub_1802B63B0(&unk_1804EE430, &off_180474DC0, hinstDLL, &unk_1803DD318);
    DisableThreadLibraryCalls(hinstDLL);
  }
  else if ( fdwReason == 0 )
  {
    unknown_libname_1694();
    sub_1802B9630(&unk_1804EE430);
  }
  return true;
}
