wchar_t *__stdcall sub_1026FB90(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104D3ED4 == 0 )
    sub_1026FC60();
  if ( sub_102602A0() )
  {
    v1 = (wchar_t *)sub_1027BCD0(1031);
    sub_1027ACC0(&xmmword_104D3EA8 + 17 * a1, 0x10u, v1);
    sub_1027BC80(v1);
    return &xmmword_104D3EA8 + 17 * a1;
  }
  else
  {
    if ( dword_104D3ED4 == 0 )
      sub_1026FC60();
    if ( a1 >= (unsigned __int16)word_104D3ED0 )
      return nullptr;
    else
      return &xmmword_104D3EA8 + 17 * a1;
  }
}
