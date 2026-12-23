int __cdecl sub_1018E920(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int *v7; // ecx
  int v8; // eax

  if ( *a1 != 1 )
  {
    sub_100F7360(46, 173, 181, (int)"crypto\\cms\\cms_kari.c", 61);
    return 0;
  }
  v7 = *(int **)(a1[1] + 4);
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a2 != nullptr )
    *a2 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  v8 = *v7;
  if ( *v7 == 0 )
  {
    if ( a5 != nullptr )
      *a5 = *(_DWORD *)v7[1];
    if ( a6 != nullptr )
    {
      *a6 = *(_DWORD *)(v7[1] + 4);
      return 1;
    }
    return 1;
  }
  if ( v8 == 1 )
  {
    if ( a4 != nullptr )
    {
      *a4 = v7[1];
      return 1;
    }
    return 1;
  }
  if ( v8 == 2 )
  {
    if ( a2 != nullptr )
      *a2 = *(_DWORD *)v7[1];
    if ( a3 != nullptr )
      *a3 = *(_DWORD *)(v7[1] + 4);
    return 1;
  }
  return 0;
}
