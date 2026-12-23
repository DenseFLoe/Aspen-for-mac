int __stdcall sub_10260740(void *Src)
{
  int v2; // ebx
  unsigned int v3; // esi
  unsigned int v4; // esi
  int v5; // [esp-8h] [ebp-Ch]

  if ( Src == nullptr )
    return 1;
  memset(word_10413788, 0, 0x40000u);
  v2 = -((unsigned int)(sub_1027AFE0(Src) + 1) > 0x20000);
  if ( sub_1027AFE0(Src) <= 0x1FFFFu )
  {
    v4 = sub_1027AFE0(Src);
    sub_10261230();
    sub_10263900(word_10413788, 0x40000, Src, 2 * v4);
    v3 = v4;
    if ( v3 >= 0x20000 )
      __report_rangecheckfailure(v5);
  }
  else
  {
    sub_10261230();
    sub_10263900(word_10413788, 0x40000, Src, 0x3FFFEu);
    v3 = 0x1FFFF;
  }
  dword_104D382C |= 1u;
  word_10413788[v3] = 0;
  sub_102610A0();
  return v2 + 1;
}
