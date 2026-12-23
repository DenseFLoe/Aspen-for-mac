int __cdecl sub_1016D300(int a1)
{
  int v1; // esi
  void *v3; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  Block = nullptr;
  if ( a1 == 0 || *(_DWORD *)(a1 + 4) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 != 0 )
  {
    sub_100F5DF0(*(_DWORD *)(a1 + 8));
    return v1;
  }
  else
  {
    sub_1016D510(&Block, a1);
    v3 = Block;
    if ( Block != nullptr )
    {
      sub_100F7360(11, 119, 68, (int)"crypto\\x509\\x_pubkey.c", 162);
      sub_100F59D0(v3);
    }
    return 0;
  }
}
