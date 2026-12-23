void __fastcall sub_180058A70(_QWORD *Block)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( Block != nullptr )
  {
    v2 = (void *)Block[1];
    if ( v2 != nullptr )
    {
      free(v2);
      Block[1] = 0;
    }
    v3 = (void *)Block[2];
    if ( v3 != nullptr )
    {
      free(v3);
      Block[2] = 0;
    }
    v4 = (void *)Block[3];
    if ( v4 != nullptr )
    {
      free(v4);
      Block[3] = 0;
    }
    v5 = (void *)Block[4];
    if ( v5 != nullptr )
    {
      free(v5);
      Block[4] = 0;
    }
    v6 = (void *)Block[5];
    if ( v6 != nullptr )
    {
      free(v6);
      Block[5] = 0;
    }
    v7 = (void *)Block[12];
    if ( v7 != nullptr )
    {
      free(v7);
      Block[12] = 0;
    }
    free(Block);
  }
}
