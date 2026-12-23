int __cdecl sub_1018D330(void **a1, int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  int v7; // ebx
  int v8; // eax
  int **v9; // eax
  int **v10; // esi
  int v12; // eax
  unsigned int v13; // eax
  char *v14; // eax
  _DWORD *v15; // eax
  int (__cdecl *v16)(void **, int, int, int, _DWORD, _DWORD, int); // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  v8 = sub_101A7290();
  v9 = (int **)sub_1015ABF0(v8, a4);
  v10 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(6, 118, 114, (int)"crypto\\evp\\p5_crpt2.c", 150);
    sub_101A7270(0);
    return 0;
  }
  v12 = sub_10142F80(**v9);
  if ( sub_1015E500(2, v12, nullptr, nullptr, &v16) == 0 )
  {
    sub_100F7360(6, 118, 124, (int)"crypto\\evp\\p5_crpt2.c", 158);
    sub_101A7270(v10);
    return 0;
  }
  v13 = sub_10142F80(*v10[1]);
  v14 = sub_10142EE0(v13);
  v15 = (_DWORD *)sub_101438F0((int)v14);
  if ( v15 == nullptr )
  {
    sub_100F7360(6, 118, 107, (int)"crypto\\evp\\p5_crpt2.c", 169);
    sub_101A7270(v10);
    return 0;
  }
  if ( sub_101675B0(a1, v15, nullptr, 0, nullptr, a7) != 0 )
  {
    if ( sub_10142000((int)a1, v10[1][1]) < 0 )
    {
      sub_100F7360(6, 118, 122, (int)"crypto\\evp\\p5_crpt2.c", 177);
      sub_101A7270(v10);
      return 0;
    }
    v7 = v16(a1, a2, a3, (*v10)[1], 0, 0, a7);
  }
  sub_101A7270(v10);
  return v7;
}
