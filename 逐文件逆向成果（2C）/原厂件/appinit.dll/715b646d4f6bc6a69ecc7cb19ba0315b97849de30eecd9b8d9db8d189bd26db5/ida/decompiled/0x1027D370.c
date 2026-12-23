wchar_t *__stdcall sub_1027D370(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104D4980 == 0 )
    sub_1027D400();
  if ( sub_102602B0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104D4170 + 257 * a1, 0x100u, v1);
    sub_1027BC80(v1);
    return &word_104D4170 + 257 * a1;
  }
  else
  {
    if ( dword_104D4980 == 0 )
      sub_1027D400();
    if ( a1 >= (unsigned __int16)word_104D497C )
      return nullptr;
    else
      return &word_104D4170 + 257 * a1;
  }
}
