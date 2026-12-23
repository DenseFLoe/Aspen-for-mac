int __cdecl sub_101D5F20(char **a1, char *a2, signed int a3)
{
  char *v3; // esi
  int v4; // edi
  int v5; // eax
  char v6; // bl
  char *v7; // eax
  char v8; // bl

  v3 = *a1;
  if ( a3 > 0 )
    memset(a2, 0, a3);
  v4 = 0;
  if ( 2 * a3 <= 0 )
  {
LABEL_6:
    *a1 = v3;
    return 1;
  }
  else
  {
    while ( 1 )
    {
      v5 = sub_10152C20(*v3);
      v6 = v5;
      if ( v5 < 0 )
        break;
      v7 = &a2[v4 / 2];
      v8 = v6 << (4 * ((v4++ & 1) == 0));
      ++v3;
      *v7 |= v8;
      if ( v4 >= 2 * a3 )
        goto LABEL_6;
    }
    sub_100F7360(9, 101, 103, (int)"crypto\\pem\\pem_lib.c", 573);
    return 0;
  }
}
