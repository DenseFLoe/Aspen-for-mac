int __cdecl sub_101B0DB0(int a1, int a2, int a3)
{
  int v3; // ebx
  int *v4; // esi
  int v5; // ebp
  _DWORD *v6; // edi
  const char *v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v16; // [esp+10h] [ebp-4h]

  v3 = sub_10157D30((int)&unk_103B0AE4);
  if ( v3 == 0 )
  {
    sub_100F7360(34, 157, 65, (int)"crypto\\x509v3\\v3_crld.c", 403);
    goto LABEL_30;
  }
  v4 = (int *)a3;
  v5 = 0;
  if ( sub_10147B80(a3) <= 0 )
    return v3;
  while ( 1 )
  {
    v6 = (_DWORD *)sub_10147D40(v4, v5);
    v7 = (const char *)v6[1];
    v16 = v6[2];
    v8 = sub_101B1490(v3, a2, v6);
    if ( v8 <= 0 )
      break;
LABEL_27:
    v4 = (int *)a3;
    if ( ++v5 >= sub_10147B80(a3) )
      return v3;
  }
  if ( v8 < 0 )
    goto LABEL_30;
  v9 = strcmp(v7, "onlyuser");
  if ( v9 != 0 )
    v9 = v9 < 0 ? -1 : 1;
  if ( v9 == 0 )
  {
    v10 = sub_101DE890(v6, v3 + 4);
    goto LABEL_26;
  }
  v11 = strcmp(v7, "onlyCA");
  if ( v11 != 0 )
    v11 = v11 < 0 ? -1 : 1;
  if ( v11 == 0 )
  {
    v10 = sub_101DE890(v6, v3 + 8);
    goto LABEL_26;
  }
  v12 = strcmp(v7, "onlyAA");
  if ( v12 != 0 )
    v12 = v12 < 0 ? -1 : 1;
  if ( v12 == 0 )
  {
    v10 = sub_101DE890(v6, v3 + 20);
    goto LABEL_26;
  }
  v13 = strcmp(v7, "indirectCRL");
  if ( v13 != 0 )
    v13 = v13 < 0 ? -1 : 1;
  if ( v13 == 0 )
  {
    v10 = sub_101DE890(v6, v3 + 16);
    goto LABEL_26;
  }
  v14 = strcmp(v7, "onlysomereasons");
  if ( v14 != 0 )
    v14 = v14 < 0 ? -1 : 1;
  if ( v14 == 0 )
  {
    v10 = sub_101B1640(v3 + 12, v16);
LABEL_26:
    if ( v10 == 0 )
      goto LABEL_30;
    goto LABEL_27;
  }
  sub_100F7360(34, 157, 106, (int)"crypto\\x509v3\\v3_crld.c", 395);
  sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
LABEL_30:
  sub_101582E0(v3, (int)&unk_103B0AE4);
  return 0;
}
