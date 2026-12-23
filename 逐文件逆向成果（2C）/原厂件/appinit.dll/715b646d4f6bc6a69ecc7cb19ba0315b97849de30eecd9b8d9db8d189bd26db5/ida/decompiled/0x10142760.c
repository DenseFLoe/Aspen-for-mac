int __cdecl sub_10142760(_DWORD *Block)
{
  bool v2; // zf
  int v3; // edi

  if ( Block == nullptr )
    return 1;
  sub_10148030(dword_1054E134);
  v2 = Block[21]-- == 1;
  v3 = 1;
  if ( !v2
    || Block[13] == 0
    || (sub_101480B0(dword_1054E134),
        v3 = ((int (__cdecl *)(_DWORD *))Block[13])(Block),
        sub_10148030(dword_1054E134),
        v3 != 0) )
  {
    if ( sub_1015C390(Block, 0) != 0 )
      goto LABEL_9;
    sub_100F7360(38, 191, 106, (int)"crypto\\engine\\eng_init.c", 70);
  }
  v3 = 0;
LABEL_9:
  sub_101480B0(dword_1054E134);
  if ( v3 != 0 )
    return v3;
  sub_100F7360(38, 107, 106, (int)"crypto\\engine\\eng_init.c", 105);
  return 0;
}
