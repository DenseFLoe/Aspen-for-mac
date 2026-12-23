int __cdecl sub_1015E7F0(int a1, int a2)
{
  int v2; // edi
  _DWORD *v3; // esi
  int v5; // eax
  void *v6; // edi
  int v7; // ebp
  char **v8; // eax
  void *v9; // [esp-8h] [ebp-1Ch]
  _DWORD *v10; // [esp-4h] [ebp-18h]
  void *Block; // [esp+10h] [ebp-4h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  Block = nullptr;
  v3 = sub_1015D6A0();
  if ( v3 == nullptr )
  {
    sub_100F7360(5, 109, 65, (int)"crypto\\dh\\dh_ameth.c", 110);
LABEL_3:
    sub_100F4610(Block);
    sub_1015D650(v3);
    return 0;
  }
  v10 = v3 + 2;
  if ( *(_UNKNOWN **)(a2 + 12) == &unk_10382FB0 )
    v5 = sub_1018E1A0(v2, v10);
  else
    v5 = sub_1018E180(v2, v10);
  *v3 = v5;
  if ( v5 <= 0 )
  {
    sub_100F7360(5, 109, 65, (int)"crypto\\dh\\dh_ameth.c", 115);
    goto LABEL_3;
  }
  v6 = (void *)sub_10189C00(*(_DWORD *)(v2 + 20), 0);
  if ( v6 == nullptr )
    goto LABEL_3;
  v7 = sub_101573A0((int)v6, (int)&Block);
  sub_10157180(v6);
  if ( v7 <= 0 )
  {
    sub_100F7360(5, 109, 65, (int)"crypto\\dh\\dh_ameth.c", 129);
    goto LABEL_3;
  }
  v9 = Block;
  v8 = sub_10142E50(**(_DWORD **)(a2 + 12));
  if ( sub_1016D430(a1, v8, 16, v3, v9, v7) == 0 )
    goto LABEL_3;
  return 1;
}
