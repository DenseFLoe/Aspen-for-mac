int __cdecl sub_101D1A70(int a1, int a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // ebp
  int v6; // esi
  int v7; // edi
  int v8; // eax
  int v9; // [esp+4h] [ebp-4h] BYREF

  v2 = sub_100F6140(a1);
  v3 = sub_101A4420(a2, v2);
  v4 = (int *)v3;
  if ( v3 == 0 )
  {
    sub_100F7360(6, 177, 165, (int)"crypto\\evp\\evp_cnf.c", 28);
    return 0;
  }
  v6 = 0;
  if ( sub_10147B80(v3) <= 0 )
    return 1;
  while ( 1 )
  {
    v7 = sub_10147D40(v4, v6);
    v8 = strcmp(*(const char **)(v7 + 4), "fips_mode");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
    {
      sub_100F7360(6, 177, 169, (int)"crypto\\evp\\evp_cnf.c", 44);
      sub_100F6B60(4, "name=", *(_DWORD *)(v7 + 4), ", value=", *(_DWORD *)(v7 + 8));
      goto LABEL_11;
    }
    if ( sub_101DE890(v7, &v9) == 0 )
      break;
    if ( v9 > 0 )
    {
      sub_100F7360(6, 177, 167, (int)"crypto\\evp\\evp_cnf.c", 40);
      return 0;
    }
LABEL_11:
    if ( ++v6 >= sub_10147B80((int)v4) )
      return 1;
  }
  sub_100F7360(6, 177, 168, (int)"crypto\\evp\\evp_cnf.c", 36);
  return 0;
}
