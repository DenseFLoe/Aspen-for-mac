int __cdecl sub_101624E0(int a1, int a2)
{
  int v2; // eax
  char **v4; // eax
  int v5; // [esp-10h] [ebp-20h]
  void *v6; // [esp-Ch] [ebp-1Ch]
  int v7; // [esp-8h] [ebp-18h]
  int v8; // [esp-4h] [ebp-14h]
  void *Block; // [esp+4h] [ebp-Ch] BYREF
  int v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  if ( sub_10163350(a2, &Block, &v11) == 0 )
    return 0;
  v2 = sub_100F7D20(*(_DWORD *)(a2 + 24), (int)&v10);
  if ( v2 <= 0 )
  {
    sub_100F7360(4, 138, 65, (int)"crypto\\rsa\\rsa_ameth.c", 157);
LABEL_4:
    sub_1015D650(Block);
    return 0;
  }
  v8 = v2;
  v7 = v10;
  v6 = Block;
  v5 = v11;
  v4 = sub_10142E50(**(_DWORD **)(a2 + 12));
  if ( sub_1016D210(a1, v4, 0, v5, v6, v7, v8) == 0 )
  {
    sub_100F7360(4, 138, 65, (int)"crypto\\rsa\\rsa_ameth.c", 164);
    goto LABEL_4;
  }
  return 1;
}
