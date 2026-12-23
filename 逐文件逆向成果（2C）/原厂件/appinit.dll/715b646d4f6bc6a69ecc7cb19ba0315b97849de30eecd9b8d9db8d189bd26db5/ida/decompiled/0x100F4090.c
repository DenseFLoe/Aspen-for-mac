__int16 __stdcall sub_100F4090(int *a1, int a2)
{
  int v2; // eax
  struct _OSVERSIONINFOA VersionInformation; // [esp+4h] [ebp-ACh] BYREF
  char v5; // [esp+98h] [ebp-18h] BYREF
  char v6; // [esp+99h] [ebp-17h]
  char v7; // [esp+9Ah] [ebp-16h]
  char v8[17]; // [esp+9Bh] [ebp-15h] BYREF

  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  if ( VersionInformation.dwPlatformId == 2
    && VersionInformation.dwMajorVersion == 5
    && VersionInformation.dwMinorVersion == 0 )
  {
    v5 = 92;
    v6 = 92;
    strcpy(v8, "\\Global\\SntnlUsb");
  }
  else
  {
    v5 = 92;
    v6 = 92;
    strcpy(v8, "\\SntnlUsb");
  }
  v7 = 46;
  v2 = ((int (__stdcall *)(char *, int, int, _DWORD, int, int, _DWORD))loc_100F34D0)(&v5, -1073741824, 3, 0, 3, 128, 0);
  *a1 = v2;
  if ( v2 != -1 )
    return 512;
  if ( (unsigned int)(((int (*)(void))loc_100F3D90)() - 2) <= 1 )
    return 524;
  if ( *a1 != -1 )
    ((void (__stdcall *)(int))loc_100F3950)(*a1);
  return 523;
}
