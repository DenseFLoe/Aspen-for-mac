BOOL sub_1802E65E0()
{
  DWORDLONG ConditionMask; // [rsp+20h] [rbp-C8h]
  struct _OSVERSIONINFOEXA VersionInformation; // [rsp+30h] [rbp-B8h] BYREF

  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 156;
  VersionInformation.wSuiteMask = 16;
  ConditionMask = VerSetConditionMask(0, 0x40u, 6u);
  return VerifyVersionInfoA(&VersionInformation, 0x40u, ConditionMask);
}
