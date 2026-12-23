void __cdecl sub_1015AC20(void **Block)
{
  if ( Block != nullptr )
  {
    if ( ((_BYTE)Block[5] & 4) != 0 )
    {
      sub_100F4610(*Block);
      sub_100F4610(Block[1]);
      Block[1] = nullptr;
      *Block = nullptr;
    }
    if ( ((_BYTE)Block[5] & 8) != 0 )
    {
      sub_100F4610(Block[4]);
      Block[4] = nullptr;
      Block[3] = nullptr;
    }
    if ( ((_BYTE)Block[5] & 1) != 0 )
      sub_100F4610(Block);
  }
}
