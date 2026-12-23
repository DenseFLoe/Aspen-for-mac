int __cdecl sub_100B6D70(int a1, char *String1)
{
  int result; // eax

  result = _stricmp(String1, "SuperPro");
  if ( result != 0 )
  {
    if ( dword_1053A658 == 0 )
      return result;
  }
  else
  {
    dword_1053A658 = 1;
  }
  if ( _stricmp(String1, "ConfigDiscard") == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B6810);
  if ( _stricmp(String1, "Protocol") == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B6980);
  if ( _stricmp(String1, "AccessMode") == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B68D0);
  if ( _stricmp(String1, "HeartBeat") == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B6A30);
  if ( _stricmp(String1, "SearchMode") == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B6B20);
  result = _stricmp(String1, "ServerPort");
  if ( result == 0 )
    return sub_100EABE0(dword_1054E138, sub_100B6CB0);
  return result;
}
