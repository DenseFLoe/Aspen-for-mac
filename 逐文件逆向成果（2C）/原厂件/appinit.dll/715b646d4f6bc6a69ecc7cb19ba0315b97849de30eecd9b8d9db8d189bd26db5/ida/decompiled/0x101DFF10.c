void **__cdecl sub_101DFF10(int *a1, int *a2, int a3, int a4, int a5, int a6)
{
  int v6; // esi
  void **v7; // ebp
  void **result; // eax
  int (__cdecl *v9)(int *, int, int, int); // ecx
  int (__cdecl *v10)(int *, int, int, int); // ecx
  BOOL v11; // eax
  int (__cdecl *v12)(int *, int, int, int); // edx
  int (__cdecl *v13)(int *, int, int); // eax
  int v14; // eax
  int v15; // [esp+8h] [ebp-4h]
  BOOL v16; // [esp+24h] [ebp+18h]

  v6 = a6;
  v7 = nullptr;
  v15 = 0;
  if ( a6 != 0 || (result = (void **)sub_10163ED0(), v7 = result, v6 = (int)result, result != nullptr) )
  {
    if ( a3 != 0 )
    {
      if ( sub_101858A0(a2[2], a3, a1[9], v6) == 0 )
        goto LABEL_22;
      v9 = *(int (__cdecl **)(int *, int, int, int))(*a1 + 152);
      if ( v9 != nullptr && v9(a1, a2[2], a2[2], v6) == 0 )
        goto LABEL_22;
    }
    if ( a4 != 0 )
    {
      if ( sub_101858A0(a2[3], a4, a1[9], v6) == 0 )
        goto LABEL_22;
      v10 = *(int (__cdecl **)(int *, int, int, int))(*a1 + 152);
      if ( v10 != nullptr && v10(a1, a2[3], a2[3], v6) == 0 )
        goto LABEL_22;
    }
    if ( a5 != 0 )
    {
      if ( sub_101858A0(a2[4], a5, a1[9], v6) == 0 )
      {
LABEL_22:
        sub_10163E20(v7);
        return (void **)v15;
      }
      v11 = sub_10153570(a2[4]);
      v12 = *(int (__cdecl **)(int *, int, int, int))(*a1 + 152);
      v16 = v11;
      if ( v12 != nullptr )
      {
        if ( v11 && (v13 = *(int (__cdecl **)(int *, int, int))(*a1 + 160)) != nullptr )
          v14 = v13(a1, a2[4], v6);
        else
          v14 = v12(a1, a2[4], a2[4], v6);
        if ( v14 == 0 )
          goto LABEL_22;
        v11 = v16;
      }
      a2[5] = v11;
    }
    v15 = 1;
    goto LABEL_22;
  }
  return result;
}
