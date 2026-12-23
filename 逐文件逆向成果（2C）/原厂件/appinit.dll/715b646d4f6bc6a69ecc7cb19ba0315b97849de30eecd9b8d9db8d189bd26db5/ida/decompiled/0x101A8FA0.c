int __cdecl sub_101A8FA0(unsigned int a1, int *a2, int a3)
{
  int v3; // ebp
  int v4; // ebx
  void *v5; // esi
  int *v7; // edi
  void *v8; // eax
  int *v9; // eax
  unsigned int v10; // eax
  char *v11; // eax
  void **v12; // eax
  void **v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  _DWORD *v17; // [esp-8h] [ebp-18h]
  int v18; // [esp+Ch] [ebp-4h]

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  v4 = a2[1];
  v5 = nullptr;
  v18 = 0;
  if ( *(_DWORD *)(v4 + 16) == 0 )
  {
    sub_100F7360(46, 167, 178, (int)"crypto\\cms\\cms_pwri.c", 293);
    return 0;
  }
  v7 = *(int **)(v4 + 8);
  if ( v7 == nullptr || sub_10142F80(*v7) != 893 )
  {
    sub_100F7360(46, 167, 179, (int)"crypto\\cms\\cms_pwri.c", 300);
    return 0;
  }
  v17 = (_DWORD *)v7[1];
  v8 = sub_10157440();
  v9 = (int *)sub_1015ABF0((int)v8, v17);
  a2 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(46, 167, 176, (int)"crypto\\cms\\cms_pwri.c", 309);
    return 0;
  }
  v10 = sub_10142F80(*v9);
  v11 = sub_10142EE0(v10);
  a1 = sub_101438F0((int)v11);
  if ( a1 == 0 )
  {
    sub_100F7360(46, 167, 148, (int)"crypto\\cms\\cms_pwri.c", 316);
    return 0;
  }
  v12 = (void **)sub_10167430();
  v13 = v12;
  if ( v12 == nullptr )
  {
    sub_100F7360(46, 167, 65, (int)"crypto\\cms\\cms_pwri.c", 322);
    return 0;
  }
  if ( sub_101675B0(v12, (_DWORD *)a1, nullptr, 0, nullptr, a3) != 0 )
  {
    sub_10167560((int)v13, 0);
    if ( sub_10142000((int)v13, a2[1]) <= 0 )
    {
      sub_100F7360(46, 167, 102, (int)"crypto\\cms\\cms_pwri.c", 331);
      goto LABEL_28;
    }
    if ( sub_1015E350(
           **(_DWORD **)(v4 + 4),
           *(const char **)(v4 + 16),
           *(_DWORD *)(v4 + 20),
           *(_DWORD *)(*(_DWORD *)(v4 + 4) + 4),
           (int)v13,
           a3) < 0 )
    {
      sub_100F7360(46, 167, 6, (int)"crypto\\cms\\cms_pwri.c", 342);
      goto LABEL_28;
    }
    if ( a3 == 0 )
    {
      v5 = sub_100F45E0(**(_DWORD **)(v4 + 12));
      if ( v5 == nullptr )
      {
        sub_100F7360(46, 167, 65, (int)"crypto\\cms\\cms_pwri.c", 366);
        goto LABEL_28;
      }
      if ( sub_101A92C0(v5, (int)&a1, *(_DWORD *)(*(_DWORD *)(v4 + 12) + 8), **(_DWORD **)(v4 + 12), (int)v13) == 0 )
      {
        sub_100F7360(46, 167, 180, (int)"crypto\\cms\\cms_pwri.c", 372);
        goto LABEL_28;
      }
      sub_100F46D0(*(void **)(v3 + 16), *(_DWORD *)(v3 + 20));
      v16 = a1;
      *(_DWORD *)(v3 + 16) = v5;
      *(_DWORD *)(v3 + 20) = v16;
LABEL_27:
      v18 = 1;
      goto LABEL_28;
    }
    a1 = *(_DWORD *)(v3 + 20);
    v14 = sub_10141F50((int)v13);
    v15 = v14 * ((v14 + a1 + 3) / v14);
    if ( v15 >= 2 * v14 && a1 <= 0xFF )
    {
      a1 = v14 * ((v14 + a1 + 3) / v14);
      v5 = sub_100F45E0(v15);
      if ( v5 != nullptr && sub_101A9440((int)v5, (int)&a1, *(void **)(v3 + 16), *(_DWORD *)(v3 + 20), (int)v13) != 0 )
      {
        *(_DWORD *)(*(_DWORD *)(v4 + 12) + 8) = v5;
        **(_DWORD **)(v4 + 12) = a1;
        goto LABEL_27;
      }
    }
  }
LABEL_28:
  sub_10167410(v13);
  if ( v18 == 0 )
    sub_100F4610(v5);
  sub_10157450((char)a2);
  return v18;
}
