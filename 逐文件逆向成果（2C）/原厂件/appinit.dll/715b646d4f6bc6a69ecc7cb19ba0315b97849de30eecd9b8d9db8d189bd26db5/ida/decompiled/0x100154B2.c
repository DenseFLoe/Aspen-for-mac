BOOL __cdecl sub_100154B2(_BYTE *a1)
{
  int v1; // edi
  int v2; // ebx
  char v4; // al

  v1 = 0;
  v2 = 0;
  if ( a1 == nullptr )
    return true;
  if ( *a1 != 0 )
  {
    do
    {
      v4 = a1[v1];
      if ( v4 == 10 )
        break;
      if ( isgraph(v4) != 0 )
        a1[v2++] = a1[v1];
      ++v1;
    }
    while ( a1[v1] != 0 );
  }
  a1[v2] = 0;
  return v1 != v2;
}
