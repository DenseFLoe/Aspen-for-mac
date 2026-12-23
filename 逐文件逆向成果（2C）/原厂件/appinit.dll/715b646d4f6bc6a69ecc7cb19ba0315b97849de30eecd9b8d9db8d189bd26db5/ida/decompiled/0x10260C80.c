int __stdcall sub_10260C80(void *a1, unsigned int a2)
{
  int v2; // eax

  if ( word_104D3880 == 0 || a1 == nullptr || a2 < 0x81 )
    return 0;
  memset(a1, 0, 2 * a2);
  sub_10261150();
  v2 = sub_1027AFE0(&word_104D3880);
  sub_10263900(a1, 2 * a2, &word_104D3880, 2 * v2);
  sub_10261020();
  return 1;
}
