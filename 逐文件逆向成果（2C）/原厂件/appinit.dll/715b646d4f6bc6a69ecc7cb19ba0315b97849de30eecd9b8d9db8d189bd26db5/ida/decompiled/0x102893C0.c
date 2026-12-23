int sub_102893C0()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E2314 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E2268, 0, 0xA2u);
    if ( sub_102603E0() != 0 )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E2268, 0x50u, v1);
      sub_1027BC80(v1);
      word_104E2310 = 1;
      dword_104E2314 = 1;
      dword_104E230C = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E2258 = 0;
      word_104E2310 = 0;
      dword_104E2314 = 0;
      dword_104E230C = 0;
      result = sub_10289240();
      dword_104E2314 = 1;
      if ( dword_104E230C == 0 )
      {
        if ( xmmword_104E2258 != nullptr )
          sub_1027BC80(xmmword_104E2258);
        result = (int)*(&xmmword_104E2258 + 1);
        if ( *(&xmmword_104E2258 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E2258 + 1));
        dword_104E230C = 1;
      }
    }
  }
  return result;
}
