int sub_10283FA0()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104DFCA4 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104DF498, 0, 0x802u);
    if ( sub_10260300() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DF498, 0x400u, v1);
      sub_1027BC80(v1);
      word_104DFCA0 = 1;
      dword_104DFCA4 = 1;
      dword_104DFC9C = 1;
      return 1;
    }
    else
    {
      xmmword_104DF488 = 0;
      word_104DFCA0 = 0;
      dword_104DFCA4 = 0;
      dword_104DFC9C = 0;
      result = sub_10283B70();
      if ( dword_104DFCA4 == 0 )
      {
        result = sub_10283D00();
        dword_104DFCA4 = 1;
      }
    }
  }
  return result;
}
