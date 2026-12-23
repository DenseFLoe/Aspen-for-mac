bool sub_1023C920()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  DWORDLONG v2; // rax
  struct _OSVERSIONINFOEXW VersionInformation; // [esp+4h] [ebp-11Ch] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwBuildNumber, 0, 264);
  VersionInformation.wServicePackMinor = 0;
  VersionInformation.wSuiteMask = 0u;
  VersionInformation.wProductType = 0u;
  VersionInformation.wReserved = 0u;
  v0 = VerSetConditionMask(0, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  VersionInformation.dwMajorVersion = 5;
  VersionInformation.dwMinorVersion = 1;
  VersionInformation.wServicePackMajor = 3;
  return VerifyVersionInfoW(&VersionInformation, 0x23u, v2);
}
