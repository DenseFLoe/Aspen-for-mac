wchar_t *__stdcall sub_102810E0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DDA4C == 0 )
    sub_10281170();
  if ( sub_10260310() != 0 )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DD9C0 + 66 * a1, 0x41u, v1);
    sub_1027BC80(v1);
    return &word_104DD9C0 + 66 * a1;
  }
  else
  {
    if ( dword_104DDA4C == 0 )
      sub_10281170();
    if ( a1 >= (unsigned __int16)word_104DDA48 )
      return nullptr;
    else
      return &word_104DD9C0 + 66 * a1;
  }
}
