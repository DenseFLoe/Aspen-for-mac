void __cdecl sub_100B424C(void **Block)
{
  if ( Block != nullptr )
  {
    if ( Block[12] != nullptr )
    {
      free(Block[12]);
      Block[12] = nullptr;
    }
    free(Block);
  }
}
