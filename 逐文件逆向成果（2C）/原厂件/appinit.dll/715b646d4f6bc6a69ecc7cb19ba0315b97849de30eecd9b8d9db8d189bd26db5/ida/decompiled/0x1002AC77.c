int __cdecl sub_1002AC77(int a1, char a2, _BYTE *a3)
{
  int v3; // eax
  void *v4; // ecx
  int v5; // esi
  int v7; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  Block = nullptr;
  v7 = 0;
  if ( a1 == 0 || a2 == 0 || a3 == nullptr )
    return -4;
  v3 = sub_1002AD6B(a1, a2, &Block, &v7);
  v4 = Block;
  v5 = v3;
  if ( v3 == 0 )
  {
    if ( v7 == 1 )
    {
      *a3 = *(_BYTE *)Block;
      v5 = 0;
    }
    else
    {
      v5 = -5;
    }
  }
  if ( v4 != nullptr )
    free(v4);
  return v5;
}
