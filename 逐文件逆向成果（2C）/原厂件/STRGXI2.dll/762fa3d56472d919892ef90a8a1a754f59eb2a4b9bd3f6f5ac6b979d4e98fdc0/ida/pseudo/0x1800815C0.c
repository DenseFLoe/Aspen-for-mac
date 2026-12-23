_BOOL8 sub_1800815C0()
{
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-B8h] BYREF

  RtlZeroMemory(&VersionInformation, 156);
  VersionInformation.dwOSVersionInfoSize = 156;
  GetVersionExA(&VersionInformation);
  return VersionInformation.dwMajorVersion >= 6;
}
