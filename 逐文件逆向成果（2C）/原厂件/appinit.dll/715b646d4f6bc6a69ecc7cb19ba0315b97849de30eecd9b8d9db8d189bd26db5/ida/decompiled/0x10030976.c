void __cdecl sub_10030976(void **Block)
{
  if ( Block != nullptr )
  {
    if ( *Block != nullptr )
    {
      free(*Block);
      *Block = nullptr;
    }
    if ( Block[1] != nullptr )
    {
      free(Block[1]);
      Block[1] = nullptr;
    }
    free(Block);
  }
}
