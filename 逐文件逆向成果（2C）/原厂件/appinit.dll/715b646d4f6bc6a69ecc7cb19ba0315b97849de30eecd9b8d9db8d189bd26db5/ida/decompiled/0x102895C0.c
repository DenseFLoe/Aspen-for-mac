wchar_t *__stdcall sub_102895C0(unsigned __int16 a1)
{
  if ( dword_104E43F4 == 0 )
    sub_10289600();
  if ( a1 >= (unsigned __int16)word_104E43F0 )
    return nullptr;
  else
    return &word_104E4348[81 * a1];
}
