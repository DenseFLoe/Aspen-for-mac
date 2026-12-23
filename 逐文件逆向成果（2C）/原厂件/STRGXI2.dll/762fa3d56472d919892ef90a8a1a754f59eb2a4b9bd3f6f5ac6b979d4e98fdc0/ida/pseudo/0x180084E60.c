DWORD __fastcall sub_180084E60(_DWORD *a1)
{
  unsigned int v2; // ebx
  DWORD result; // eax
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-1C8h] BYREF
  CHAR SubKey[128]; // [rsp+C0h] [rbp-128h] BYREF
  char v6[128]; // [rsp+140h] [rbp-A8h] BYREF

  v2 = 0;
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
      if ( v2 != 0 )
      {
        strcpy(v6, "SNTNLUSB.SYS");
        strcpy(SubKey, "SYSTEM\\CurrentControlSet\\Services\\SNTNLUSB");
      }
      else
      {
        strcpy(v6, "SENTINEL.SYS");
        strcpy(SubKey, "SYSTEM\\CurrentControlSet\\Services\\SENTINEL");
      }
      result = sub_180084AF0(SubKey, v6);
      if ( result != 0 )
        break;
      ++v2;
      *a1 = 1;
      if ( v2 >= 2 )
        return result;
    }
    *a1 = 0;
    if ( result == -2146762496 )
    {
      return 104;
    }
    else if ( result == -2146762482 )
    {
      *a1 = 1;
      return 0;
    }
    else
    {
      return 105;
    }
  }
}
