wchar_t *__stdcall sub_1028A2B0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E4E2C == 0 )
    sub_1028A340();
  if ( sub_10260290() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E4410[129 * a1], 0x80u, v1);
    sub_1027BC80(v1);
    return &word_104E4410[129 * a1];
  }
  else
  {
    if ( dword_104E4E2C == 0 )
      sub_1028A340();
    if ( a1 >= (unsigned __int16)word_104E4E28 )
      return nullptr;
    else
      return &word_104E4410[129 * a1];
  }
}
