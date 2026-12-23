wchar_t *__stdcall sub_10288910(unsigned __int16 a1)
{
  if ( dword_104E2014 == 0 )
    sub_10288950();
  if ( a1 >= (unsigned __int16)word_104E2010 )
    return nullptr;
  else
    return &word_104E1F68[81 * a1];
}
