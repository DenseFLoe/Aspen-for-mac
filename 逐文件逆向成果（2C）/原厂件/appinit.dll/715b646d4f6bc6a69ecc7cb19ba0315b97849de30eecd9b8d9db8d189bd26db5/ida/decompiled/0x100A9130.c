int __cdecl sub_100A9130(char *Destination, rsize_t SizeInBytes)
{
  int v2; // edi
  unsigned int v4; // esi
  char *v5; // ebx
  int v6; // ecx
  int v7; // esi
  int v8; // ecx

  v2 = 0;
  if ( Destination == nullptr )
    return 1;
  if ( *Destination == 10 || *Destination == 13 )
    return 2;
  v4 = strlen(Destination);
  if ( v4 == 0 )
    return 1;
  v5 = (char *)malloc(v4 + 1);
  if ( v5 == nullptr )
    return 1;
  if ( isgraph(*Destination) == 0 )
  {
    do
    {
      if ( Destination[v2] == 0 )
        break;
      v6 = Destination[++v2];
    }
    while ( isgraph(v6) == 0 );
  }
  strcpy_s(v5, v4 + 1, &Destination[v2]);
  if ( v2 == v4 )
    v7 = 0;
  else
    v7 = v4 - v2 - 1;
  if ( isgraph(v5[v7]) == 0 )
  {
    do
    {
      if ( v5[v7] == 0 )
        break;
      v8 = v5[--v7];
    }
    while ( isgraph(v8) == 0 );
  }
  if ( v7 < 0 )
  {
    *Destination = 0;
  }
  else
  {
    strncpy_s(Destination, SizeInBytes, v5, v7 + 1);
    Destination[v7 + 1] = 0;
  }
  free(v5);
  return 0;
}
