int __cdecl sub_1014A860(int a1, _DWORD *a2)
{
  int *v2; // eax
  int v3; // eax
  int (__cdecl *v4)(int, _DWORD, _DWORD); // eax
  int result; // eax
  int v6; // eax
  int v7; // ebx
  void *v8; // esi
  int *v9; // eax
  int v10; // eax
  int (__cdecl *v11)(int, void *, int); // eax

  v2 = *(int **)(a1 + 12);
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  if ( v3 == 0 )
    return 0;
  v4 = *(int (__cdecl **)(int, _DWORD, _DWORD))(v3 + 164);
  if ( v4 == nullptr )
  {
    sub_100F7360(16, 256, 66, (int)"crypto\\ec\\ec_key.c", 534);
    return 0;
  }
  v6 = v4(a1, 0, 0);
  v7 = v6;
  if ( v6 == 0 )
    return 0;
  v8 = sub_100F45E0(v6);
  if ( v8 == nullptr )
  {
    sub_100F7360(16, 279, 65, (int)"crypto\\ec\\ec_key.c", 600);
    return 0;
  }
  v9 = *(int **)(a1 + 12);
  if ( v9 == nullptr )
    goto LABEL_13;
  v10 = *v9;
  if ( v10 == 0 )
    goto LABEL_13;
  v11 = *(int (__cdecl **)(int, void *, int))(v10 + 164);
  if ( v11 == nullptr )
  {
    sub_100F7360(16, 256, 66, (int)"crypto\\ec\\ec_key.c", 534);
LABEL_13:
    sub_100F4610(v8);
    return 0;
  }
  result = v11(a1, v8, v7);
  if ( result == 0 )
    goto LABEL_13;
  *a2 = v8;
  return result;
}
