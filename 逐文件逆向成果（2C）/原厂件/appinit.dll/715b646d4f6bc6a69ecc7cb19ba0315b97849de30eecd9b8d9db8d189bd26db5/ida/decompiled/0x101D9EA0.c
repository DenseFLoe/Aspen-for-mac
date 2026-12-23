int __cdecl sub_101D9EA0(int **a1, unsigned int a2, int a3, int a4)
{
  int *v4; // eax
  int v6; // esi
  int v7; // eax
  char v8; // bl
  int v9; // eax
  char ***v10; // eax
  char v11; // si
  char ***v12; // eax
  char v13; // bl

  if ( *a1 == nullptr )
  {
    v4 = sub_10147B00();
    *a1 = v4;
    if ( v4 == nullptr )
      return 0;
LABEL_7:
    v10 = sub_1014B4E0(a2, a3, a4);
    v11 = (char)v10;
    if ( v10 == nullptr )
      return 0;
    if ( sub_10147C10(*a1, (int)v10) == 0 )
    {
      sub_1014B570(v11);
      return 0;
    }
    return 1;
  }
  v6 = 0;
  if ( sub_10147B80((int)*a1) <= 0 )
    goto LABEL_7;
  while ( 1 )
  {
    v7 = sub_10147D40(*a1, v6);
    v8 = v7;
    v9 = sub_100B5ED0(v7);
    if ( sub_10142F80(v9) == a2 )
      break;
    if ( ++v6 >= sub_10147B80((int)*a1) )
      goto LABEL_7;
  }
  sub_1014B570(v8);
  v12 = sub_1014B4E0(a2, a3, a4);
  v13 = (char)v12;
  if ( v12 == nullptr )
    return 0;
  if ( sub_10147C60(*a1, v6, (int)v12) == 0 )
  {
    sub_1014B570(v13);
    return 0;
  }
  return 1;
}
