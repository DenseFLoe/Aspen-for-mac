int __cdecl sub_100153F6(_BYTE *a1)
{
  int v1; // ebx
  int v2; // esi
  _BYTE *i; // eax

  v1 = 0;
  v2 = 0;
  if ( *a1 == 0 )
    return 0;
  do
  {
    if ( isgraph((char)a1[v2]) != 0 )
      break;
    ++v2;
  }
  while ( a1[v2] != 0 );
  if ( v2 == 0 )
    return 0;
  for ( i = &a1[v2]; *i != 0; ++i )
    a1[v1++] = *i;
  a1[v1] = 0;
  return 1;
}
