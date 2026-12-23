int __stdcall sub_1027C240(void *Block, int a2)
{
  if ( Block != nullptr )
  {
    if ( a2 != 0 )
      sub_1027C270(Block, a2, 0);
    free(Block);
  }
  return 1;
}
