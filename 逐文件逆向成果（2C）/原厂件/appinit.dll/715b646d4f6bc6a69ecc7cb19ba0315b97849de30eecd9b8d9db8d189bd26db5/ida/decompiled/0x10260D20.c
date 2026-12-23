BOOL __stdcall sub_10260D20(void *Src)
{
  BOOL v2; // ebx
  unsigned int v3; // esi
  unsigned int v4; // esi
  int v5; // [esp-4h] [ebp-Ch]

  if ( Src == nullptr )
    return true;
  memset(word_104D3880, 0, 0x102u);
  v2 = sub_1027AFE0(Src) <= 0x81u;
  if ( sub_1027AFE0(Src) <= 0x80u )
  {
    v4 = sub_1027AFE0(Src);
    sub_10261150();
    v3 = v4;
    sub_10263900(word_104D3880, 256, Src, v3 * 2);
    if ( v3 >= 129 )
      __report_rangecheckfailure(v5);
  }
  else
  {
    sub_10261150();
    sub_10263900(word_104D3880, 256, Src, 0x100u);
    v3 = 128;
  }
  word_104D3880[v3] = 0;
  sub_10261020();
  return v2;
}
