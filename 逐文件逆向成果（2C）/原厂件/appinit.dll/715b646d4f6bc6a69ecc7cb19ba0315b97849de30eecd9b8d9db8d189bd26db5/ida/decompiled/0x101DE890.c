int __cdecl sub_101DE890(int a1, _DWORD *a2)
{
  const char *v2; // esi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax

  v2 = *(const char **)(a1 + 8);
  if ( v2 != nullptr )
  {
    v3 = strcmp(*(const char **)(a1 + 8), "TRUE");
    if ( v3 != 0 )
      v3 = v3 < 0 ? -1 : 1;
    if ( v3 == 0 )
      goto LABEL_39;
    v4 = strcmp(*(const char **)(a1 + 8), "true");
    if ( v4 != 0 )
      v4 = v4 < 0 ? -1 : 1;
    if ( v4 == 0 )
      goto LABEL_39;
    v5 = strcmp(*(const char **)(a1 + 8), "Y");
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 == 0 )
      goto LABEL_39;
    v6 = strcmp(*(const char **)(a1 + 8), "y");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 == 0 )
      goto LABEL_39;
    v7 = strcmp(*(const char **)(a1 + 8), "YES");
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 == 0 )
      goto LABEL_39;
    v8 = strcmp(*(const char **)(a1 + 8), "yes");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 == 0 )
    {
LABEL_39:
      *a2 = 255;
      return 1;
    }
    v9 = strcmp(*(const char **)(a1 + 8), "FALSE");
    if ( v9 != 0 )
      v9 = v9 < 0 ? -1 : 1;
    if ( v9 == 0 )
      goto LABEL_38;
    v10 = strcmp(*(const char **)(a1 + 8), "false");
    if ( v10 != 0 )
      v10 = v10 < 0 ? -1 : 1;
    if ( v10 == 0 )
      goto LABEL_38;
    v11 = strcmp(*(const char **)(a1 + 8), "N");
    if ( v11 != 0 )
      v11 = v11 < 0 ? -1 : 1;
    if ( v11 == 0 )
      goto LABEL_38;
    v12 = strcmp(*(const char **)(a1 + 8), "n");
    if ( v12 != 0 )
      v12 = v12 < 0 ? -1 : 1;
    if ( v12 == 0 )
      goto LABEL_38;
    v13 = strcmp(*(const char **)(a1 + 8), "NO");
    if ( v13 != 0 )
      v13 = v13 < 0 ? -1 : 1;
    if ( v13 == 0 )
      goto LABEL_38;
    v14 = strcmp(v2, "no");
    if ( v14 != 0 )
      v14 = v14 < 0 ? -1 : 1;
    if ( v14 == 0 )
    {
LABEL_38:
      *a2 = 0;
      return 1;
    }
  }
  sub_100F7360(34, 110, 104, (int)"crypto\\x509v3\\v3_utl.c", 263);
  sub_100F6B60(6, "section:", *(_DWORD *)a1, ",name:", *(_DWORD *)(a1 + 4), ",value:", *(_DWORD *)(a1 + 8));
  return 0;
}
