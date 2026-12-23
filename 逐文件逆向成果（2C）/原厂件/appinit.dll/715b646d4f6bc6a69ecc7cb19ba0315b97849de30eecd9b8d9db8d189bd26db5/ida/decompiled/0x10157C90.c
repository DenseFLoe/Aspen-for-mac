void *__cdecl sub_10157C90(int a1, void *a2)
{
  void *result; // eax
  int v3; // eax
  int v4; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  result = a2;
  Block = nullptr;
  if ( a2 != nullptr )
  {
    v3 = sub_1015A150(a2, &Block, a1);
    if ( Block != nullptr )
    {
      a2 = Block;
      v4 = sub_10158680(0, &a2, v3, a1);
      sub_100F4610(Block);
      return (void *)v4;
    }
    else
    {
      sub_100F7360(13, 191, 65, (int)"crypto\\asn1\\a_dup.c", 61);
      return nullptr;
    }
  }
  return result;
}
