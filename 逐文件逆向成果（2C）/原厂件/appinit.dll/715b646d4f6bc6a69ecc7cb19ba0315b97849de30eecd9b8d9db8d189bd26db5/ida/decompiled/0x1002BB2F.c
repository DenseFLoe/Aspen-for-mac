void __cdecl sub_1002BB2F(void **Block)
{
  if ( Block != nullptr )
  {
    if ( Block[2] != nullptr )
    {
      free(Block[2]);
      Block[2] = nullptr;
    }
    if ( Block[1] != nullptr )
    {
      free(Block[1]);
      Block[1] = nullptr;
    }
    if ( Block[3] != nullptr )
    {
      free(Block[3]);
      Block[3] = nullptr;
    }
    if ( *Block != nullptr )
    {
      free(*Block);
      *Block = nullptr;
    }
    if ( Block[4] != nullptr )
    {
      free(Block[4]);
      Block[4] = nullptr;
    }
    free(Block);
  }
}
