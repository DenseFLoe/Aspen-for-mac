wchar_t *__stdcall sub_1026E200(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104D3E70 == 0 )
    sub_1026E4D0();
  if ( sub_10260460() )
  {
    v1 = (wchar_t *)sub_1027BCD0(1031);
    sub_1027ACC0(&xmmword_104D3E44 + 17 * a1, 0x10u, v1);
    sub_1027BC80(v1);
    return &xmmword_104D3E44 + 17 * a1;
  }
  else
  {
    if ( dword_104D3E70 == 0 )
      sub_1026E4D0();
    if ( a1 >= (unsigned __int16)word_104D3E6C )
      return nullptr;
    else
      return &xmmword_104D3E44 + 17 * a1;
  }
}
