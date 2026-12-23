int __cdecl sub_101A77D0(void *a1, int **a2, _DWORD *a3)
{
  int v3; // edi
  int *v4; // esi
  int v5; // eax
  int v6; // eax
  int **v7; // eax
  int v9; // [esp+8h] [ebp-4h] BYREF

  sub_10157470(&v9, nullptr, nullptr, a3);
  v3 = sub_10142F80(v9);
  v4 = sub_101482E0(a2, 520);
  if ( v4 != nullptr )
  {
    while ( 1 )
    {
      sub_10148200(v4, 120, 0, (int)&a2);
      v5 = sub_100B5ED0((int)a2);
      if ( sub_100F5B70(v5) == v3 )
        break;
      v6 = sub_100B5ED0((int)a2);
      if ( sub_1001A870(v6) == v3 )
        break;
      v7 = (int **)sub_10148890((int)v4);
      v4 = sub_101482E0(v7, 520);
      if ( v4 == nullptr )
        goto LABEL_5;
    }
    return sub_100F4C50(a1, (int)a2);
  }
  else
  {
LABEL_5:
    sub_100F7360(46, 115, 131, (int)"crypto\\cms\\cms_lib.c", 324);
    return 0;
  }
}
