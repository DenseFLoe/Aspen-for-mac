int __cdecl sub_10092F2E(int a1, void **a2)
{
  int v2; // ebx
  void *Block; // [esp+Ch] [ebp-10h] BYREF
  void *v5; // [esp+10h] [ebp-Ch] BYREF
  void *v6; // [esp+14h] [ebp-8h] BYREF
  void *v7; // [esp+18h] [ebp-4h] BYREF

  Block = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  v7 = nullptr;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v2 = sub_100B3C3A(a1, 1, 1, (&dword_10405F2C)[*(_DWORD *)(a1 + 4)], (int)&Block);
  if ( v2 != 0
    || (v2 = sub_100B3C3A(a1, 1, 0, (&dword_10405F60)[*(_DWORD *)(a1 + 4)], (int)&v5)) != 0
    || (v2 = sub_100B3C3A(a1, 0, 1, (&dword_10405F94)[*(_DWORD *)(a1 + 4)], (int)&v6)) != 0
    || (v2 = sub_100B3C3A(a1, 0, 0, (&dword_10405FC8)[*(_DWORD *)(a1 + 4)], (int)&v7)) != 0 )
  {
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v5 != nullptr )
    {
      free(v5);
      v5 = nullptr;
    }
    if ( v6 != nullptr )
    {
      free(v6);
      v6 = nullptr;
    }
    if ( v7 != nullptr )
      free(v7);
  }
  else
  {
    sub_10092EC1(a2);
    a2[1] = Block;
    a2[2] = v5;
    a2[3] = v6;
    a2[4] = v7;
  }
  return v2;
}
