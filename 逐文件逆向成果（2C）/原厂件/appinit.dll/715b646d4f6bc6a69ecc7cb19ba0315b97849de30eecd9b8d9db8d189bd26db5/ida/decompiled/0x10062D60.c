int sub_10062D60()
{
  int result; // eax
  _BYTE VersionInformation[156]; // [esp+0h] [ebp-A0h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 156;
  if ( !GetVersionExA((LPOSVERSIONINFOA)VersionInformation) )
    return 0;
  if ( *(_DWORD *)&VersionInformation[4] != 6 )
    return 0;
  if ( *(_DWORD *)&VersionInformation[8] != 0 )
    return 0;
  if ( *(_WORD *)&VersionInformation[148] != 0 )
    return 0;
  result = 1;
  if ( VersionInformation[154] != 1 )
    return 0;
  return result;
}
