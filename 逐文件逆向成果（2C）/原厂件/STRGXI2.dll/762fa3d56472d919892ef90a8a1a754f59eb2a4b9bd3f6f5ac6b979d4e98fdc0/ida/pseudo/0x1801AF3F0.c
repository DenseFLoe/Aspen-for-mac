_BOOL8 sub_1801AF3F0()
{
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-B8h] BYREF
  __int16 v2; // [rsp+B4h] [rbp-24h]

  RtlZeroMemory(&VersionInformation, 156);
  VersionInformation.dwOSVersionInfoSize = 156;
  GetVersionExA(&VersionInformation);
  return VersionInformation.dwMajorVersion > 5
      || VersionInformation.dwMajorVersion == 5
      && (VersionInformation.dwMinorVersion > 1 || VersionInformation.dwMinorVersion == 1 && v2 != 0);
}
