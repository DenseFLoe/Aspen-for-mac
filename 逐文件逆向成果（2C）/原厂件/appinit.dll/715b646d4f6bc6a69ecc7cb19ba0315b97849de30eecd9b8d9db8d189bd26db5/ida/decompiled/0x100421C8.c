int __cdecl sub_100421C8(int a1, char *Str2, const char *a3, const char *a4, const char *a5, int a6, int a7)
{
  int v7; // eax
  int v8; // esi
  int v9; // ebx
  int *v11; // esi
  int v12; // edi
  int v13; // eax
  const char *v14; // eax

  v7 = sub_1003F77F(a1);
  v8 = (int)*(&dword_1054F360 + a1);
  v9 = v7;
  if ( v8 == 0 )
    return 1;
  v11 = *(int **)(v8 + 8080);
  if ( v11 == nullptr )
    return 1;
  while ( 1 )
  {
    v12 = *v11;
    if ( a7 != -1 && a7 != *(_DWORD *)(v12 + 68) || *(_DWORD *)(v12 + 108) == 1 )
      goto LABEL_21;
    if ( a6 == 0 )
      return 1;
    if ( a6 == 1 )
    {
      v13 = strcmp(*(const char **)(v12 + 12), Str2);
      goto LABEL_18;
    }
    if ( a6 == 2 )
      break;
    if ( a6 == 3 )
    {
      v13 = strcmp(*(const char **)(v12 + 20), a3);
      goto LABEL_18;
    }
    if ( a6 == 4 )
    {
      v13 = strcmp(*(const char **)(v12 + 24), a5);
      goto LABEL_18;
    }
LABEL_21:
    v11 = (int *)v11[15];
    if ( v11 == nullptr )
      return 1;
  }
  v14 = *(const char **)(v12 + 84);
  if ( v14 == nullptr || *v14 == 0 )
    goto LABEL_21;
  v13 = strcmp(v14, a4);
LABEL_18:
  if ( v13 != 0 || *(_DWORD *)(v12 + 72) != 1 || v11[3] >= v9 )
    goto LABEL_21;
  return 0;
}
