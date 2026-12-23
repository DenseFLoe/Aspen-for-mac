__int64 sub_1801F0D90()
{
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-B8h] BYREF

  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  return VersionInformation.dwMinorVersion;
}
