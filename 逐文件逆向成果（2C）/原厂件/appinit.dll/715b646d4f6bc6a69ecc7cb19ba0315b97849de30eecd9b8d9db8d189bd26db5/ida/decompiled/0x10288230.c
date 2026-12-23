wchar_t *__stdcall sub_10288230(unsigned __int16 a1)
{
  if ( dword_104E1F04 == 0 )
    sub_10288270();
  if ( a1 >= (unsigned __int16)word_104E1F00 )
    return nullptr;
  else
    return &xmmword_104E1ED8 + 17 * a1;
}
