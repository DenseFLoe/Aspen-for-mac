int __cdecl sub_1015BB40(_DWORD *Block)
{
  _DWORD *v2; // edx
  _DWORD *v3; // eax
  int v4; // esi
  int v5; // esi

  if ( Block != nullptr )
  {
    v2 = dword_1053E19C;
    v3 = dword_1053E19C;
    if ( dword_1053E19C == nullptr )
      goto LABEL_6;
    while ( v3 != Block )
    {
      v3 = (_DWORD *)v3[24];
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    if ( v3 != nullptr )
    {
      v4 = Block[24];
      if ( v4 != 0 )
        *(_DWORD *)(v4 + 92) = Block[23];
      v5 = Block[23];
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 96) = Block[24];
      if ( v2 == Block )
        dword_1053E19C = (void *)Block[24];
      if ( (_DWORD *)dword_1053E1A0 == Block )
        dword_1053E1A0 = Block[23];
      sub_1015C390(Block, 0);
      return 1;
    }
    else
    {
LABEL_6:
      sub_100F7360(38, 121, 105, (int)"crypto\\engine\\eng_list.c", 112);
      return 0;
    }
  }
  else
  {
    sub_100F7360(38, 121, 67, (int)"crypto\\engine\\eng_list.c", 103);
    return 0;
  }
}
