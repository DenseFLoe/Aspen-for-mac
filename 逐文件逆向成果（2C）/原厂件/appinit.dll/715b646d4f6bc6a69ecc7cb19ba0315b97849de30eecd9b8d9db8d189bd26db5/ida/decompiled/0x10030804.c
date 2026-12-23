int __cdecl sub_10030804(int a1, int a2)
{
  int i; // ebx
  int v4; // ecx
  _DWORD *v5; // edx
  int j; // eax

  if ( a1 == 0 )
    return 0;
  if ( a2 > 0 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 64) )
      return sub_100307CD(a1);
    for ( i = 0; i < a2; ++i )
    {
      if ( *(_DWORD *)(a1 + 4 * i) != 0 )
      {
        free(*(void **)(a1 + 4 * i));
        *(_DWORD *)(a1 + 4 * i) = 0;
      }
    }
    v4 = 0;
    if ( *(_DWORD *)(a1 + 64) - a2 > 0 )
    {
      v5 = (_DWORD *)(a1 + 4 * a2);
      do
        *(_DWORD *)(a1 + 4 * v4++) = *v5++;
      while ( v4 < *(_DWORD *)(a1 + 64) - a2 );
    }
    for ( j = *(_DWORD *)(a1 + 64) - a2; j < *(_DWORD *)(a1 + 64); ++j )
      *(_DWORD *)(a1 + 4 * j) = 0;
    *(_DWORD *)(a1 + 64) -= a2;
  }
  return 0;
}
