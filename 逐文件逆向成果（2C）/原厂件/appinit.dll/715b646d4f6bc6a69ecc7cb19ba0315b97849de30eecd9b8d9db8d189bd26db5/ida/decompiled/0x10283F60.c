wchar_t *__stdcall sub_10283F60(unsigned __int16 a1)
{
  if ( dword_104DFCA4 == 0 )
    sub_10283FA0();
  if ( a1 >= (unsigned __int16)word_104DFCA0 )
    return nullptr;
  else
    return &word_104DF498[1025 * a1];
}
