void __cdecl sub_101531D0(void **Block)
{
  if ( Block != nullptr )
  {
    if ( *Block != nullptr && ((_BYTE)Block[4] & 2) == 0 )
    {
      sub_10141B90(*Block, 4 * (_DWORD)Block[2]);
      sub_10153D20(Block);
    }
    if ( ((_BYTE)Block[4] & 1) != 0 )
    {
      sub_10141B90(Block, 0x14u);
      sub_100F4610(Block);
    }
  }
}
