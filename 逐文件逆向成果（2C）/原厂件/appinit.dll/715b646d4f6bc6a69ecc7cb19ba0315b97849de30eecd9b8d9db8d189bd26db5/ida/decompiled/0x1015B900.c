int __cdecl sub_1015B900(_DWORD *Block)
{
  int v2; // esi

  if ( Block != nullptr )
  {
    sub_10148030(dword_1054E134);
    v2 = Block[24];
    if ( v2 != 0 )
      ++*(_DWORD *)(v2 + 80);
    sub_101480B0(dword_1054E134);
    sub_1015BFB0(Block);
    return v2;
  }
  else
  {
    sub_100F7360(38, 115, 67, (int)"crypto\\engine\\eng_list.c", 173);
    return 0;
  }
}
