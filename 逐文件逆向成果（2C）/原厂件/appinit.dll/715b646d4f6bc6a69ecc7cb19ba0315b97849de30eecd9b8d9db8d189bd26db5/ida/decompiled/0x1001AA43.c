void __cdecl sub_1001AA43(void **Block)
{
  if ( Block != nullptr )
  {
    if ( *Block != nullptr )
      sub_10035A9A(*Block);
    if ( Block[1] != nullptr )
      sub_10035BCA(Block[1]);
    free(Block);
  }
}
