int __cdecl sub_100634C5(int a1, int a2)
{
  *(_DWORD *)(a2 + 8) = 13;
  *(_DWORD *)(a2 + 4) = sub_100117AB();
  *(_DWORD *)a2 = 5;
  if ( sub_10015312(byte_102EF95C) != 0 )
    *(_DWORD *)(a2 + 12) = 99;
  else
    *(_DWORD *)(a2 + 12) = unknown_libname_126(byte_102EF95C);
  *(_DWORD *)(a2 + 16) = 1;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  memset((void *)(a2 + 816), 0, 0x65u);
  *(_DWORD *)(a2 + 40) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_DWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 36) = 0;
  memset32((void *)(a2 + 44), 127, 0x3Fu);
  *(_BYTE *)(a2 + 296) = 0;
  *(_DWORD *)(a2 + 808) = 1;
  *(_DWORD *)(a2 + 812) = 0;
  return 0;
}
