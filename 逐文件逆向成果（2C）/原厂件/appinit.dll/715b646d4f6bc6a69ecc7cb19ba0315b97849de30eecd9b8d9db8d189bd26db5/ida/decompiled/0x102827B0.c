wchar_t *__stdcall sub_102827B0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DE2D0 == 0 )
    sub_10282840();
  if ( sub_10260340() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&xmmword_104DE2A4 + 17 * a1, 0x10u, v1);
    sub_1027BC80(v1);
    return &xmmword_104DE2A4 + 17 * a1;
  }
  else
  {
    if ( dword_104DE2D0 == 0 )
      sub_10282840();
    if ( a1 >= (unsigned __int16)word_104DE2CC )
      return nullptr;
    else
      return &xmmword_104DE2A4 + 17 * a1;
  }
}
