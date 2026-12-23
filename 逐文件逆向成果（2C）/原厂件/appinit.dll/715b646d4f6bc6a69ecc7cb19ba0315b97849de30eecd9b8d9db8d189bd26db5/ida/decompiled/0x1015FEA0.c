int __cdecl sub_1015FEA0(int a1, int a2)
{
  int v2; // eax
  _DWORD *v3; // edi
  int v4; // eax
  void *v5; // ebx
  int v6; // esi
  char **v7; // eax
  void *v9; // [esp-8h] [ebp-18h]
  void *Block; // [esp+Ch] [ebp-4h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  v3 = nullptr;
  Block = nullptr;
  if ( v2 != 0 && *(_DWORD *)(v2 + 24) != 0 )
  {
    v3 = sub_1015D6A0();
    if ( v3 != nullptr )
    {
      v4 = sub_10169A80(*(_DWORD *)(a2 + 24), v3 + 2);
      *v3 = v4;
      if ( v4 > 0 )
      {
        v3[1] = 16;
        v5 = (void *)sub_10189C00(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 24), 0);
        if ( v5 != nullptr )
        {
          v6 = sub_101573A0((int)v5, (int)&Block);
          sub_1015D4B0(v5);
          v9 = Block;
          v7 = sub_10142E50(0x74u);
          if ( sub_1016D210(a1, v7, 0, 16, v3, v9, v6) != 0 )
            return 1;
        }
        else
        {
          sub_100F7360(10, 116, 109, (int)"crypto\\dsa\\dsa_ameth.c", 233);
        }
      }
      else
      {
        sub_100F7360(10, 116, 65, (int)"crypto\\dsa\\dsa_ameth.c", 224);
      }
    }
    else
    {
      sub_100F7360(10, 116, 65, (int)"crypto\\dsa\\dsa_ameth.c", 218);
    }
  }
  else
  {
    sub_100F7360(10, 116, 101, (int)"crypto\\dsa\\dsa_ameth.c", 211);
  }
  sub_100F4610(Block);
  sub_1015D650(v3);
  sub_1015D4B0(nullptr);
  return 0;
}
