void __cdecl sub_1015DB40(void **Block, int a2)
{
  if ( Block != nullptr )
  {
    if ( ((_BYTE)Block[3] & 0x10) == 0 )
      sub_100F4610(Block[2]);
    if ( a2 == 0 )
      sub_100F4610(Block);
  }
}
