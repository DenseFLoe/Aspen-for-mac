void __cdecl sub_100247E1(void **Block)
{
  if ( Block != nullptr )
  {
    if ( Block[2] != nullptr )
    {
      free(Block[2]);
      Block[2] = nullptr;
    }
    if ( Block[3] != nullptr )
    {
      free(Block[3]);
      Block[3] = nullptr;
    }
    if ( Block[4] != nullptr )
    {
      free(Block[4]);
      Block[4] = nullptr;
    }
    if ( Block[5] != nullptr )
    {
      free(Block[5]);
      Block[5] = nullptr;
    }
    if ( Block[6] != nullptr )
    {
      free(Block[6]);
      Block[6] = nullptr;
    }
    if ( Block[17] != nullptr )
    {
      free(Block[17]);
      Block[17] = nullptr;
    }
    free(Block);
  }
}
