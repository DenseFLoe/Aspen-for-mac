wchar_t *__stdcall sub_102885D0(unsigned __int16 a1)
{
  if ( dword_104E1F54 == 0 )
    sub_10288610();
  if ( a1 >= (unsigned __int16)word_104E1F50 )
    return nullptr;
  else
    return &word_104E1F18[25 * a1];
}
