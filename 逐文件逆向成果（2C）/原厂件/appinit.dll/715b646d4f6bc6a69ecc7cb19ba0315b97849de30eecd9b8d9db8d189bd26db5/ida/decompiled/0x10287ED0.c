wchar_t *__stdcall sub_10287ED0(unsigned __int16 a1)
{
  if ( dword_104E1EC4 == 0 )
    sub_10287F10();
  if ( a1 >= (unsigned __int16)word_104E1EC0 )
    return nullptr;
  else
    return &xmmword_104E1E98 + 17 * a1;
}
