wchar_t *__stdcall sub_10288550(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1F54 == 0 )
    sub_10288610();
  if ( sub_10260380() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E1F18[25 * a1], 0x18u, v1);
    sub_1027BC80(v1);
    return &word_104E1F18[25 * a1];
  }
  else
  {
    if ( dword_104E1F54 == 0 )
      sub_10288610();
    if ( a1 >= (unsigned __int16)word_104E1F50 )
      return nullptr;
    else
      return &word_104E1F18[25 * a1];
  }
}
