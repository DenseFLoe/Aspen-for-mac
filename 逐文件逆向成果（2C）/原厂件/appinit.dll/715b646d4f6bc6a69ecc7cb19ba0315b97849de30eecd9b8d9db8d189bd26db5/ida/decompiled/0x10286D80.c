int sub_10286D80()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104E1E84 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E1D78, 0, 0x102u);
    if ( sub_102603A0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E1D78, 0x80u, v1);
      sub_1027BC80(v1);
      word_104E1E80 = 1;
      dword_104E1E84 = 1;
      dword_104E1E7C = 1;
      return 1;
    }
    else
    {
      xmmword_104E1D68 = 0;
      word_104E1E80 = 0;
      dword_104E1E84 = 0;
      dword_104E1E7C = 0;
      result = sub_10287900();
      if ( dword_104E1E84 == 0 )
      {
        result = sub_10286E40();
        dword_104E1E84 = 1;
      }
    }
  }
  return result;
}
