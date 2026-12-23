void **__cdecl sub_10165A10(int a1, int a2, int a3, void **a4)
{
  void **v4; // edi
  void **result; // eax
  void **v6; // esi
  int v7; // eax
  int v8; // ebx
  BOOL v9; // ebx

  v4 = nullptr;
  if ( *(_DWORD *)(a1 + 88) == 0 )
    return nullptr;
  v6 = a4;
  if ( a4 != nullptr || (result = (void **)sub_10163F40(), v4 = result, v6 = result, result != nullptr) )
  {
    sub_10163F60(v6);
    v7 = sub_10163E60(v6);
    v8 = v7;
    v9 = v7 != 0
      && sub_101538B0(v7, 2) != 0
      && sub_10187BC0(v8, *(_DWORD *)(a1 + 8), v8) != 0
      && sub_10185CF0(a2, a3, v8, *(_DWORD *)(a1 + 8), v6, *(_DWORD *)(a1 + 88)) != 0;
    if ( v6 != nullptr )
      sub_10163DE0(v6);
    sub_10163E20(v4);
    return (void **)v9;
  }
  return result;
}
