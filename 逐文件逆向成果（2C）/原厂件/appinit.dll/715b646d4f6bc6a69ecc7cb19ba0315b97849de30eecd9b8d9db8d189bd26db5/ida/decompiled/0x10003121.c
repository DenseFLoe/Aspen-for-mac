int sub_10003121()
{
  int v0; // esi
  _WORD VersionInformation[78]; // [esp+8h] [ebp-24h] BYREF

  v0 = 0;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 156;
  GetVersionExA((LPOSVERSIONINFOA)VersionInformation);
  if ( *(_DWORD *)&VersionInformation[2] > 5u
    || *(_DWORD *)&VersionInformation[2] == 5
    && (*(_DWORD *)&VersionInformation[4] > 1u || *(_DWORD *)&VersionInformation[4] == 1 && VersionInformation[74] != 0) )
  {
    return 1;
  }
  return v0;
}
