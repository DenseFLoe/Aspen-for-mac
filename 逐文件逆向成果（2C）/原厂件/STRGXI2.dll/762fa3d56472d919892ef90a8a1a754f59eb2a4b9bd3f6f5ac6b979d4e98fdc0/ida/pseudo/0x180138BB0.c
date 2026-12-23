void __fastcall sub_180138BB0(_QWORD *Block)
{
  void *v2; // rcx

  if ( Block != nullptr )
  {
    v2 = (void *)Block[6];
    if ( v2 != nullptr )
    {
      free(v2);
      Block[6] = 0;
    }
    free(Block);
  }
}
