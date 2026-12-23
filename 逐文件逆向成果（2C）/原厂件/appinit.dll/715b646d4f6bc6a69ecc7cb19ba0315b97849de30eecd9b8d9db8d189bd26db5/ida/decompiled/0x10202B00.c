void **__thiscall sub_10202B00(void **Block, char a2)
{
  *Block = &ATL::CRegObject::`vftable';
  sub_10204D40(Block + 1);
  sub_10204D40(Block + 1);
  if ( *(Block + 1) != nullptr )
  {
    free(*(Block + 1));
    *(Block + 1) = nullptr;
  }
  if ( *(Block + 2) != nullptr )
  {
    free(*(Block + 2));
    *(Block + 2) = nullptr;
  }
  *(Block + 3) = nullptr;
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
