int sub_10287F10()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E1EC4 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    word_104E1EB8 = 0;
    *(_OWORD *)&xmmword_104E1E98 = 0;
    xmmword_104E1EA8 = 0;
    if ( sub_10260330() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&xmmword_104E1E98, 0x10u, v1);
      sub_1027BC80(v1);
      word_104E1EC0 = 1;
      dword_104E1EC4 = 1;
      dword_104E1EBC = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E1E88 = 0;
      word_104E1EC0 = 0;
      dword_104E1EC4 = 0;
      dword_104E1EBC = 0;
      result = sub_10287C70();
      dword_104E1EC4 = 1;
      if ( dword_104E1EBC == 0 )
      {
        if ( xmmword_104E1E88 != nullptr )
          sub_1027BC80(xmmword_104E1E88);
        result = (int)*(&xmmword_104E1E88 + 1);
        if ( *(&xmmword_104E1E88 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E1E88 + 1));
        dword_104E1EBC = 1;
      }
    }
  }
  return result;
}
