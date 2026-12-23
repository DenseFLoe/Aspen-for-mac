int sub_10283AC0()
{
  int result; // eax
  wchar_t *v1; // esi

  if ( dword_104DF484 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104DEC78, 0, 0x802u);
    if ( sub_10260280() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DEC78, 0x400u, v1);
      sub_1027BC80(v1);
      word_104DF480 = 1;
      dword_104DF484 = 1;
      dword_104DF47C = 1;
      return 1;
    }
    else
    {
      xmmword_104DEC68 = 0;
      word_104DF480 = 0;
      dword_104DF484 = 0;
      dword_104DF47C = 0;
      result = sub_102838B0();
      dword_104DF484 = 1;
    }
  }
  return result;
}
