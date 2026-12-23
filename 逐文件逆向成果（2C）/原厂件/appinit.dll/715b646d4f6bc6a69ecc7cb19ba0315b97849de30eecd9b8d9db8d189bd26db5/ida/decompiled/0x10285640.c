wchar_t *__stdcall sub_10285640(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1044 == 0 )
    sub_10285710();
  if ( sub_10260450() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E0F38[129 * a1], 0x80u, v1);
    sub_1027BC80(v1);
    return &word_104E0F38[129 * a1];
  }
  else
  {
    if ( dword_104E1044 == 0 )
      sub_10285710();
    if ( a1 >= (unsigned __int16)word_104E1040 )
      return nullptr;
    else
      return &word_104E0F38[129 * a1];
  }
}
