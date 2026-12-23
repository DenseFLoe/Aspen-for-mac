int __cdecl sub_101D75B0(int a1, int a2, int a3, int a4, int a5, int a6, void *a7, void *a8, void *a9)
{
  void **v9; // edi
  _DWORD *v10; // eax
  int result; // eax
  int v12; // esi

  v9 = (void **)sub_101D7520(a1, a2, a3, a4, a5, a6);
  if ( v9 == nullptr )
    return -1;
  if ( *(_DWORD *)(a1 + 4) == 0 )
  {
    v10 = sub_10147B00();
    *(_DWORD *)(a1 + 4) = v10;
    if ( v10 == nullptr )
    {
      sub_101D74B0(v9);
      return -1;
    }
  }
  v9[5] = a7;
  v9[6] = a8;
  v9[7] = a9;
  result = sub_10147C10(*(int **)(a1 + 4), (int)v9);
  v12 = result;
  if ( result <= 0 )
  {
    sub_101D74B0(v9);
    return v12 - 1;
  }
  return result;
}
