int __cdecl sub_101E3090(_DWORD *a1, int *a2, int a3)
{
  void *v3; // ebx
  char v4; // di
  int *v6; // eax
  int **v7; // ebp
  int v8; // esi
  int v9; // eax
  _DWORD *v10; // eax
  int v11; // [esp+14h] [ebp+4h]

  v3 = nullptr;
  v4 = 0;
  if ( a1 == nullptr )
    goto LABEL_19;
  if ( *a1 == 1 )
    return 1;
  if ( a1[2] == 0 )
  {
    if ( a1[3] != 0 )
    {
      v6 = (int *)sub_10035C10(a1[3]);
      goto LABEL_9;
    }
LABEL_19:
    sub_100F7360(34, 122, 125, (int)"crypto\\x509v3\\v3_alt.c", 333);
    goto LABEL_20;
  }
  v6 = (int *)sub_1018F000(a1[2]);
LABEL_9:
  v7 = (int **)v6;
  v8 = sub_101DE410(v6, 0x30u, -1);
  if ( v8 < 0 )
    return 1;
  while ( 1 )
  {
    v11 = sub_101DE3E0(v7, v8);
    v9 = sub_100B5EE0(v11);
    v3 = sub_1015D5E0(v9);
    if ( a3 != 0 )
    {
      sub_101DE320((int *)v7, v8);
      sub_101986E0(v11);
      --v8;
    }
    if ( v3 == nullptr )
      break;
    v10 = (_DWORD *)sub_101AB140();
    v4 = (char)v10;
    if ( v10 == nullptr )
      break;
    v10[1] = v3;
    v3 = nullptr;
    *v10 = 1;
    if ( sub_10147C10(a2, (int)v10) == 0 )
    {
      sub_100F7360(34, 122, 65, (int)"crypto\\x509v3\\v3_alt.c", 360);
      goto LABEL_20;
    }
    v4 = 0;
    v8 = sub_101DE410((int *)v7, 0x30u, v8);
    if ( v8 < 0 )
      return 1;
  }
  sub_100F7360(34, 122, 65, (int)"crypto\\x509v3\\v3_alt.c", 353);
LABEL_20:
  sub_101AB120(v4);
  sub_10157180(v3);
  return 0;
}
