wchar_t *__stdcall sub_10286850(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1D20 == 0 )
    sub_102868D0();
  if ( sub_10260440() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E1CB0[51 * a1], 0x32u, v1);
    sub_1027BC80(v1);
    return &word_104E1CB0[51 * a1];
  }
  else
  {
    if ( dword_104E1D20 == 0 )
      sub_102868D0();
    if ( a1 >= (unsigned __int16)word_104E1D1C )
      return nullptr;
    else
      return &word_104E1CB0[51 * a1];
  }
}
