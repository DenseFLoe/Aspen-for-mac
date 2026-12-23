int __cdecl sub_100307CD(int a1)
{
  int i; // edi

  if ( a1 != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 64); ++i )
    {
      if ( *(_DWORD *)(a1 + 4 * i) != 0 )
      {
        free(*(void **)(a1 + 4 * i));
        *(_DWORD *)(a1 + 4 * i) = 0;
      }
    }
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 60) = 0;
  }
  return 0;
}
