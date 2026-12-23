void __cdecl sub_101816E0(void **Block)
{
  if ( Block != nullptr )
  {
    sub_101531D0(Block + 1);
    sub_101531D0(Block + 6);
    sub_101531D0(Block + 11);
    if ( ((_BYTE)Block[18] & 1) != 0 )
      sub_100F4610(Block);
  }
}
