BOOL sub_10284D90()
{
  wchar_t *v0; // esi
  int i; // edi

  v0 = word_104E0718;
  for ( i = 4; i != 0; --i )
  {
    memset(v0, 0, 0x200u);
    v0 += 257;
  }
  word_104E0F20 = sub_10260180();
  dword_104E0F24 = 0;
  return (unsigned __int16)word_104E0F20 <= 4u;
}
