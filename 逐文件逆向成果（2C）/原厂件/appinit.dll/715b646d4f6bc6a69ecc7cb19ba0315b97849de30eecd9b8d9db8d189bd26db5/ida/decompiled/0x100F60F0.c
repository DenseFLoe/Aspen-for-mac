void __cdecl sub_100F60F0(void **Block)
{
  void (__cdecl *v1)(void **); // eax

  if ( Block != nullptr )
  {
    if ( *Block != nullptr )
    {
      v1 = *((void (__cdecl **)(void **))*Block + 4);
      if ( v1 != nullptr )
        v1(Block);
    }
    sub_100F59D0(Block[2]);
    sub_100F59D0(Block[3]);
    sub_10142760(Block[1]);
    sub_100F4610(Block);
  }
}
