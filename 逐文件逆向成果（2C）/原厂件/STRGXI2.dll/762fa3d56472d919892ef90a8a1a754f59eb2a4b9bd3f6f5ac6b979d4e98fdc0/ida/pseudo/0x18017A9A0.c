DWORD __fastcall sub_18017A9A0(_DWORD *a1)
{
  bool v3; // cc
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-B8h] BYREF

  if ( a1 == nullptr )
    return -939511804;
  RtlZeroMemory(&VersionInformation, 156);
  VersionInformation.dwOSVersionInfoSize = 156;
  if ( !GetVersionExA(&VersionInformation) )
    return GetLastError();
  v3 = VersionInformation.dwMajorVersion <= 5;
  *a1 = VersionInformation.dwMajorVersion > 5;
  if ( v3 || VersionInformation.dwMinorVersion <= 1 )
    *a1 &= 1u;
  else
    *a1 |= 2u;
  return 0;
}
