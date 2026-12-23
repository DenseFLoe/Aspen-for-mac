int __cdecl sub_10162110(int a1, int a2, int a3, int a4, int a5)
{
  int **v5; // esi
  int v6; // eax
  void *v7; // esi
  void *v8; // eax
  char **v10; // eax
  char **v11; // eax
  int v12; // [esp-4h] [ebp-Ch]
  int v13; // [esp+4h] [ebp-4h] BYREF

  v5 = (int **)sub_10035C10(a1);
  if ( sub_100F7B10(v5, -1, 4102, 0, (int)&v13) <= 0 )
    return 0;
  if ( v13 != 6 )
    return 2;
  v6 = sub_101630D0(v5);
  v7 = (void *)v6;
  if ( v6 == 0 )
    return 0;
  if ( a5 != 0 )
  {
    v8 = sub_1015D5E0(v6);
    if ( v8 == nullptr )
    {
      sub_1015D650(v7);
      return 0;
    }
    v12 = (int)v8;
    v10 = sub_10142E50(0x390u);
    sub_101574C0(a5, (int)v10, 16, v12);
  }
  v11 = sub_10142E50(0x390u);
  sub_101574C0(a4, (int)v11, 16, (int)v7);
  return 3;
}
