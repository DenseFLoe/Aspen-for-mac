int __cdecl sub_1016D380(int a1)
{
  int result; // eax
  void *Block; // [esp+0h] [ebp-4h] BYREF

  Block = nullptr;
  if ( a1 != 0 && *(_DWORD *)(a1 + 4) != 0 )
  {
    result = *(_DWORD *)(a1 + 8);
    if ( result != 0 )
      return result;
    sub_1016D510(&Block, a1);
    if ( Block != nullptr )
    {
      sub_100F7360(11, 119, 68, (int)"crypto\\x509\\x_pubkey.c", 162);
      sub_100F59D0(Block);
    }
  }
  return 0;
}
