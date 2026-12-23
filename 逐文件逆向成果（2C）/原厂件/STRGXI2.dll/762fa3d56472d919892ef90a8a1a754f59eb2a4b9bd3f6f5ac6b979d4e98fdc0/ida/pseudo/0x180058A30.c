__int64 __fastcall sub_180058A30(void **Block)
{
  if ( Block != nullptr )
  {
    free(Block[4]);
    free(Block[6]);
    sub_180058A70(*Block);
    free(Block);
  }
  return 0;
}
