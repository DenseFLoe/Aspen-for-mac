int __cdecl sub_10024411(void **Block)
{
  if ( Block != nullptr )
  {
    if ( Block[27] == (void *)1 )
    {
      if ( Block[29] != nullptr )
        free(Block[29]);
      if ( Block[30] != nullptr )
        free(Block[30]);
    }
    if ( Block[4] != nullptr )
    {
      free(Block[4]);
      Block[4] = nullptr;
    }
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
    if ( Block[21] != nullptr )
    {
      free(Block[21]);
      Block[21] = nullptr;
    }
    if ( Block[34] != nullptr )
    {
      free(Block[34]);
      Block[34] = nullptr;
    }
    free(Block);
  }
  return 0;
}
