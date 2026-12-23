void __cdecl sub_101A69F0(void **Block)
{
  if ( Block != nullptr )
  {
    sub_10153470(Block);
    sub_10153470(Block + 5);
    if ( ((_BYTE)Block[12] & 1) != 0 )
      sub_100F4610(Block);
  }
}
