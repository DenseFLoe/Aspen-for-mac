BOOL __stdcall sub_102701E0(int *a1, const char *a2, int a3)
{
  const char *v5; // ecx
  _DWORD *v6; // eax
  _DWORD *v7; // eax
  bool v8; // zf
  unsigned int *v9; // eax
  _DWORD *v10; // eax
  int v11; // edx
  int v12; // edx
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v16; // ecx
  char *v17; // edi
  char *v18; // esi
  HMODULE LibraryA; // eax
  int v20; // esi
  unsigned int *v21; // [esp+Ch] [ebp-10h]
  unsigned int v22; // [esp+10h] [ebp-Ch]
  int v23; // [esp+14h] [ebp-8h]
  int v24; // [esp+18h] [ebp-4h]
  unsigned int v25; // [esp+24h] [ebp+8h]
  int v26; // [esp+2Ch] [ebp+10h]

  sub_1027BF70(a2, 0, 0, 0);
  if ( a3 == 0 )
    return false;
  v5 = a2;
  if ( *a2 == 48 || a1 == nullptr )
    return false;
  if ( *(_WORD *)a3 != 23117 )
    goto LABEL_17;
  v6 = (_DWORD *)(a3 + *(_DWORD *)(a3 + 60));
  if ( *v6 != 17744 )
    goto LABEL_17;
  v7 = v6 + 6;
  if ( v7 == nullptr )
    goto LABEL_17;
  v8 = v7 + 24 == nullptr;
  v9 = v7 + 24;
  v21 = v9;
  if ( v8 )
    goto LABEL_17;
  v22 = *v9;
  v10 = (_DWORD *)(a3 + v22);
  if ( a3 + v22 == 0 )
    goto LABEL_17;
  v11 = v10[8];
  v8 = a3 + v11 == 0;
  v12 = a3 + v11;
  v26 = v12;
  if ( v8 || (v23 = a3 + v10[7]) == 0 || (v25 = v10[6]) == 0 || (v13 = 0, (v24 = a3 + v10[9]) == 0) )
  {
LABEL_17:
    *a1 = 0;
    return false;
  }
  while ( 1 )
  {
    v14 = strcmp(v5, (const char *)(a3 + *(_DWORD *)(v12 + 4 * v13)));
    if ( v14 != 0 )
      v14 = v14 < 0 ? -1 : 1;
    if ( v14 == 0 )
      break;
    v5 = a2;
    ++v13;
    v12 = v26;
    if ( v13 >= v25 )
      goto LABEL_17;
  }
  v16 = *(_DWORD *)(v23 + 4 * *(unsigned __int16 *)(v24 + 2 * v13));
  if ( v16 < v22 || v16 >= v22 + v21[1] )
  {
    v20 = v16 + a3;
  }
  else
  {
    v17 = _strdup((const char *)(v16 + a3));
    v18 = strchr(v17, 46);
    *v18 = 0;
    LibraryA = LoadLibraryA(v17);
    if ( LibraryA != nullptr )
      v20 = sub_1026FFC0((int)LibraryA, v18 + 1);
    else
      v20 = 0;
    free(v17);
  }
  *a1 = v20;
  return v20 != 0;
}
