void __cdecl sub_10153470(void **Block)
{
  void *v1; // eax

  if ( Block != nullptr )
  {
    v1 = Block[4];
    if ( ((unsigned __int8)v1 & 2) == 0 )
    {
      if ( ((unsigned __int8)v1 & 8) != 0 )
        sub_1016CDA0(*Block);
      else
        sub_100F4610(*Block);
    }
    if ( ((_BYTE)Block[4] & 1) != 0 )
      sub_100F4610(Block);
  }
}
