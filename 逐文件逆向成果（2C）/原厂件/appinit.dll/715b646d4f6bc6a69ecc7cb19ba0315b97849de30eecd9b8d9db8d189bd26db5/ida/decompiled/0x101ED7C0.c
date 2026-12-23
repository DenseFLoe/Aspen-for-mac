int __cdecl sub_101ED7C0(int a1, int a2)
{
  int result; // eax
  int v3; // esi
  int v4; // [esp+0h] [ebp-10h] BYREF
  void *Block; // [esp+8h] [ebp-8h] BYREF

  Block = nullptr;
  result = sub_101ED9C0(a1, &Block);
  v4 = result;
  if ( result != -1 )
  {
    v3 = sub_101573C0((int)&v4, a2);
    sub_100F4610(Block);
    return v3;
  }
  return result;
}
