int __stdcall sub_1026FFC0(int a1, const char *a2)
{
  const char *v3; // edx
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  bool v6; // zf
  unsigned int *v7; // eax
  _DWORD *v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  unsigned int v13; // ecx
  char *v14; // edi
  char *v15; // esi
  HMODULE LibraryA; // eax
  int v17; // esi
  unsigned int *v18; // [esp+Ch] [ebp-10h]
  unsigned int v19; // [esp+10h] [ebp-Ch]
  int v20; // [esp+14h] [ebp-8h]
  int v21; // [esp+18h] [ebp-4h]
  unsigned int v22; // [esp+24h] [ebp+8h]

  if ( a1 == 0 )
    return 0;
  v3 = a2;
  if ( a2 == nullptr )
    return 0;
  if ( *(_WORD *)a1 != 23117 )
    return 0;
  v4 = (_DWORD *)(a1 + *(_DWORD *)(a1 + 60));
  if ( *v4 != 17744 )
    return 0;
  v5 = v4 + 6;
  if ( v5 == nullptr )
    return 0;
  v6 = v5 + 24 == nullptr;
  v7 = v5 + 24;
  v18 = v7;
  if ( v6 )
    return 0;
  v19 = *v7;
  v8 = (_DWORD *)(a1 + v19);
  if ( a1 + v19 == 0 )
    return 0;
  v9 = a1 + v8[8];
  if ( v9 == 0 )
    return 0;
  v20 = a1 + v8[7];
  if ( v20 == 0 )
    return 0;
  v22 = v8[6];
  if ( v22 == 0 )
    return 0;
  v10 = 0;
  v21 = a1 + v8[9];
  if ( v21 == 0 )
    return 0;
  while ( 1 )
  {
    v11 = strcmp(v3, (const char *)(a1 + *(_DWORD *)(v9 + 4 * v10)));
    if ( v11 != 0 )
      v11 = v11 < 0 ? -1 : 1;
    if ( v11 == 0 )
      break;
    v3 = a2;
    if ( ++v10 >= v22 )
      return 0;
  }
  v13 = *(_DWORD *)(v20 + 4 * *(unsigned __int16 *)(v21 + 2 * v10));
  if ( v13 < v19 || v13 >= v19 + v18[1] )
    return v13 + a1;
  v14 = _strdup((const char *)(v13 + a1));
  v15 = strchr(v14, 46);
  *v15 = 0;
  LibraryA = LoadLibraryA(v14);
  if ( LibraryA != nullptr )
  {
    v17 = sub_1026FFC0(LibraryA, v15 + 1);
    free(v14);
    return v17;
  }
  else
  {
    free(v14);
    return 0;
  }
}
