BOOL sub_100B79E0()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  DWORDLONG v3; // rax
  struct _OSVERSIONINFOEXA VersionInformation; // [esp+0h] [ebp-A0h] BYREF

  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 156;
  VersionInformation.dwMajorVersion = 5;
  VersionInformation.dwMinorVersion = 1;
  VersionInformation.wServicePackMajor = 3;
  VersionInformation.wServicePackMinor = 0;
  v0 = VerSetConditionMask(0, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  v3 = VerSetConditionMask(v2, 0x10u, 3u);
  return VerifyVersionInfoA(&VersionInformation, 0x33u, v3);
}
