void *sub_1026E1A0()
{
  void *result; // eax

  if ( dword_104D3E68 == 0 )
  {
    if ( dword_104D3E34 != nullptr )
      sub_1027BC80(dword_104D3E34);
    result = dword_104D3E38;
    if ( dword_104D3E38 != nullptr )
      result = (void *)sub_1027BC80(dword_104D3E38);
    dword_104D3E68 = 1;
  }
  return result;
}
