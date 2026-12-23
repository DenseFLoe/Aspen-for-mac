unsigned int __stdcall sub_10099DE0(_DWORD *a1)
{
  int v1; // esi
  DWORD v2; // eax
  struct _OSVERSIONINFOA VersionInformation; // [esp+8h] [ebp-198h] BYREF
  CHAR SubKey[128]; // [esp+9Ch] [ebp-104h] BYREF
  char Destination[128]; // [esp+11Ch] [ebp-84h] BYREF

  v1 = 0;
  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  if ( VersionInformation.dwPlatformId < 2 )
  {
    *a1 = 1;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      if ( v1 != 0 )
      {
        strcpy_s(Destination, 0x7Eu, "SNTNLUSB.SYS");
        strcpy_s(SubKey, 0x7Eu, "SYSTEM\\CurrentControlSet\\Services\\SNTNLUSB");
      }
      else
      {
        strcpy_s(Destination, 0x7Eu, "SENTINEL.SYS");
        strcpy_s(SubKey, 0x7Eu, "SYSTEM\\CurrentControlSet\\Services\\SENTINEL");
      }
      v2 = sub_10099AF0(SubKey, (int)Destination);
      *a1 = 1;
      if ( v2 != 0 )
        break;
      if ( (unsigned int)++v1 >= 2 )
        return 0;
    }
    byte_105251A0 = 1;
    return 105;
  }
}
