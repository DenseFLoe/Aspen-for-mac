void __cdecl sub_10235710(int a1, char a2)
{
  unsigned int i; // edi

  if ( a1 != 0 )
  {
    if ( a2 != 0 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        if ( *(_DWORD *)(*(_DWORD *)a1 + 4 * i) != 0 )
        {
          free(*(void **)(*(_DWORD *)a1 + 4 * i));
          *(_DWORD *)(*(_DWORD *)a1 + 4 * i) = 0;
        }
      }
    }
    if ( *(_DWORD *)a1 != 0 )
    {
      free(*(void **)a1);
      *(_DWORD *)a1 = 0;
    }
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
  }
}
