void **__cdecl sub_101E0050(int a1, int *a2, int a3, int a4, int a5, void **a6)
{
  void **v6; // ebx
  int v7; // ebp
  void **v8; // edi
  void **result; // eax
  int v10; // eax

  v6 = nullptr;
  v7 = 0;
  if ( *(_DWORD *)(*(_DWORD *)a1 + 156) == 0 )
  {
    if ( a3 != 0 && sub_10153360(a3, a2[2]) == 0 || a4 != 0 && sub_10153360(a4, a2[3]) == 0 )
      goto LABEL_18;
    if ( a5 != 0 )
    {
      v10 = sub_10153360(a5, a2[4]);
LABEL_16:
      if ( v10 == 0 )
      {
LABEL_18:
        sub_10163E20(v6);
        return (void **)v7;
      }
    }
LABEL_17:
    v7 = 1;
    goto LABEL_18;
  }
  v8 = a6;
  if ( a6 != nullptr || (result = (void **)sub_10163ED0(), v6 = result, v8 = result, result != nullptr) )
  {
    if ( a3 != 0 && (*(int (__cdecl **)(int, int, int, void **))(*(_DWORD *)a1 + 156))(a1, a3, a2[2], v8) == 0
      || a4 != 0 && (*(int (__cdecl **)(int, int, int, void **))(*(_DWORD *)a1 + 156))(a1, a4, a2[3], v8) == 0 )
    {
      goto LABEL_18;
    }
    if ( a5 == 0 )
      goto LABEL_17;
    v10 = (*(int (__cdecl **)(int, int, int, void **))(*(_DWORD *)a1 + 156))(a1, a5, a2[4], v8);
    goto LABEL_16;
  }
  return result;
}
