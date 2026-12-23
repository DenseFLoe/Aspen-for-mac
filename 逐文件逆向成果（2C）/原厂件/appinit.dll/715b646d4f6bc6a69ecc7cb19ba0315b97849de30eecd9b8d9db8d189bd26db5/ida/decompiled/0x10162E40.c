int __cdecl sub_10162E40(int a1)
{
  int **v1; // edi
  char **v2; // eax
  int v4; // esi
  void *v5; // eax
  int v6; // edi
  char **v7; // eax
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v8 = 1;
  v1 = (int **)sub_1018F000(a1);
  sub_1018EFC0(a1, 0, 0, 0, &v9);
  if ( v1 != nullptr && sub_100F7B10(v1, -1, 4102, 0, (int)&v8) <= 0 )
    return 0;
  if ( v8 == 1 )
  {
    v2 = sub_10142E50(6u);
    sub_101574C0(v9, (int)v2, 5, 0);
    return 1;
  }
  if ( v8 != 6 )
    return 0;
  v4 = sub_10162FF0(v1);
  if ( v4 == 0 )
    return 0;
  v5 = sub_100F7CC0();
  v6 = sub_1018AEA0(v4, v5, 0);
  sub_100F7CA0(v4);
  if ( v6 == 0 )
    return 0;
  v7 = sub_10142E50(0x390u);
  sub_101574C0(v9, (int)v7, 16, v6);
  return 1;
}
