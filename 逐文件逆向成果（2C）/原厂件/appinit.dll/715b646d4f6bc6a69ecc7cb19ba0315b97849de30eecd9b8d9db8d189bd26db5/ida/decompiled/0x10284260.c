wchar_t *__stdcall sub_10284260(unsigned __int16 a1)
{
  if ( dword_104E04C4 == 0 )
    sub_102843C0();
  if ( a1 >= (unsigned __int16)word_104E04C0 )
    return nullptr;
  else
    return &word_104DFCB8[1025 * a1];
}
