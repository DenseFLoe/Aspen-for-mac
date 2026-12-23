void __cdecl sub_1018A800(_DWORD *Block)
{
  void *v1; // eax

  if ( Block != nullptr )
  {
    v1 = (void *)Block[1];
    if ( v1 != nullptr )
    {
      if ( (Block[3] & 1) != 0 )
        sub_1016CD70(v1, Block[2]);
      else
        sub_100F46D0(v1, Block[2]);
    }
    sub_100F4610(Block);
  }
}
