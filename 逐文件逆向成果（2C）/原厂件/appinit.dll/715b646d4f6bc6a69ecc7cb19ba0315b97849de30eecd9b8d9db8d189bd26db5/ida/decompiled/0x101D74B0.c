void __cdecl sub_101D74B0(void **Block)
{
  if ( ((_BYTE)Block[8] & 1) != 0 )
  {
    sub_100F4610(Block[1]);
    if ( *Block == (void *)3 )
    {
      sub_100F4610(Block[5]);
      sub_100F4610(Block[6]);
      sub_100F4610(Block[7]);
    }
  }
  sub_100F4610(Block);
}
