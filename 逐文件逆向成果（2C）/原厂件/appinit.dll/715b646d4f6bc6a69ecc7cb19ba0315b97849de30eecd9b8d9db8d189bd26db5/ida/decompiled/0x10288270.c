int sub_10288270()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E1F04 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    word_104E1EF8 = 0;
    *(_OWORD *)&xmmword_104E1ED8 = 0;
    xmmword_104E1EE8 = 0;
    if ( sub_102603C0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&xmmword_104E1ED8, 0x10u, v1);
      sub_1027BC80(v1);
      word_104E1F00 = 1;
      dword_104E1F04 = 1;
      dword_104E1EFC = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E1EC8 = 0;
      word_104E1F00 = 0;
      dword_104E1F04 = 0;
      dword_104E1EFC = 0;
      result = sub_10287FF0();
      dword_104E1F04 = 1;
      if ( dword_104E1EFC == 0 )
      {
        if ( xmmword_104E1EC8 != nullptr )
          sub_1027BC80(xmmword_104E1EC8);
        result = (int)*(&xmmword_104E1EC8 + 1);
        if ( *(&xmmword_104E1EC8 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E1EC8 + 1));
        dword_104E1EFC = 1;
      }
    }
  }
  return result;
}
