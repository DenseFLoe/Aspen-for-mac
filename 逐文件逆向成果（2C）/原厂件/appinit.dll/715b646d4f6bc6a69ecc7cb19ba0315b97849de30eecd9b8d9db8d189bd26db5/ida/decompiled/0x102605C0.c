int __stdcall sub_102605C0(void *Src, void *a2, void *a3, wchar_t *Source, wchar_t *a5, int a6, int a7, void *a8)
{
  int v8; // eax
  int v9; // eax

  sub_10261230();
  memset(&unk_10453788, 0, 0x40000u);
  if ( Src != nullptr )
  {
    if ( sub_1027AFE0(Src) <= 0x1FFFFu )
      v8 = sub_1027AFE0(Src);
    else
      v8 = 0x1FFFF;
    sub_10263900(&unk_10453788, 0x40000, Src, 2 * v8);
  }
  memset(&unk_10493788, 0, 0x40000u);
  if ( a8 != nullptr && sub_1027AFE0(a8) != 0 )
  {
    if ( sub_1027AFE0(a8) <= 0x1FFFFu )
      v9 = sub_1027AFE0(a8);
    else
      v9 = 0x1FFFF;
    sub_10263900(&unk_10493788, 0x40000, a8, 2 * v9);
  }
  if ( a2 != nullptr )
    sub_10263900(&unk_104D37A0, 64, a2, 0x40u);
  else
    memset(&unk_104D37A0, 0, 0x41u);
  if ( a3 != nullptr )
    sub_10263900(&unk_104D37E8, 64, a3, 0x40u);
  else
    memset(&unk_104D37E8, 0, 0x41u);
  if ( Source != nullptr )
    sub_1027ACC0(dword_104D3844, 5u, Source);
  if ( a5 != nullptr )
  {
    sub_1027ACC0(dword_104D3848, 6u, a5);
  }
  else
  {
    dword_104D379C = 0;
    qword_104D3794 = 0;
  }
  if ( a7 != 0 )
  {
    dword_104D384C = a6;
    dword_104D3850 = 1;
  }
  else
  {
    dword_104D384C = 0;
    dword_104D3850 = 0;
  }
  sub_1027CBC0();
  dword_104D382C |= 2u;
  return sub_102610A0();
}
