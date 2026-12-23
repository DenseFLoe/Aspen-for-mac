void __fastcall sub_180016CB0(_QWORD *Block)
{
  _QWORD *v1; // rbx
  void *v2; // rdi
  void *v3; // rcx
  void *v4; // rcx

  if ( Block != nullptr )
  {
    v1 = Block;
    v2 = Block;
    do
    {
      v3 = (void *)v1[3];
      if ( v3 != nullptr )
        free(v3);
      v4 = (void *)v1[4];
      if ( v4 != nullptr )
        free(v4);
      v1 = (_QWORD *)v1[5];
      free(v2);
      v2 = v1;
    }
    while ( v1 != nullptr );
  }
}
