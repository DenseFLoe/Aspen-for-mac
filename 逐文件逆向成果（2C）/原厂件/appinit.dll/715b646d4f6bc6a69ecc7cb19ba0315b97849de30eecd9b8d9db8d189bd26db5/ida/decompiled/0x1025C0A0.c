bool __cdecl sub_1025C0A0(unsigned __int16 a1, unsigned __int16 a2, WORD a3)
{
  ULONGLONG v3; // rax
  ULONGLONG v4; // rax
  DWORDLONG v5; // rax
  struct _OSVERSIONINFOEXW VersionInformation; // [esp+4h] [ebp-11Ch] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwBuildNumber, 0, 264);
  VersionInformation.wServicePackMinor = 0;
  VersionInformation.wSuiteMask = 0u;
  VersionInformation.wProductType = 0u;
  VersionInformation.wReserved = 0u;
  v3 = VerSetConditionMask(0, 2u, 3u);
  v4 = VerSetConditionMask(v3, 1u, 3u);
  v5 = VerSetConditionMask(v4, 0x20u, 3u);
  VersionInformation.dwMajorVersion = a1;
  VersionInformation.dwMinorVersion = a2;
  VersionInformation.wServicePackMajor = a3;
  return VerifyVersionInfoW(&VersionInformation, 0x23u, v5);
}
