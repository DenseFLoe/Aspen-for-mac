wchar_t *__stdcall sub_10283A80(unsigned __int16 a1)
{
  if ( dword_104DF484 == 0 )
    sub_10283AC0();
  if ( a1 >= (unsigned __int16)word_104DF480 )
    return nullptr;
  else
    return &word_104DEC78[1025 * a1];
}
