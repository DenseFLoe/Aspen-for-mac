int __cdecl sub_1003DBAF(_BYTE *a1, char *Str1, char *a3, int a4, int a5, int a6, _DWORD *a7, _DWORD *a8)
{
  int v8; // edi
  int v10; // eax
  BOOL v11; // esi
  BOOL v12; // eax
  int v13; // esi
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v20; // [esp+8h] [ebp-8h] BYREF
  char *v21; // [esp+Ch] [ebp-4h]
  int v22; // [esp+14h] [ebp+4h]

  v20 = 0;
  v8 = -1;
  if ( a1 == nullptr || Str1 == nullptr || a3 == nullptr )
    return -101;
  if ( a7 != nullptr && a8 != nullptr )
  {
    *a7 = -1;
    if ( isdigit((char)*a1) != 0 )
    {
      v10 = 2;
    }
    else
    {
      v10 = 11;
      if ( *a1 == 65 )
        v10 = 6;
    }
    v21 = &a1[v10];
    v11 = strcmp(&a1[v10], "011") == 0;
    v12 = strcmp(Str1, "oil") == 0;
    if ( !v11 && !v12 )
    {
      if ( dword_10513490 == 0 )
        return v8;
      v13 = 0;
      v14 = 0;
      while ( v14 < dword_10513490 )
      {
        v15 = (int)*(&dword_105134A8 + v13);
        if ( v15 != 0 )
        {
          v22 = v14 + 1;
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
          if ( strcmp(v21, (const char *)(v15 + v16 + 168)) == 0 && strcmp(Str1, (const char *)(v15 + 7185)) == 0 )
          {
            if ( sub_10042AA6(v13, a3, &v20) == 0 )
            {
              v8 = 1;
              break;
            }
            v8 = -6;
          }
          v14 = v22;
        }
        if ( ++v13 >= 2000 )
          break;
      }
      if ( v8 != 1 )
        return v8;
      v17 = v20;
      *a7 = v13;
      v18 = *(_DWORD *)(v17 + 36);
      if ( a5 != 1 )
      {
        if ( *(_DWORD *)(v18 + 19456) != 0 )
          return -4;
        goto LABEL_36;
      }
      if ( *(_DWORD *)(v18 + 19456) != 0 )
      {
        if ( *(_DWORD *)(v18 + 19460) != a6 )
          return -5;
LABEL_36:
        *a8 = v17;
        return v8;
      }
      return -4;
    }
  }
  return -101;
}
