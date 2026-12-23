int __cdecl sub_101E9030(int a1, int a2, int a3)
{
  int v3; // ebp
  int *v4; // esi
  int v5; // ebx
  _DWORD *v6; // esi
  int v7; // eax
  char **v8; // eax
  int v9; // eax
  char ***v10; // edi
  char **v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // eax
  int v15; // edi
  char ***v16; // esi
  int i; // [esp+10h] [ebp-4h]

  v3 = sub_10157D30((int)&unk_103BC3A4);
  if ( v3 != 0 )
  {
    v4 = (int *)a2;
    v5 = 0;
    for ( i = 0; i < sub_10147B80(a2); v5 = ++i )
    {
      v6 = (_DWORD *)sub_10147D40(v4, v5);
      v7 = strcmp((const char *)v6[1], "policyIdentifier");
      if ( v7 != 0 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 != 0 )
      {
        if ( sub_101DF3C0((char *)v6[1], "CPS") != 0 )
        {
          if ( sub_101DF3C0((char *)v6[1], "userNotice") != 0 )
          {
            sub_100F7360(34, 131, 138, (int)"crypto\\x509v3\\v3_cpols.c", 229);
            sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
            goto LABEL_34;
          }
          if ( *(_BYTE *)v6[2] != 64 )
          {
            sub_100F7360(34, 131, 137, (int)"crypto\\x509v3\\v3_cpols.c", 209);
            sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
            goto LABEL_34;
          }
          v14 = sub_101E38A0(a1);
          v15 = v14;
          if ( v14 == 0 )
          {
            sub_100F7360(34, 131, 135, (int)"crypto\\x509v3\\v3_cpols.c", 215);
            sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
            goto LABEL_34;
          }
          v16 = sub_101E8C30(a1, v14, a3);
          sub_101E38E0(a1, v15);
          if ( v16 == nullptr )
            goto LABEL_34;
          if ( *(_DWORD *)(v3 + 4) == 0 )
            *(_DWORD *)(v3 + 4) = sub_10147B00();
          v13 = sub_10147C10(*(int **)(v3 + 4), (int)v16);
        }
        else
        {
          if ( *(_DWORD *)(v3 + 4) == 0 )
            *(_DWORD *)(v3 + 4) = sub_10147B00();
          v9 = sub_10157D30((int)&unk_103BC448);
          v10 = (char ***)v9;
          if ( v9 == 0 || sub_10147C10(*(int **)(v3 + 4), v9) == 0 )
            goto LABEL_33;
          v11 = sub_10142E50(0xA4u);
          *v10 = v11;
          if ( v11 == nullptr )
          {
            sub_100F7360(34, 131, 68, (int)"crypto\\x509v3\\v3_cpols.c", 197);
            goto LABEL_34;
          }
          v12 = sub_10157210();
          v10[1] = (char **)v12;
          if ( v12 == 0 )
            goto LABEL_33;
          v13 = sub_1015D6E0(v12, (const char *)v6[2], strlen((const char *)v6[2]));
        }
        if ( v13 == 0 )
          goto LABEL_33;
      }
      else
      {
        v8 = sub_10143410((const char *)v6[2], nullptr);
        if ( v8 == nullptr )
        {
          sub_100F7360(34, 131, 110, (int)"crypto\\x509v3\\v3_cpols.c", 183);
          sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
          goto LABEL_34;
        }
        *(_DWORD *)v3 = v8;
      }
      v4 = (int *)a2;
    }
    if ( *(_DWORD *)v3 == 0 )
    {
      sub_100F7360(34, 131, 139, (int)"crypto\\x509v3\\v3_cpols.c", 236);
      goto LABEL_34;
    }
    return v3;
  }
  else
  {
LABEL_33:
    sub_100F7360(34, 131, 65, (int)"crypto\\x509v3\\v3_cpols.c", 243);
LABEL_34:
    sub_101582E0(v3, (int)&unk_103BC3A4);
    return 0;
  }
}
