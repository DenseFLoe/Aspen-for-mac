wchar_t *__stdcall sub_1027DEF0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104D51B8 == 0 )
    sub_1027DF80();
  if ( sub_102602C0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104D49A8 + 257 * a1, 0x100u, v1);
    sub_1027BC80(v1);
    return &word_104D49A8 + 257 * a1;
  }
  else
  {
    if ( dword_104D51B8 == 0 )
      sub_1027DF80();
    if ( a1 >= (unsigned __int16)word_104D51B4 )
      return nullptr;
    else
      return &word_104D49A8 + 257 * a1;
  }
}
