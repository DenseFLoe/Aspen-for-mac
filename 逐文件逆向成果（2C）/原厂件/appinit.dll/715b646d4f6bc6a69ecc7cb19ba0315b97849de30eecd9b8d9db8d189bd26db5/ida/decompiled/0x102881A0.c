wchar_t *__stdcall sub_102881A0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1F04 == 0 )
    sub_10288270();
  if ( sub_102603C0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&xmmword_104E1ED8 + 17 * a1, 0x10u, v1);
    sub_1027BC80(v1);
    return &xmmword_104E1ED8 + 17 * a1;
  }
  else
  {
    if ( dword_104E1F04 == 0 )
      sub_10288270();
    if ( a1 >= (unsigned __int16)word_104E1F00 )
      return nullptr;
    else
      return &xmmword_104E1ED8 + 17 * a1;
  }
}
