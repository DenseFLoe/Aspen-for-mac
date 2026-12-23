void **__cdecl sub_101DFBC0(int *a1, int a2, int a3, int a4, void **a5)
{
  void **v5; // ebp
  void **result; // eax
  void **v7; // ecx
  int v8; // eax
  int v9; // [esp+8h] [ebp-4h]

  v5 = nullptr;
  v9 = 0;
  if ( a2 == 0 || (result = (void **)sub_10153360(a2, a1[9])) != nullptr )
  {
    if ( a3 == 0 && a4 == 0 )
      goto LABEL_17;
    if ( *(_DWORD *)(*a1 + 156) == 0 )
    {
      if ( a3 != 0 && sub_10153360(a3, a1[16]) == 0 )
        goto LABEL_18;
      if ( a4 == 0 )
        goto LABEL_17;
      v8 = sub_10153360(a4, a1[17]);
      goto LABEL_16;
    }
    v7 = a5;
    if ( a5 != nullptr || (result = (void **)sub_10163ED0(), v5 = result, v7 = result, a5 = result, result != nullptr) )
    {
      if ( a3 != 0 && (*(int (__cdecl **)(int *, int, int, void **))(*a1 + 156))(a1, a3, a1[16], v7) == 0 )
        goto LABEL_18;
      if ( a4 != 0 )
      {
        v8 = (*(int (__cdecl **)(int *, int, int, void **))(*a1 + 156))(a1, a4, a1[17], a5);
LABEL_16:
        if ( v8 == 0 )
        {
LABEL_18:
          sub_10163E20(v5);
          return (void **)v9;
        }
      }
LABEL_17:
      v9 = 1;
      goto LABEL_18;
    }
  }
  return result;
}
