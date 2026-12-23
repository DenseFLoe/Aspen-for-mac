void __cdecl sub_10035BCA(void **Block)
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
    sub_1001A97C(Block[4]);
    free(Block);
  }
}
