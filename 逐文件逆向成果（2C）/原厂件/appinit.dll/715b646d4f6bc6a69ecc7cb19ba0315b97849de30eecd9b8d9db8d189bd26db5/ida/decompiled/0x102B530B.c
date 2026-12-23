int __cdecl is_valid_drive(unsigned int a1)
{
  wchar_t RootPathName[4]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 <= 0x1A )
  {
    if ( a1 == 0 )
      return 1;
    RootPathName[0] = a1 + 64;
    wcscpy(&RootPathName[1], L":\\");
    if ( GetDriveTypeW(RootPathName) > 1 )
      return 1;
  }
  else
  {
    *__doserrno() = 15;
    *_errno() = 13;
    _invalid_parameter_noinfo();
  }
  return 0;
}
