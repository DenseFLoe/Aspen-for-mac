int __cdecl sub_1002AB51(int a1)
{
  int result; // eax
  int v2; // esi
  void *Block; // [esp+4h] [ebp-4h] BYREF

  result = sub_10028D4C(a1, &Block);
  if ( result == 0 )
  {
    v2 = sub_10044727(Block, 0, 0, 0, 0, -1, -1, 0, 0, 0, nullptr, *(_DWORD *)(a1 + 4344));
    if ( v2 == 0 )
      v2 = 0;
    free(Block);
    return v2;
  }
  return result;
}
