int __cdecl sub_101622D0(int a1, int a2)
{
  int v2; // eax
  char **v3; // eax
  int v5; // [esp-10h] [ebp-20h]
  int v6; // [esp-Ch] [ebp-1Ch]
  void *v7; // [esp-8h] [ebp-18h]
  int v8; // [esp-4h] [ebp-14h]
  void *Block; // [esp+4h] [ebp-Ch] BYREF
  int v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  Block = nullptr;
  if ( sub_10163350(a2, &v10, &v11) != 0 )
  {
    v2 = sub_100F7D40(*(_DWORD *)(a2 + 24), (int)&Block);
    if ( v2 > 0 )
    {
      v8 = v2;
      v7 = Block;
      v6 = v10;
      v5 = v11;
      v3 = sub_10142E50(**(_DWORD **)(a2 + 12));
      if ( sub_1016D430(a1, v3, v5, v6, v7, v8) != 0 )
        return 1;
      sub_100F4610(Block);
    }
  }
  return 0;
}
