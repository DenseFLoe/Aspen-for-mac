void __cdecl sub_10147D00(int a1)
{
  if ( a1 != 0 && *(_DWORD *)(a1 + 8) == 0 && *(_DWORD *)(a1 + 16) != 0 )
  {
    if ( *(int *)a1 > 1 )
      qsort(*(void **)(a1 + 4), *(_DWORD *)a1, 4u, *(_CoreCrtNonSecureSearchSortCompareFunction *)(a1 + 16));
    *(_DWORD *)(a1 + 8) = 1;
  }
}
