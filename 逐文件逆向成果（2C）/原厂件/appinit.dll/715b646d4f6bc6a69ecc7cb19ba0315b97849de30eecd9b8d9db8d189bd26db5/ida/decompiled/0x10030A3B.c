void __cdecl sub_10030A3B(_DWORD *Block)
{
  int v1; // esi
  void **v2; // [esp-8h] [ebp-Ch]

  if ( Block != nullptr )
  {
    v1 = Block[1];
    while ( v1 != 0 )
    {
      v2 = (void **)v1;
      v1 = *(_DWORD *)(v1 + 16);
      sub_10030976(v2);
    }
    free(Block);
  }
}
