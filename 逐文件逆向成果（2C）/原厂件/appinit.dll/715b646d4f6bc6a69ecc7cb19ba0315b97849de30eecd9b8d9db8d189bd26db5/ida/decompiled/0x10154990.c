int *__cdecl sub_10154990(int a1)
{
  int v1; // ecx
  int v2; // edi
  int v3; // eax
  int *result; // eax
  void *v5; // ecx
  int v6; // eax
  int v7; // ecx
  bool v8; // zf

  v1 = *(_DWORD *)(a1 + 24) + *(_DWORD *)(a1 + 20);
  v2 = *(_DWORD *)(*(_DWORD *)a1 + 4 * v1 - 4);
  *(_DWORD *)(*(_DWORD *)a1 + 4 * v1 - 4) = 0;
  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 == 0 )
  {
    result = (int *)sub_100F4630(*(void **)a1, 4 * *(_DWORD *)(a1 + 24), (int)"crypto\\lhash\\lhash.c", 268);
    v5 = result;
    if ( result == nullptr )
    {
      ++*(_DWORD *)(a1 + 92);
      return result;
    }
    ++*(_DWORD *)(a1 + 52);
    *(_DWORD *)(a1 + 16) >>= 1;
    *(_DWORD *)(a1 + 24) >>= 1;
    v3 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)a1 = v5;
  }
  --*(_DWORD *)(a1 + 12);
  ++*(_DWORD *)(a1 + 48);
  v6 = v3 - 1;
  *(_DWORD *)(a1 + 20) = v6;
  result = (int *)(*(_DWORD *)a1 + 4 * v6);
  v7 = *result;
  if ( *result != 0 )
  {
    result = (int *)(v7 + 4);
    if ( *(_DWORD *)(v7 + 4) != 0 )
    {
      do
      {
        v7 = *result;
        v8 = *(_DWORD *)(*result + 4) == 0;
        result = (int *)(*result + 4);
      }
      while ( !v8 );
    }
    *(_DWORD *)(v7 + 4) = v2;
  }
  else
  {
    *result = v2;
  }
  return result;
}
