void __cdecl sub_1016DDD0(void *Block)
{
  if ( Block != nullptr )
  {
    if ( *((_DWORD *)Block + 2) == 0 )
      sub_1016CD70(*(void **)Block, *((_DWORD *)Block + 4));
    sub_100F4610(Block);
  }
}
