_BOOL8 sub_1802E6C70()
{
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-B8h] BYREF

  VersionInformation.dwOSVersionInfoSize = 148;
  return GetVersionExA(&VersionInformation)
      && VersionInformation.dwPlatformId == 2
      && VersionInformation.dwMajorVersion >= 6;
}
