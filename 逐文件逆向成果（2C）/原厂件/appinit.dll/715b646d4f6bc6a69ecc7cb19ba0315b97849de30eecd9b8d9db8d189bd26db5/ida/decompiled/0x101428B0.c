int __cdecl sub_101428B0(_DWORD *Block, int a2)
{
  bool v2; // zf
  int v3; // edi

  v2 = Block[21]-- == 1;
  v3 = 1;
  if ( v2 && Block[13] != 0 )
  {
    if ( a2 != 0 )
      sub_101480B0(dword_1054E134);
    v3 = ((int (__cdecl *)(_DWORD *))Block[13])(Block);
    if ( a2 != 0 )
      sub_10148030(dword_1054E134);
    if ( v3 == 0 )
      return 0;
  }
  if ( sub_1015C390(Block, 0) == 0 )
  {
    sub_100F7360(38, 191, 106, (int)"crypto\\engine\\eng_init.c", 70);
    return 0;
  }
  return v3;
}
