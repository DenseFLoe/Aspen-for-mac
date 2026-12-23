int __cdecl sub_10042C79(char *a1, char *Str1, int a3, char **a4)
{
  size_t v6; // ebx
  BOOL v7; // eax
  int v8; // edi
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // esi
  int v14; // ecx
  int v15; // ebx
  int v16; // eax
  int v17; // [esp+4h] [ebp-14h]
  int v18; // [esp+4h] [ebp-14h]
  int v19; // [esp+8h] [ebp-10h]
  BOOL v20; // [esp+Ch] [ebp-Ch]
  BOOL v21; // [esp+10h] [ebp-8h]
  char *v22; // [esp+14h] [ebp-4h]
  char *v23; // [esp+1Ch] [ebp+4h]
  char *v24; // [esp+1Ch] [ebp+4h]

  if ( a1 == nullptr || Str1 == nullptr )
    return -101;
  if ( a4 == nullptr )
    return -101;
  *a4 = (char *)-1;
  if ( isdigit(*a1) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = 11;
    if ( *a1 == 65 )
      v6 = 6;
  }
  v22 = &a1[v6];
  v20 = strcmp(&a1[v6], "011") == 0;
  v7 = strcmp(Str1, "oil") == 0;
  v8 = 1;
  v21 = v7;
  if ( v20 && v7 )
    return v8;
  if ( dword_10513490 == 0 )
    return -1;
  v9 = 0;
  v17 = 0;
  v10 = 0;
  while ( v10 < dword_10513490 )
  {
    v11 = (int)*(&dword_105134A8 + v9);
    v19 = v11;
    if ( v11 != 0 )
    {
      v23 = (char *)(v10 + 1);
      if ( strncmp(a1, (const char *)(v11 + 168), v6) == 0
        && (v20 || strcmp(&a1[v6], (const char *)(v6 + v19 + 168)) == 0)
        && (v21 || strcmp(Str1, (const char *)(v19 + 7185)) == 0) )
      {
        *a4 = (char *)v17;
        if ( *(_DWORD *)(v19 + 19568) != 0 )
          return -4;
        return v8;
      }
      v10 = (int)v23;
    }
    v9 = v17 + 1;
    v17 = v9;
    if ( v9 >= 2000 )
      break;
  }
  if ( a3 == 0 )
  {
    *a4 = (char *)-1;
    return -1;
  }
  v12 = 0;
  v13 = -1;
  v24 = nullptr;
  v14 = 0;
  while ( v14 < dword_10513490 )
  {
    v15 = (int)*(&dword_105134A8 + v12);
    if ( v15 != 0 )
    {
      v18 = v14 + 1;
      if ( isdigit(*(char *)(v15 + 168)) != 0 )
      {
        v16 = 2;
      }
      else
      {
        v16 = 11;
        if ( *(_BYTE *)(v15 + 168) == 65 )
          v16 = 6;
      }
      if ( strcmp(v22, (const char *)(v15 + v16 + 168)) == 0 && (v21 || strcmp(Str1, (const char *)(v15 + 7185)) == 0) )
      {
        if ( *(_DWORD *)(v15 + 19568) != 0 )
        {
          v12 = (int)v24;
          v14 = v18;
          if ( v13 == -1 )
            v13 = -4;
          goto LABEL_46;
        }
        if ( *a4 != (char *)-1 )
          return -3;
        v12 = (int)v24;
        *a4 = v24;
        v13 = -2;
      }
      else
      {
        v12 = (int)v24;
      }
      v14 = v18;
    }
LABEL_46:
    v24 = (char *)++v12;
    if ( v12 >= 2000 )
      return v13;
  }
  return v13;
}
