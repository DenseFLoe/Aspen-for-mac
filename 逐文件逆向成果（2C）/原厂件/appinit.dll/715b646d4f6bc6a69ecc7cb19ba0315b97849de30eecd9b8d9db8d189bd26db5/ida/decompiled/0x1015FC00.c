int __cdecl sub_1015FC00(int a1, int a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // edi
  int v5; // eax
  int v6; // ebx
  void *v7; // esi
  int v8; // ebp
  char **v9; // eax
  void *Block; // [esp+10h] [ebp-4h] BYREF

  v2 = *(_DWORD **)(a2 + 24);
  v3 = nullptr;
  Block = nullptr;
  if ( *(_DWORD *)(a2 + 28) != 0 && v2[2] != 0 && v2[3] != 0 && v2[4] != 0 )
  {
    v3 = sub_1015D6A0();
    if ( v3 == nullptr )
    {
      sub_100F7360(10, 118, 65, (int)"crypto\\dsa\\dsa_ameth.c", 91);
LABEL_7:
      sub_100F4610(Block);
      sub_1015D650(v3);
      return 0;
    }
    v5 = sub_10169A80(v2, v3 + 2);
    *v3 = v5;
    if ( v5 <= 0 )
    {
      sub_100F7360(10, 118, 65, (int)"crypto\\dsa\\dsa_ameth.c", 96);
      goto LABEL_7;
    }
    v6 = 16;
  }
  else
  {
    v6 = -1;
  }
  v7 = (void *)sub_10189C00(v2[5], 0);
  if ( v7 == nullptr )
  {
    sub_100F7360(10, 118, 65, (int)"crypto\\dsa\\dsa_ameth.c", 106);
    goto LABEL_7;
  }
  v8 = sub_101573A0((int)v7, (int)&Block);
  sub_10157180(v7);
  if ( v8 <= 0 )
  {
    sub_100F7360(10, 118, 65, (int)"crypto\\dsa\\dsa_ameth.c", 114);
    goto LABEL_7;
  }
  v9 = sub_10142E50(0x74u);
  if ( v9 == nullptr || sub_1016D430(a1, v9, v6, v3, Block, v8) == 0 )
    goto LABEL_7;
  return 1;
}
