int __cdecl sub_10153B90(int a1, int a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // eax
  bool v6; // cf
  int v7; // ecx
  unsigned int *i; // eax
  unsigned int v9; // edx

  if ( a3 == 0 )
    return 0;
  v4 = *(_DWORD *)(a2 + 4 * a3 - 4);
  v5 = *(_DWORD *)(a1 + 4 * a3 - 4);
  if ( v5 != v4 )
  {
    v6 = v4 < v5;
    return v6 ? 1 : -1;
  }
  v7 = a3 - 2;
  if ( a3 - 2 >= 0 )
  {
    for ( i = (unsigned int *)(a2 + 4 * v7); ; --i )
    {
      v9 = *(unsigned int *)((char *)i + a1 - a2);
      v6 = *i < v9;
      if ( *i != v9 )
        break;
      if ( --v7 < 0 )
        return 0;
    }
    return v6 ? 1 : -1;
  }
  return 0;
}
