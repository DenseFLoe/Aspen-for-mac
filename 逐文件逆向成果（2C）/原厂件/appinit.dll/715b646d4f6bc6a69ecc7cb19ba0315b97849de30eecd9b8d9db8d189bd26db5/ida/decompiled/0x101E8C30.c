char ***__cdecl sub_101E8C30(int a1, int a2, int a3)
{
  char ***v3; // edi
  char **v4; // eax
  int v5; // eax
  int v6; // ebp
  int *v7; // esi
  int v8; // ebx
  _DWORD *v9; // ebx
  char *v10; // edi
  int v11; // eax
  int v12; // eax
  _DWORD *v13; // edx
  int v14; // eax
  int v15; // eax
  int *v16; // edx
  int v17; // eax
  int v18; // eax
  int v20; // eax
  int *v21; // esi
  int v22; // eax
  void *v23; // eax
  void *v24; // edi
  int v25; // esi
  int *v26; // eax
  int v27; // [esp+10h] [ebp-Ch]
  char ***v28; // [esp+14h] [ebp-8h]
  int v29; // [esp+18h] [ebp-4h] BYREF

  v3 = (char ***)sub_10157D30((int)&unk_103BC448);
  v28 = v3;
  if ( v3 == nullptr )
    goto LABEL_24;
  v4 = sub_10142E50(0xA5u);
  *v3 = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(34, 132, 68, (int)"crypto\\x509v3\\v3_cpols.c", 296);
    goto LABEL_25;
  }
  v5 = sub_10157D30((int)&unk_103BC48C);
  v6 = v5;
  if ( v5 == 0 )
  {
LABEL_24:
    sub_100F7360(34, 132, 65, (int)"crypto\\x509v3\\v3_cpols.c", 366);
    goto LABEL_25;
  }
  v7 = (int *)a2;
  v8 = 0;
  v3[1] = (char **)v5;
  v27 = 0;
  if ( sub_10147B80(a2) > 0 )
  {
    while ( 1 )
    {
      v9 = (_DWORD *)sub_10147D40(v7, v8);
      v10 = (char *)v9[2];
      v11 = strcmp((const char *)v9[1], "explicitText");
      if ( v11 != 0 )
        v11 = v11 < 0 ? -1 : 1;
      if ( v11 == 0 )
        break;
      v15 = strcmp((const char *)v9[1], "organization");
      if ( v15 != 0 )
        v15 = v15 < 0 ? -1 : 1;
      if ( v15 == 0 )
      {
        v16 = *(int **)v6;
        if ( *(_DWORD *)v6 == 0 )
        {
          v17 = sub_10157D30((int)&unk_103BC4D0);
          v16 = (int *)v17;
          if ( v17 == 0 )
            goto LABEL_24;
          *(_DWORD *)v6 = v17;
        }
        v18 = *v16;
        if ( a3 != 0 )
          *(_DWORD *)(v18 + 4) = 22;
        else
          *(_DWORD *)(v18 + 4) = 26;
        v14 = sub_1015D6E0(*v16, (const char *)v9[2], strlen((const char *)v9[2]));
LABEL_23:
        if ( v14 == 0 )
          goto LABEL_24;
        goto LABEL_35;
      }
      v20 = strcmp((const char *)v9[1], "noticeNumbers");
      if ( v20 != 0 )
        v20 = v20 < 0 ? -1 : 1;
      if ( v20 != 0 )
      {
        sub_100F7360(34, 132, 138, (int)"crypto\\x509v3\\v3_cpols.c", 350);
        sub_100F6B60(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
LABEL_25:
        sub_101582E0((char)v28, (int)&unk_103BC448);
        return nullptr;
      }
      v21 = *(int **)v6;
      if ( *(_DWORD *)v6 == 0 )
      {
        v22 = sub_10157D30((int)&unk_103BC4D0);
        v21 = (int *)v22;
        if ( v22 == 0 )
          goto LABEL_24;
        *(_DWORD *)v6 = v22;
      }
      v23 = sub_101DEBC0((const char *)v9[2]);
      v24 = v23;
      if ( v23 == nullptr || sub_10147B80((int)v23) == 0 )
      {
        sub_100F7360(34, 132, 141, (int)"crypto\\x509v3\\v3_cpols.c", 340);
        sub_100F6B60(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
        sub_10147BB0(v24, (void (__cdecl *)(_DWORD))sub_101DE840);
        goto LABEL_25;
      }
      v25 = sub_101E8F80(v21[1], v24);
      sub_10147BB0(v24, (void (__cdecl *)(_DWORD))sub_101DE840);
      if ( v25 == 0 )
        goto LABEL_25;
LABEL_35:
      v7 = (int *)a2;
      v8 = ++v27;
      if ( v27 >= sub_10147B80(a2) )
      {
        v3 = v28;
        goto LABEL_37;
      }
    }
    v12 = sub_101E8B60(v10, &v29);
    v13 = sub_1015D7C0(v12);
    *(_DWORD *)(v6 + 4) = v13;
    if ( v13 == nullptr )
      goto LABEL_24;
    if ( v29 != 0 )
      v10 += v29 + 1;
    v14 = sub_1015D6E0((int)v13, v10, strlen(v10));
    goto LABEL_23;
  }
LABEL_37:
  v26 = *(int **)v6;
  if ( *(_DWORD *)v6 != 0 && (v26[1] == 0 || *v26 == 0) )
  {
    sub_100F7360(34, 132, 142, (int)"crypto\\x509v3\\v3_cpols.c", 359);
    goto LABEL_25;
  }
  return v3;
}
