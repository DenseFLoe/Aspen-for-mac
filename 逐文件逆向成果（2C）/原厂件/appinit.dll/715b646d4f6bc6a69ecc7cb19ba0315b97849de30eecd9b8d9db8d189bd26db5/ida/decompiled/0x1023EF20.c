void __cdecl sub_1023EF20(_DWORD *Block)
{
  unsigned int i; // esi
  void **v2; // edi

  if ( Block != nullptr )
  {
    for ( i = 0; i < Block[1]; ++i )
    {
      v2 = *(void ***)(*Block + 4 * i);
      if ( *v2 != nullptr )
      {
        memset(*v2, 0, strlen((const char *)*v2));
        free(*v2);
        *v2 = nullptr;
      }
      free(v2);
    }
    sub_10235710((int)Block, 0);
    free(Block);
  }
}
