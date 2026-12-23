DWORD __cdecl sub_1001B308(_DWORD *a1)
{
  _DWORD VersionInformation[39]; // [esp+4h] [ebp-28h] BYREF

  if ( a1 == nullptr )
    return -939511804;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation[0] = 156;
  if ( !GetVersionExA((LPOSVERSIONINFOA)VersionInformation) )
    return GetLastError();
  *a1 = VersionInformation[1] > 5u;
  if ( VersionInformation[1] <= 5u || VersionInformation[2] <= 1u )
    *a1 &= 1u;
  else
    *a1 |= 2u;
  return 0;
}
