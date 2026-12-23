int __cdecl sub_101E26F0(int a1, int a2, char a3, int a4, int a5)
{
  int v5; // eax
  void *Block; // [esp+0h] [ebp-4h] BYREF

  Block = nullptr;
  v5 = sub_1015A150(a3, (int)&Block, a1);
  if ( Block == nullptr )
    return 0;
  if ( sub_100F48A0((int)Block, v5, a4, a5, a2, 0) == nullptr )
  {
    sub_100F4610(Block);
    return 0;
  }
  sub_100F4610(Block);
  return 1;
}
