wchar_t *__stdcall sub_1026FC20(unsigned __int16 a1)
{
  if ( dword_104D3ED4 == 0 )
    sub_1026FC60();
  if ( a1 >= (unsigned __int16)word_104D3ED0 )
    return nullptr;
  else
    return &xmmword_104D3EA8 + 17 * a1;
}
