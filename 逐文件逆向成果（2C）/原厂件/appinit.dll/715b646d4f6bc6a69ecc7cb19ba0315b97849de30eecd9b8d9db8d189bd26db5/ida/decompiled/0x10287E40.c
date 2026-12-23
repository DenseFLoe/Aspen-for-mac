wchar_t *__stdcall sub_10287E40(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E1EC4 == 0 )
    sub_10287F10();
  if ( sub_10260330() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&xmmword_104E1E98 + 17 * a1, 0x10u, v1);
    sub_1027BC80(v1);
    return &xmmword_104E1E98 + 17 * a1;
  }
  else
  {
    if ( dword_104E1EC4 == 0 )
      sub_10287F10();
    if ( a1 >= (unsigned __int16)word_104E1EC0 )
      return nullptr;
    else
      return &xmmword_104E1E98 + 17 * a1;
  }
}
