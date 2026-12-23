char __cdecl sub_10235A80(int a1, int a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // edx
  _DWORD *v5; // edi
  _DWORD *v6; // ecx
  bool v7; // zf
  int v8; // edi
  void *v9; // eax

  if ( a1 == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0;
  v4 = v2;
  if ( v2 == 0 )
    return 0;
  v5 = *(_DWORD **)a1;
  do
  {
    if ( *v5 == a2 )
      v4 = v3;
    ++v3;
    ++v5;
  }
  while ( v3 < v2 );
  if ( v4 >= v2 )
    return 0;
  for ( ; v4 < v2 - 1; v2 = *(_DWORD *)(a1 + 4) )
  {
    v6 = (_DWORD *)(*(_DWORD *)a1 + 4 * v4++);
    *v6 = v6[1];
  }
  *(_DWORD *)(*(_DWORD *)a1 + 4 * v2 - 4) = 0;
  v7 = (*(_DWORD *)(a1 + 4))-- == 1;
  if ( !v7 && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a1 + 8) >> 2 )
  {
    v8 = *(_DWORD *)(a1 + 8) >> 1;
    v9 = realloc(*(void **)a1, 4 * v8);
    if ( v9 != nullptr )
    {
      *(_DWORD *)a1 = v9;
      *(_DWORD *)(a1 + 8) = v8;
    }
  }
  return 1;
}
