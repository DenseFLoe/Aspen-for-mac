__int64 __fastcall sub_180050D30(_QWORD *Block)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  if ( Block != nullptr )
  {
    if ( *((_DWORD *)Block + 33) == 1 )
    {
      v2 = (void *)Block[18];
      if ( v2 != nullptr )
        free(v2);
      v3 = (void *)Block[19];
      if ( v3 != nullptr )
        free(v3);
    }
    v4 = (void *)Block[3];
    if ( v4 != nullptr )
    {
      free(v4);
      Block[3] = 0;
    }
    v5 = (void *)Block[1];
    if ( v5 != nullptr )
    {
      free(v5);
      Block[1] = 0;
    }
    v6 = (void *)Block[2];
    if ( v6 != nullptr )
    {
      free(v6);
      Block[2] = 0;
    }
    v7 = (void *)Block[4];
    if ( v7 != nullptr )
    {
      free(v7);
      Block[4] = 0;
    }
    v8 = (void *)Block[5];
    if ( v8 != nullptr )
    {
      free(v8);
      Block[5] = 0;
    }
    v9 = (void *)Block[13];
    if ( v9 != nullptr )
    {
      free(v9);
      Block[13] = 0;
    }
    v10 = (void *)Block[22];
    if ( v10 != nullptr )
    {
      free(v10);
      Block[22] = 0;
    }
    free(Block);
  }
  return 0;
}
