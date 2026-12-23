wchar_t *__stdcall sub_10289380(unsigned __int16 a1)
{
  if ( dword_104E2314 == 0 )
    sub_102893C0();
  if ( a1 >= (unsigned __int16)word_104E2310 )
    return nullptr;
  else
    return &word_104E2268[81 * a1];
}
