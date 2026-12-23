int __cdecl sub_1015EA30(int a1, int a2)
{
  _DWORD *v2; // edi
  int v3; // eax
  void *v4; // ebp
  int v5; // esi
  char **v6; // eax
  void *v8; // [esp-Ch] [ebp-1Ch]
  int v9; // [esp-8h] [ebp-18h]
  _DWORD *v10; // [esp-4h] [ebp-14h]
  void *Block; // [esp+Ch] [ebp-4h] BYREF

  Block = nullptr;
  v2 = sub_1015D6A0();
  if ( v2 == nullptr )
  {
    sub_100F7360(5, 111, 65, (int)"crypto\\dh\\dh_ameth.c", 212);
    goto LABEL_12;
  }
  v10 = v2 + 2;
  v9 = *(_DWORD *)(a2 + 24);
  if ( *(_UNKNOWN **)(a2 + 12) == &unk_10382FB0 )
    v3 = sub_1018E1A0(v9, v10);
  else
    v3 = sub_1018E180(v9, v10);
  *v2 = v3;
  if ( v3 <= 0 )
  {
    sub_100F7360(5, 111, 65, (int)"crypto\\dh\\dh_ameth.c", 218);
LABEL_12:
    sub_100F4610(Block);
    sub_1015D650(v2);
    sub_1015D4B0(nullptr);
    return 0;
  }
  v2[1] = 16;
  v4 = (void *)sub_10189C00(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 24), 0);
  if ( v4 == nullptr )
  {
    sub_100F7360(5, 111, 106, (int)"crypto\\dh\\dh_ameth.c", 227);
    goto LABEL_12;
  }
  v5 = sub_101573A0((int)v4, (int)&Block);
  sub_1015D4B0(v4);
  v8 = Block;
  v6 = sub_10142E50(**(_DWORD **)(a2 + 12));
  if ( sub_1016D210(a1, v6, 0, 16, v2, v8, v5) == 0 )
    goto LABEL_12;
  return 1;
}
