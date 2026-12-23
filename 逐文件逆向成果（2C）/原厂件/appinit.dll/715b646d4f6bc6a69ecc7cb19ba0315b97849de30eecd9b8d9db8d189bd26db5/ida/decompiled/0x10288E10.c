wchar_t *__stdcall sub_10288E10(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E2194 == 0 )
    sub_10288EE0();
  if ( sub_102603B0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E20E8[81 * a1], 0x50u, v1);
    sub_1027BC80(v1);
    return &word_104E20E8[81 * a1];
  }
  else
  {
    if ( dword_104E2194 == 0 )
      sub_10288EE0();
    if ( a1 >= (unsigned __int16)word_104E2190 )
      return nullptr;
    else
      return &word_104E20E8[81 * a1];
  }
}
