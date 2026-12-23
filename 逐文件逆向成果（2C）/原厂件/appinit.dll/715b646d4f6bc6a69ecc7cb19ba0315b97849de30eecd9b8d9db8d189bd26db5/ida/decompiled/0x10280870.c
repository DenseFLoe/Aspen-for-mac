wchar_t *__stdcall sub_10280870(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DD74C == 0 )
    sub_10280900();
  if ( !sub_102602E0() || sub_1026E130(1) )
  {
    if ( dword_104DD74C == 0 )
      sub_10280900();
    if ( a1 >= (unsigned __int16)word_104DD748 )
      return nullptr;
    else
      return &word_104DD540[258 * a1];
  }
  else
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DD540[258 * a1], 0x101u, v1);
    sub_1027BC80(v1);
    return &word_104DD540[258 * a1];
  }
}
