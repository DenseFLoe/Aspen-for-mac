void __cdecl sub_1002BB97(void **Block)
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
    if ( *Block != nullptr )
    {
      free(*Block);
      *Block = nullptr;
    }
    free(Block);
  }
}
