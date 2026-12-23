void __cdecl __noreturn common_end_thread(DWORD dwExitCode)
{
  int v1; // eax
  int v2; // esi
  int v3; // eax
  HMODULE v4; // eax

  v1 = __acrt_getptd_noexit();
  if ( v1 != 0 )
  {
    v2 = *(_DWORD *)(v1 + 864);
    if ( v2 != 0 )
    {
      if ( *(_BYTE *)(v2 + 16) != 0 )
        __acrt_RoUninitialize();
      v3 = *(_DWORD *)(v2 + 8);
      if ( v3 != -1 && v3 != 0 )
        CloseHandle(*(HANDLE *)(v2 + 8));
      v4 = *(HMODULE *)(v2 + 12);
      if ( v4 != (HMODULE)-1 && v4 != nullptr )
        FreeLibraryAndExitThread(v4, dwExitCode);
    }
  }
  ExitThread(dwExitCode);
}
