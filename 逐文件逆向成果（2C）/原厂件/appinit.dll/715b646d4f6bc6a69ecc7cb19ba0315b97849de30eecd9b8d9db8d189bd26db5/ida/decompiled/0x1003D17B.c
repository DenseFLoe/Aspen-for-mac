int __cdecl sub_1003D17B(char *a1, char *Str1, int *a3, _DWORD *a4)
{
  size_t v6; // edi
  BOOL v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // esi
  int v13; // eax
  int v14; // edi
  int v15; // eax
  int v16; // [esp+4h] [ebp-14h]
  int v17; // [esp+8h] [ebp-10h]
  BOOL v18; // [esp+Ch] [ebp-Ch]
  BOOL v19; // [esp+10h] [ebp-8h]
  char *v20; // [esp+14h] [ebp-4h]
  char *v21; // [esp+1Ch] [ebp+4h]
  char *v22; // [esp+1Ch] [ebp+4h]

  if ( a1 == nullptr || Str1 == nullptr )
    return -101;
  if ( a3 == nullptr || a4 == nullptr )
    return -101;
  *a3 = -1;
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
  v20 = &a1[v6];
  v19 = strcmp(&a1[v6], "011") == 0;
  v7 = strcmp(Str1, "oil") == 0;
  v18 = v7;
  if ( v19 && v7 )
    return 1;
  if ( dword_10513490 == 0 )
    return -1;
  v8 = 0;
  v9 = 0;
  v16 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= dword_10513490 )
      break;
    v11 = (int)*(&dword_105134A8 + v9);
    v17 = v11;
    if ( v11 != 0 )
    {
      v21 = (char *)(v10 + 1);
      if ( strncmp(a1, (const char *)(v11 + 168), v6) == 0
        && (v19 || strcmp(&a1[v6], (const char *)(v6 + v17 + 168)) == 0)
        && (v18 || strcmp(Str1, (const char *)(v17 + 7185)) == 0) )
      {
        *a3 = v16;
        *a4 = *(_DWORD *)(v17 + 19568);
        return 1;
      }
      v10 = (int)v21;
    }
    v9 = v16 + 1;
    v16 = v9;
  }
  while ( v9 < 2000 );
  v12 = -1;
  v13 = 0;
  while ( v13 < dword_10513490 )
  {
    v14 = (int)*(&dword_105134A8 + v8);
    if ( v14 != 0 )
    {
      v22 = (char *)(v13 + 1);
      if ( isdigit(*(char *)(v14 + 168)) != 0 )
      {
        v15 = 2;
      }
      else
      {
        v15 = 11;
        if ( *(_BYTE *)(v14 + 168) == 65 )
          v15 = 6;
      }
      if ( strcmp(v20, (const char *)(v14 + v15 + 168)) == 0 && (v18 || strcmp(Str1, (const char *)(v14 + 7185)) == 0) )
      {
        if ( *a3 != -1 )
          return -3;
        *a3 = v8;
        v12 = -2;
      }
      v13 = (int)v22;
    }
    if ( ++v8 >= 2000 )
      return v12;
  }
  return v12;
}
