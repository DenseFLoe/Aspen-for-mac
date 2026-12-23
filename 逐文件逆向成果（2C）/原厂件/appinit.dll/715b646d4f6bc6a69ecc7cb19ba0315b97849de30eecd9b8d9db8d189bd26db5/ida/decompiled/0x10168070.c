int __cdecl sub_10168070(_DWORD *a1, int a2, int a3, int a4)
{
  int (*v4)(void); // eax
  void *v6; // esp
  void **v7; // eax
  void **v8; // esi
  int v9; // ebp
  _DWORD *v10; // eax
  _DWORD *v11; // eax
  int v12; // edi
  int v13; // [esp+0h] [ebp-4h]

  v4 = *(int (**)(void))(a1[16] + 32);
  if ( v4 != nullptr )
    return v4();
  v6 = alloca(4);
  v7 = (void **)sub_10163ED0();
  v8 = v7;
  if ( v7 == nullptr )
    goto LABEL_11;
  sub_10163F60(v7);
  v13 = sub_10163E60(v8);
  v9 = sub_10163E60(v8);
  if ( v9 == 0 )
    goto LABEL_11;
  if ( a1[2] == 0 )
  {
    v10 = sub_10153640();
    a1[2] = v10;
    if ( v10 == nullptr )
      goto LABEL_11;
  }
  if ( a1[3] == 0 )
  {
    v11 = sub_10153640();
    a1[3] = v11;
    if ( v11 == nullptr )
      goto LABEL_11;
  }
  if ( a3 > 1 )
  {
    if ( a3 == 2 )
    {
      if ( sub_101538B0(v13, 24) == 0 || sub_101538B0(v9, 11) == 0 )
        goto LABEL_11;
    }
    else if ( a3 == 5 )
    {
      if ( sub_101538B0(v13, 10) == 0 || sub_101538B0(v9, 3) == 0 )
        goto LABEL_11;
    }
    else if ( sub_101538B0(v13, 2) == 0 || sub_101538B0(v9, 1) == 0 )
    {
      goto LABEL_11;
    }
    if ( sub_10194320(a1[2], a2, 1, v13, v9, a4) != 0 && sub_101942D0(a4, 3, 0) != 0 && sub_101538B0(a1[3], a3) != 0 )
    {
      v12 = 1;
      goto LABEL_12;
    }
  }
  else
  {
    sub_100F7360(5, 106, 101, (int)"crypto\\dh\\dh_gen.c", 81);
  }
LABEL_11:
  sub_100F7360(5, 106, 3, (int)"crypto\\dh\\dh_gen.c", 121);
  v12 = 0;
LABEL_12:
  if ( v8 != nullptr )
  {
    sub_10163DE0(v8);
    sub_10163E20(v8);
  }
  return v12;
}
