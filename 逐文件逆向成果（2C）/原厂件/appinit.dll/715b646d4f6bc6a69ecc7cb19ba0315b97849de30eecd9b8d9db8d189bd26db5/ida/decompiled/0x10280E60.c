wchar_t *__stdcall sub_10280E60(unsigned __int16 a1)
{
  if ( dword_104DD978 == 0 )
    sub_10280EB0();
  if ( a1 >= (unsigned __int16)word_104DD974 )
    return nullptr;
  else
    return &word_104DD770[256 * a1];
}
