int *__cdecl sub_101D9DA0(int *a1, int **a2, int a3)
{
  int *v3; // esi
  int v4; // eax
  int **v5; // eax

  v3 = sub_101482E0(a2, 520);
  if ( v3 != nullptr )
  {
    while ( 1 )
    {
      sub_10148200(v3, 120, 0, (int)a1);
      if ( *a1 == 0 )
        break;
      v4 = sub_100B5ED0(*a1);
      if ( sub_100F5B70(v4) == a3 )
        return v3;
      v5 = (int **)sub_10148890((int)v3);
      v3 = sub_101482E0(v5, 520);
      if ( v3 == nullptr )
        goto LABEL_5;
    }
    sub_100F7360(33, 127, 68, (int)"crypto\\pkcs7\\pk7_doit.c", 601);
    return nullptr;
  }
  else
  {
LABEL_5:
    sub_100F7360(33, 127, 108, (int)"crypto\\pkcs7\\pk7_doit.c", 596);
    return nullptr;
  }
}
