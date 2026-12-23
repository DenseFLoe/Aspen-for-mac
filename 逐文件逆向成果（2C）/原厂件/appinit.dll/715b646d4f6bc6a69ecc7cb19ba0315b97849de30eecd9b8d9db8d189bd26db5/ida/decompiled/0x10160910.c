int __cdecl sub_10160910(int a1, void **Block)
{
  void *v2; // ebx
  void *v3; // esi
  int v5; // eax
  void **v6; // edi
  int v7; // eax
  char **v8; // eax
  int v9; // [esp-14h] [ebp-24h]
  int v10; // [esp-8h] [ebp-18h]
  int v11; // [esp+8h] [ebp-8h] BYREF
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  v2 = Block[6];
  Block = nullptr;
  v3 = nullptr;
  if ( sub_10161AE0(&v11, &Block, v2) != 0 )
  {
    v5 = sub_1016B4C0(v2, 0);
    v6 = Block;
    if ( v5 > 0
      && (v3 = sub_100F45E0(v5)) != nullptr
      && (v12 = v3, (v7 = sub_1016B4C0(v2, &v12)) > 0)
      && (v10 = v7, v9 = v11, v8 = sub_10142E50(0x198u), sub_1016D430(a1, v8, v9, v6, v3, v10) != 0) )
    {
      return 1;
    }
    else
    {
      if ( v11 == 6 )
        sub_1015AC20(v6);
      else
        sub_1015D650(v6);
      sub_100F4610(v3);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 216, 16, (int)"crypto\\ec\\ec_ameth.c", 67);
    return 0;
  }
}
