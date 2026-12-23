int __cdecl sub_10147980(int *a1, int a2)
{
  int v2; // ecx
  int v3; // edx
  _DWORD *i; // eax
  int *v6; // edi
  int v7; // ebx

  v2 = 0;
  v3 = *a1;
  if ( *a1 <= 0 )
    return 0;
  for ( i = (_DWORD *)a1[1]; *i != a2; ++i )
  {
    if ( ++v2 >= v3 )
      return 0;
  }
  v6 = (int *)(a1[1] + 4 * v2);
  v7 = *v6;
  if ( v2 != v3 - 1 )
    memmove(v6, v6 + 1, 4 * (v3 - v2) - 4);
  --*a1;
  return v7;
}
