BOOL __cdecl sub_10021CD5(char *String2)
{
  int v1; // esi

  v1 = 0;
  if ( String2 == nullptr )
    return false;
  if ( dword_104FE3EC != nullptr && *(_DWORD *)dword_104FE3EC != 0 )
    return _stricmp(*(const char **)dword_104FE3EC, String2) == 0;
  return v1;
}
