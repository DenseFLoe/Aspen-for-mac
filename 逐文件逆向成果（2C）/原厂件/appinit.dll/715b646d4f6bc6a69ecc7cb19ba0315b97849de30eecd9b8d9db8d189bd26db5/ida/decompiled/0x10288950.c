int sub_10288950()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E2014 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E1F68, 0, 0xA2u);
    if ( sub_10260360() != 0 )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E1F68, 0x50u, v1);
      sub_1027BC80(v1);
      word_104E2010 = 1;
      dword_104E2014 = 1;
      dword_104E200C = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E1F58 = 0;
      word_104E2010 = 0;
      dword_104E2014 = 0;
      dword_104E200C = 0;
      result = sub_10288790();
      dword_104E2014 = 1;
      if ( dword_104E200C == 0 )
      {
        if ( xmmword_104E1F58 != nullptr )
          sub_1027BC80(xmmword_104E1F58);
        result = (int)*(&xmmword_104E1F58 + 1);
        if ( *(&xmmword_104E1F58 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E1F58 + 1));
        dword_104E200C = 1;
      }
    }
  }
  return result;
}
