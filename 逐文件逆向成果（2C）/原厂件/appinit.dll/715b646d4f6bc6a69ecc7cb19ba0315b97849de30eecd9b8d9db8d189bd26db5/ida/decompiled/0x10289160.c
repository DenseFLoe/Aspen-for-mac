int sub_10289160()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E2254 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E21A8, 0, 0xA2u);
    if ( sub_102603D0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E21A8, 0x50u, v1);
      sub_1027BC80(v1);
      word_104E2250 = 1;
      dword_104E2254 = 1;
      dword_104E224C = 1;
      return 1;
    }
    else
    {
      *(_OWORD *)&xmmword_104E2198 = 0;
      word_104E2250 = 0;
      dword_104E2254 = 0;
      dword_104E224C = 0;
      result = sub_10288FC0();
      dword_104E2254 = 1;
      if ( dword_104E224C == 0 )
      {
        if ( xmmword_104E2198 != nullptr )
          sub_1027BC80(xmmword_104E2198);
        result = (int)*(&xmmword_104E2198 + 1);
        if ( *(&xmmword_104E2198 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E2198 + 1));
        dword_104E224C = 1;
      }
    }
  }
  return result;
}
