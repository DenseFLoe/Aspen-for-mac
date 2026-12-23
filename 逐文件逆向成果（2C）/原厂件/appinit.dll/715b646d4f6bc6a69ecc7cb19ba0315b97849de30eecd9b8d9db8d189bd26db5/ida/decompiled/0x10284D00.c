wchar_t *__stdcall sub_10284D00(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E0F24 == 0 )
    sub_10284DE0();
  if ( sub_102603F0() != 0 )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E0718[257 * a1], 0x100u, v1);
    sub_1027BC80(v1);
    return &word_104E0718[257 * a1];
  }
  else
  {
    if ( dword_104E0F24 == 0 )
      sub_10284DE0();
    if ( a1 >= (unsigned __int16)word_104E0F20 )
      return nullptr;
    else
      return &word_104E0718[257 * a1];
  }
}
