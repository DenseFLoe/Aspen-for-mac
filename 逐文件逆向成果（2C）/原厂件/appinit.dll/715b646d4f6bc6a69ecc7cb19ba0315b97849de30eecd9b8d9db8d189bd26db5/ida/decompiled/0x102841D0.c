wchar_t *__stdcall sub_102841D0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E04C4 == 0 )
    sub_102843C0();
  if ( sub_102603A0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DFCB8[1025 * a1], 0x400u, v1);
    sub_1027BC80(v1);
    return &word_104DFCB8[1025 * a1];
  }
  else
  {
    if ( dword_104E04C4 == 0 )
      sub_102843C0();
    if ( a1 >= (unsigned __int16)word_104E04C0 )
      return nullptr;
    else
      return &word_104DFCB8[1025 * a1];
  }
}
