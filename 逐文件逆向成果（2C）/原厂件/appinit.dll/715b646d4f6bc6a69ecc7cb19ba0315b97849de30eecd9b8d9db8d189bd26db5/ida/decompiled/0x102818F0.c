wchar_t *__stdcall sub_102818F0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DE290 == 0 )
    sub_10281980();
  if ( sub_10260320() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DDA80 + 257 * a1, 0x100u, v1);
    sub_1027BC80(v1);
    return &word_104DDA80 + 257 * a1;
  }
  else
  {
    if ( dword_104DE290 == 0 )
      sub_10281980();
    if ( a1 >= (unsigned __int16)word_104DE28C )
      return nullptr;
    else
      return &word_104DDA80 + 257 * a1;
  }
}
