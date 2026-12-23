char __cdecl sub_10235B20(int a1, unsigned int a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx
  _DWORD *v4; // ecx
  bool v5; // zf
  int v6; // edi
  void *v7; // eax

  if ( a1 == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = a2;
  if ( a2 >= v2 )
    return 0;
  if ( a2 < v2 - 1 )
  {
    do
    {
      v4 = (_DWORD *)(*(_DWORD *)a1 + 4 * v3++);
      *v4 = v4[1];
      v2 = *(_DWORD *)(a1 + 4);
    }
    while ( v3 < v2 - 1 );
  }
  *(_DWORD *)(*(_DWORD *)a1 + 4 * v2 - 4) = 0;
  v5 = (*(_DWORD *)(a1 + 4))-- == 1;
  if ( !v5 && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a1 + 8) >> 2 )
  {
    v6 = *(_DWORD *)(a1 + 8) >> 1;
    v7 = realloc(*(void **)a1, 4 * v6);
    if ( v7 != nullptr )
    {
      *(_DWORD *)a1 = v7;
      *(_DWORD *)(a1 + 8) = v6;
    }
  }
  return 1;
}
