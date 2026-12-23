int __cdecl sub_10147DE0(int a1, int a2, char a3)
{
  signed int v3; // edx
  int result; // eax
  _DWORD *i; // ecx
  int v6; // eax

  if ( a1 == 0 )
    return -1;
  v3 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    return -1;
  result = *(_DWORD *)(a1 + 16);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(a1 + 8) == 0 )
    {
      if ( v3 > 1 )
        qsort(*(void **)(a1 + 4), v3, 4u, *(_CoreCrtNonSecureSearchSortCompareFunction *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 1;
    }
    if ( a2 != 0 )
    {
      v6 = sub_10142B10((int)&a2, *(_DWORD *)(a1 + 4), *(_DWORD *)a1, 4, *(int (__cdecl **)(int, int))(a1 + 16), a3);
      if ( v6 != 0 )
        return (v6 - *(_DWORD *)(a1 + 4)) >> 2;
    }
    return -1;
  }
  if ( v3 <= 0 )
    return -1;
  for ( i = *(_DWORD **)(a1 + 4); *i != a2; ++i )
  {
    if ( ++result >= v3 )
      return -1;
  }
  return result;
}
