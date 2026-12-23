wchar_t *__stdcall sub_10288B80(unsigned __int16 a1)
{
  if ( dword_104E20D4 == 0 )
    sub_10288BC0();
  if ( a1 >= (unsigned __int16)word_104E20D0 )
    return nullptr;
  else
    return &word_104E2028[81 * a1];
}
