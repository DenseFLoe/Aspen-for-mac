wchar_t *__stdcall sub_102830A0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DE444 == 0 )
    sub_102831E0();
  if ( sub_10260350() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DE2F8[41 * a1], 0x28u, v1);
    sub_1027BC80(v1);
    return &word_104DE2F8[41 * a1];
  }
  else
  {
    if ( dword_104DE444 == 0 )
      sub_102831E0();
    if ( a1 >= (unsigned __int16)word_104DE440 )
      return nullptr;
    else
      return &word_104DE2F8[41 * a1];
  }
}
