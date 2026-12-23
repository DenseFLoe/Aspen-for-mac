int sub_10288EE0()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E2194 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E20E8, 0, 0xA2u);
    if ( sub_102603B0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E20E8, 0x50u, v1);
      sub_1027BC80(v1);
      word_104E2190 = 1;
      dword_104E2194 = 1;
      dword_104E218C = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E20D8 = 0;
      word_104E2190 = 0;
      dword_104E2194 = 0;
      dword_104E218C = 0;
      result = sub_10288CA0();
      dword_104E2194 = 1;
      if ( dword_104E218C == 0 )
      {
        if ( xmmword_104E20D8 != nullptr )
          sub_1027BC80(xmmword_104E20D8);
        result = (int)*(&xmmword_104E20D8 + 1);
        if ( *(&xmmword_104E20D8 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E20D8 + 1));
        dword_104E218C = 1;
      }
    }
  }
  return result;
}
