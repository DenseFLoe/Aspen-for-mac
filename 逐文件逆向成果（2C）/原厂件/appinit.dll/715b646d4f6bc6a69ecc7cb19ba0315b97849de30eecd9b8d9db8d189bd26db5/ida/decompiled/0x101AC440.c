void **__cdecl sub_101AC440(int a1, _DWORD *a2, unsigned int *a3, void **a4)
{
  void **v4; // edi
  void **result; // eax
  void **v6; // esi
  int v7; // eax
  int *v8; // ebx
  int v9; // [esp+8h] [ebp-4h]

  v4 = nullptr;
  v9 = 0;
  if ( *(_DWORD *)(a1 + 76) == 0 )
    return nullptr;
  v6 = a4;
  if ( a4 != nullptr || (result = (void **)sub_10163F40(), v4 = result, v6 = result, result != nullptr) )
  {
    sub_10163F60(v6);
    v7 = sub_10163E60(v6);
    v8 = (int *)v7;
    if ( v7 != 0
      && sub_101538B0(v7, 2) != 0
      && sub_10187BC0((int)v8, *(_DWORD **)(a1 + 36), v8) != 0
      && sub_10185CF0(a2, a3, v8, *(int **)(a1 + 36), v6, *(void ***)(a1 + 76)) != 0 )
    {
      if ( sub_101535C0((int)a2) )
        sub_100F7360(16, 297, 165, (int)"crypto\\ec\\ecp_mont.c", 246);
      else
        v9 = 1;
    }
    sub_10163DE0(v6);
    sub_10163E20(v4);
    return (void **)v9;
  }
  return result;
}
