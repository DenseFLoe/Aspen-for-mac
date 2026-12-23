wchar_t *__stdcall sub_102839F0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DF484 == 0 )
    sub_10283AC0();
  if ( sub_10260280() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DEC78[1025 * a1], 0x400u, v1);
    sub_1027BC80(v1);
    return &word_104DEC78[1025 * a1];
  }
  else
  {
    if ( dword_104DF484 == 0 )
      sub_10283AC0();
    if ( a1 >= (unsigned __int16)word_104DF480 )
      return nullptr;
    else
      return &word_104DEC78[1025 * a1];
  }
}
