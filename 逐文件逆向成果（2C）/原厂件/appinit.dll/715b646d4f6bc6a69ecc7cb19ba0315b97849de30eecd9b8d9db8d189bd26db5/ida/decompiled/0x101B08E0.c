int __cdecl sub_101B08E0(int a1, int a2, int a3)
{
  int *v4; // ebx
  int v5; // edi
  int v6; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // [esp+0h] [ebp-4h]

  v10 = sub_10157D30((int)&unk_103B0830);
  if ( v10 == 0 )
  {
    sub_100F7360(34, 102, 65, (int)"crypto\\x509v3\\v3_bcons.c", 63);
    return 0;
  }
  v4 = (int *)a3;
  v5 = 0;
  if ( sub_10147B80(a3) <= 0 )
    return v10;
  while ( 1 )
  {
    v6 = sub_10147D40(v4, v5);
    v7 = strcmp(*(const char **)(v6 + 4), "CA");
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 == 0 )
    {
      v8 = sub_101DE890(v6, v10);
      goto LABEL_12;
    }
    v9 = strcmp(*(const char **)(v6 + 4), "pathlen");
    if ( v9 != 0 )
      v9 = v9 < 0 ? -1 : 1;
    if ( v9 != 0 )
      break;
    v8 = sub_101DEB70(v6, v10 + 4);
LABEL_12:
    if ( v8 == 0 )
      goto LABEL_16;
    v4 = (int *)a3;
    if ( ++v5 >= sub_10147B80(a3) )
      return v10;
  }
  sub_100F7360(34, 102, 106, (int)"crypto\\x509v3\\v3_bcons.c", 75);
  sub_100F6B60(6, "section:", *(_DWORD *)v6, ",name:", *(_DWORD *)(v6 + 4), ",value:", *(_DWORD *)(v6 + 8));
LABEL_16:
  sub_101582E0(v10, (int)&unk_103B0830);
  return 0;
}
