int __cdecl sub_1002AA52(int a1)
{
  const char **v1; // edi
  const char **v2; // esi
  const char **v3; // ebx
  const char **i; // edi
  void *v6; // [esp+4h] [ebp-1D58h] BYREF
  const char **Block; // [esp+8h] [ebp-1D54h] BYREF
  char Destination[7504]; // [esp+Ch] [ebp-1D50h] BYREF

  Block = nullptr;
  v6 = nullptr;
  if ( sub_10020B17((int)&Block, (int)&v6, a1) == 0 )
  {
    v1 = Block;
    if ( Block != nullptr )
    {
      do
      {
        memset(Destination, 0, 0x1D4Du);
        strcpy(Destination, *v1);
        sub_10029019(Destination);
        v1 = (const char **)v1[1];
      }
      while ( v1 != nullptr );
      v1 = Block;
    }
    v2 = (const char **)v6;
    if ( v6 != nullptr )
    {
      do
      {
        memset(Destination, 0, 0x1D4Du);
        strcpy(Destination, *v2);
        sub_100299F2(Destination);
        v2 = (const char **)v2[1];
      }
      while ( v2 != nullptr );
      v1 = Block;
      v2 = (const char **)v6;
    }
    v3 = v1;
    if ( v1 != nullptr )
    {
      do
      {
        v3 = (const char **)v3[1];
        free((void *)*v1);
        free(v1);
        v1 = v3;
      }
      while ( v3 != nullptr );
      v2 = (const char **)v6;
    }
    for ( i = v2; i != nullptr; v2 = i )
    {
      i = (const char **)i[1];
      free((void *)*v2);
      free(v2);
    }
  }
  return 0;
}
