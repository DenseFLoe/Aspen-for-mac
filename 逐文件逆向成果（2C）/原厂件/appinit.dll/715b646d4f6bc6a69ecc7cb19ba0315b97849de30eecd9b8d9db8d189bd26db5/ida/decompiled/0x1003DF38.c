int __cdecl sub_1003DF38(char *a1, char *Str1, int a3, int a4, int *a5)
{
  int v7; // eax
  BOOL v8; // eax
  int v9; // esi
  int v10; // ebp
  int v11; // eax
  int v12; // ebx
  int v13; // ebp
  int v14; // edi
  int v15; // ebp
  int v16; // eax
  int v17; // ebp
  int v18; // eax
  int v19; // eax
  size_t MaxCount; // [esp+4h] [ebp-1Ch]
  int v21; // [esp+8h] [ebp-18h]
  int v22; // [esp+Ch] [ebp-14h]
  int v23; // [esp+10h] [ebp-10h]
  char *v24; // [esp+14h] [ebp-Ch]
  BOOL v25; // [esp+18h] [ebp-8h]
  BOOL v26; // [esp+1Ch] [ebp-4h]
  char *v27; // [esp+24h] [ebp+4h]
  char *v28; // [esp+24h] [ebp+4h]

  v23 = -1;
  if ( a1 == nullptr || Str1 == nullptr )
    return -101;
  if ( a5 == nullptr )
    return -101;
  *a5 = -1;
  if ( isdigit(*a1) != 0 )
  {
    v7 = 2;
  }
  else
  {
    v7 = 11;
    if ( *a1 == 65 )
      v7 = 6;
  }
  MaxCount = v7;
  v24 = &a1[v7];
  v26 = strcmp(&a1[v7], "011") == 0;
  v8 = strcmp(Str1, "oil") == 0;
  v9 = 1;
  v25 = v8;
  if ( v26 && v8 )
    return v9;
  if ( dword_10513490 == 0 )
    return -1;
  v10 = 0;
  v22 = 0;
  v11 = 0;
  v21 = 0;
  v12 = -5;
  while ( v11 < dword_10513490 )
  {
    v13 = (int)*(&dword_105134A8 + v10);
    if ( v13 != 0 )
    {
      v27 = (char *)(v11 + 1);
      if ( strncmp(a1, (const char *)(v13 + 168), MaxCount) == 0
        && (v26 || strcmp(v24, (const char *)(v13 + MaxCount + 168)) == 0)
        && (v25 || strcmp(Str1, (const char *)(v13 + 7185)) == 0) )
      {
        *a5 = v21;
        if ( *(_DWORD *)(v13 + 19568) != 1 )
        {
          if ( *(_DWORD *)(v13 + 19568) != 2 )
            return -4;
          if ( *(_DWORD *)(v13 + 19572) == a3 )
            return 1;
          return v12;
        }
        if ( *(_DWORD *)(v13 + 19572) == a3 )
          return v9;
        v23 = -5;
      }
      v11 = (int)v27;
    }
    v10 = v21 + 1;
    v21 = v10;
    if ( v10 >= 2000 )
      break;
  }
  if ( v23 == -5 )
  {
LABEL_30:
    *a5 = -1;
    return v12;
  }
  if ( a4 == 0 )
  {
    v12 = -1;
    goto LABEL_30;
  }
  v14 = -1;
  v15 = 0;
  v16 = 0;
  while ( v16 < dword_10513490 )
  {
    v17 = (int)*(&dword_105134A8 + v15);
    if ( v17 != 0 )
    {
      v28 = (char *)(v16 + 1);
      if ( isdigit(*(char *)(v17 + 168)) != 0 )
      {
        v18 = 2;
      }
      else
      {
        v18 = 11;
        if ( *(_BYTE *)(v17 + 168) == 65 )
          v18 = 6;
      }
      if ( strcmp(v24, (const char *)(v17 + v18 + 168)) == 0 && (v25 || strcmp(Str1, (const char *)(v17 + 7185)) == 0) )
      {
        v19 = *(_DWORD *)(v17 + 19568);
        if ( v19 != 0 )
        {
          if ( (unsigned int)(v19 - 1) <= 1 )
          {
            if ( *(_DWORD *)(v17 + 19572) != a3 )
            {
              v16 = (int)v28;
              if ( v14 == -1 )
                v14 = -5;
              goto LABEL_57;
            }
            if ( *a5 != -1 )
              return -3;
            *a5 = v22;
            v14 = -2;
          }
        }
        else if ( v14 == -1 )
        {
          v14 = -4;
        }
      }
      v16 = (int)v28;
    }
LABEL_57:
    v15 = v22 + 1;
    v22 = v15;
    if ( v15 >= 2000 )
      return v14;
  }
  return v14;
}
