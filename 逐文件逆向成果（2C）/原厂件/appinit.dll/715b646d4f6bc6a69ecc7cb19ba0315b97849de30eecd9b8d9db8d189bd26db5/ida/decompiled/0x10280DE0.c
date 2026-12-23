wchar_t *__stdcall sub_10280DE0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DD978 == 0 )
    sub_10280EB0();
  if ( sub_102602F0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DD770[256 * a1], 0xFFu, v1);
    sub_1027BC80(v1);
    return &word_104DD770[256 * a1];
  }
  else
  {
    if ( dword_104DD978 == 0 )
      sub_10280EB0();
    if ( a1 >= (unsigned __int16)word_104DD974 )
      return nullptr;
    else
      return &word_104DD770[256 * a1];
  }
}
