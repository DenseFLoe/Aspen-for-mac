char *__cdecl sub_101D43C0(int a1, int a2)
{
  int v3; // eax
  int v4; // ebp
  int v6; // eax
  int v7; // eax
  int v8; // eax
  char *v9; // eax
  char *v10; // esi
  const char *v11; // eax
  char *v12; // ecx
  int v13; // edx
  char *v14; // esi
  unsigned int v15; // eax
  char *v16; // edi
  unsigned int v17; // edx
  int v18; // ebp
  char *v19; // ecx
  int v20; // edx
  char *v21; // esi
  unsigned int v22; // eax
  char *v23; // edi
  unsigned int v24; // edx
  int v25; // ebp
  char *Source; // [esp+8h] [ebp-8h]
  char *Sourcea; // [esp+8h] [ebp-8h]
  char *v28; // [esp+Ch] [ebp-4h]
  char *v29; // [esp+Ch] [ebp-4h]
  char *v30; // [esp+18h] [ebp+8h]

  v3 = 0;
  v4 = 0;
  if ( a2 == 0 )
  {
    sub_100F7360(37, 135, 67, (int)"crypto\\dso\\dso_win32.c", 310);
    return nullptr;
  }
  if ( *(_DWORD *)a2 != 0 )
  {
    v3 = *(_DWORD *)(a2 + 4) + 2;
    if ( *(_DWORD *)(a2 + 16) != 0 || *(_DWORD *)(a2 + 24) != 0 || *(_DWORD *)(a2 + 32) != 0 )
      goto LABEL_11;
  }
  else if ( *(_DWORD *)(a2 + 8) != 0 )
  {
    v3 = *(_DWORD *)(a2 + 12);
LABEL_11:
    ++v3;
  }
  v6 = *(_DWORD *)(a2 + 20) + v3;
  if ( *(_DWORD *)(a2 + 16) != 0 && (*(_DWORD *)(a2 + 24) != 0 || *(_DWORD *)(a2 + 32) != 0) )
    ++v6;
  v7 = *(_DWORD *)(a2 + 28) + v6;
  if ( *(_DWORD *)(a2 + 24) != 0 && *(_DWORD *)(a2 + 32) != 0 )
    ++v7;
  v8 = *(_DWORD *)(a2 + 36) + v7;
  if ( v8 == 0 )
  {
    sub_100F7360(37, 135, 113, (int)"crypto\\dso\\dso_win32.c", 331);
    return nullptr;
  }
  v9 = (char *)sub_100F45E0(v8 + 1);
  v10 = v9;
  v30 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(37, 135, 65, (int)"crypto\\dso\\dso_win32.c", 337);
    return nullptr;
  }
  if ( *(_DWORD *)a2 != 0 )
  {
    strcpy(v9, "\\\\");
    strncpy(v9 + 2, *(const char **)a2, *(_DWORD *)(a2 + 4));
    v4 = *(_DWORD *)(a2 + 4) + 2;
    if ( *(_DWORD *)(a2 + 16) == 0 && *(_DWORD *)(a2 + 24) == 0 && *(_DWORD *)(a2 + 32) == 0 )
      goto LABEL_31;
    v10[v4] = 92;
    goto LABEL_30;
  }
  v11 = *(const char **)(a2 + 8);
  if ( v11 != nullptr )
  {
    strncpy(v10, v11, *(_DWORD *)(a2 + 12));
    v4 = *(_DWORD *)(a2 + 12);
    v10[v4] = 58;
LABEL_30:
    ++v4;
  }
LABEL_31:
  v12 = *(char **)(a2 + 16);
  v13 = *(_DWORD *)(a2 + 20);
  v14 = v12;
  Source = v12;
  if ( v13 > 0 )
  {
    do
    {
      v15 = 0;
      v28 = &v12[v13];
      v16 = v14;
      v17 = &v12[v13] - v14;
      if ( v17 != 0 )
      {
        do
        {
          if ( *v16 == 0 )
            break;
          if ( *v16 == 47 )
            goto LABEL_37;
          ++v15;
          ++v16;
        }
        while ( v15 < v17 );
      }
      v16 = v28;
LABEL_37:
      strncpy(&v30[v4], Source, v16 - Source);
      v18 = v16 - Source + v4;
      v14 = v16 + 1;
      v30[v18] = 92;
      v12 = *(char **)(a2 + 16);
      v13 = *(_DWORD *)(a2 + 20);
      v4 = v18 + 1;
      Source = v16 + 1;
    }
    while ( v13 > v16 + 1 - v12 );
  }
  v19 = *(char **)(a2 + 24);
  v20 = *(_DWORD *)(a2 + 28);
  v21 = v19;
  Sourcea = v19;
  if ( v20 > 0 )
  {
    do
    {
      v22 = 0;
      v29 = &v19[v20];
      v23 = v21;
      v24 = &v19[v20] - v21;
      if ( v24 != 0 )
      {
        do
        {
          if ( *v23 == 0 )
            break;
          if ( *v23 == 47 )
            goto LABEL_44;
          ++v22;
          ++v23;
        }
        while ( v22 < v24 );
      }
      v23 = v29;
LABEL_44:
      strncpy(&v30[v4], Sourcea, v23 - Sourcea);
      v25 = v23 - Sourcea + v4;
      v21 = v23 + 1;
      v30[v25] = 92;
      v19 = *(char **)(a2 + 24);
      v20 = *(_DWORD *)(a2 + 28);
      v4 = v25 + 1;
      Sourcea = v23 + 1;
    }
    while ( v20 > v23 + 1 - v19 );
  }
  strncpy(&v30[v4], *(const char **)(a2 + 32), *(_DWORD *)(a2 + 36));
  v30[*(_DWORD *)(a2 + 36) + v4] = 0;
  return v30;
}
