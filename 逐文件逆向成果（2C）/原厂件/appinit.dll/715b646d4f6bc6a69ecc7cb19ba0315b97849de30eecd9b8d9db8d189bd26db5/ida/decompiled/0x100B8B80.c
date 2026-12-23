__int16 __cdecl sub_100B8B80(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // eax
  int v7; // esi
  __int16 v9; // di
  struct _OSVERSIONINFOA VersionInformation; // [esp+10h] [ebp-98h] BYREF

  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  if ( VersionInformation.dwPlatformId == 2
    && VersionInformation.dwMajorVersion == 5
    && VersionInformation.dwMinorVersion == 0 )
  {
    v6 = ((int (__stdcall *)(const char *, int, int, _DWORD, int, _DWORD, _DWORD))loc_100F34D0)(
           "\\\\.\\Global\\SNTNLUSB",
           -1073741824,
           3,
           0,
           3,
           0,
           0);
  }
  else
  {
    v6 = ((int (__stdcall *)(const char *, int, int, _DWORD, int, _DWORD, _DWORD))loc_100F34D0)(
           "\\\\.\\SNTNLUSB",
           -1073741824,
           3,
           0,
           3,
           0,
           0);
  }
  v7 = v6;
  if ( v6 == -1 )
    return 7427;
  if ( ((int (__stdcall *)(int, int, int, int, int, int, int, _DWORD))loc_100F3AF0)(v6, a1, a2, a3, a4, a5, a6, 0) != 0 )
  {
    v9 = 0;
  }
  else if ( ((int (*)(void))loc_100F3D90)() == 6 )
  {
    v9 = 7491;
  }
  else
  {
    v9 = ((int (*)(void))loc_100F3D90)() != 57 ? 7437 : 7533;
  }
  ((void (__stdcall *)(int))loc_100F3950)(v7);
  return v9;
}
