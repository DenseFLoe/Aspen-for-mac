int __cdecl sub_10002A3F(_BYTE *a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // ecx
  unsigned int v4; // edi
  _BYTE *i; // ebx
  int v7; // esi
  int v9; // edx

  v3 = a1;
  v4 = 0;
  if ( a1 == nullptr || a2 == nullptr )
    return 0;
  while ( *v3 != 0 )
  {
    ++v3;
    if ( a3 != 0 )
      --a3;
  }
  for ( i = a2; *i != 0; ++i )
  {
    if ( v4 < a3 - 1 )
      ++v4;
  }
  v7 = i - a2 + v3 - a1;
  if ( a3 != 0 )
  {
    if ( v4 != 0 )
    {
      v9 = a2 - v3;
      do
      {
        *v3 = v3[v9];
        ++v3;
        --v4;
      }
      while ( v4 != 0 );
    }
    *v3 = 0;
  }
  return v7;
}
