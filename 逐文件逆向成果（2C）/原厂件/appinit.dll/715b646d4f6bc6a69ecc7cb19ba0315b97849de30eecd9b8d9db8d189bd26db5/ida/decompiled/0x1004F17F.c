BOOL sub_1004F17F()
{
  unsigned int v0; // eax
  unsigned int v1; // eax
  struct _OSVERSIONINFOEXA VersionInformation; // [esp+8h] [ebp-24h] BYREF

  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 156;
  VersionInformation.dwMajorVersion = 6;
  VersionInformation.dwMinorVersion = 1;
  v0 = VerSetConditionMask(0, 2u, 2u);
  v1 = VerSetConditionMask(v0, 1u, 2u);
  return VerifyVersionInfoA(&VersionInformation, 3u, v1);
}
