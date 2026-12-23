wchar_t *__stdcall sub_10286CF0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1E84 == 0 )
    sub_10286D80();
  if ( sub_102603A0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E1D78[129 * a1], 0x80u, v1);
    sub_1027BC80(v1);
    return &word_104E1D78[129 * a1];
  }
  else
  {
    if ( dword_104E1E84 == 0 )
      sub_10286D80();
    if ( a1 >= (unsigned __int16)word_104E1E80 )
      return nullptr;
    else
      return &word_104E1D78[129 * a1];
  }
}
