void __cdecl sub_101D3CC0(void **Block)
{
  int *v1; // ebp
  int i; // edi
  void **v3; // esi

  if ( Block[1] == nullptr )
  {
    v1 = (int *)Block[2];
    for ( i = sub_10147B80((int)v1) - 1; i >= 0; --i )
    {
      v3 = (void **)sub_10147D40(v1, i);
      sub_100F4610(v3[2]);
      sub_100F4610(v3[1]);
      sub_100F4610(v3);
    }
    sub_10147A00((void **)v1);
    sub_100F4610(*Block);
    sub_100F4610(Block);
  }
}
