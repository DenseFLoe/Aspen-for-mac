int __cdecl sub_101AB050(int a1, int a2, int a3, void **a4, int a5)
{
  int result; // eax
  void **v6; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  result = sub_101660A0(a1, a2, a3, &Block, a5);
  if ( result != 0 )
  {
    v6 = sub_10152FD0(Block, result, a4);
    sub_100F4610(Block);
    return (int)v6;
  }
  return result;
}
