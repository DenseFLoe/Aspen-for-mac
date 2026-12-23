wchar_t *__stdcall sub_10288EA0(unsigned __int16 a1)
{
  if ( dword_104E2194 == 0 )
    sub_10288EE0();
  if ( a1 >= (unsigned __int16)word_104E2190 )
    return nullptr;
  else
    return &word_104E20E8[81 * a1];
}
