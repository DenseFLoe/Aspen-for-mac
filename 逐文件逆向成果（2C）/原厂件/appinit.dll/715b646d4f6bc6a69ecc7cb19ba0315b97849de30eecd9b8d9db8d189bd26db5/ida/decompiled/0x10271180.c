int sub_10271180()
{
  int v0; // esi
  int v1; // esi
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  bool v5; // zf
  unsigned int *v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // esi
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  unsigned int *v15; // eax
  _DWORD *v16; // eax
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ebx
  int v20; // edi
  int v21; // eax
  char *v22; // edi
  char *v23; // esi
  HMODULE LibraryA; // ecx
  unsigned int v26; // ecx
  char *v27; // edi
  char *v28; // esi
  HMODULE v29; // ecx
  unsigned int *v30; // [esp+Ch] [ebp-4Ch]
  int v31; // [esp+Ch] [ebp-4Ch]
  unsigned int v32; // [esp+10h] [ebp-48h]
  int v33; // [esp+10h] [ebp-48h]
  int v34; // [esp+14h] [ebp-44h]
  int v35; // [esp+14h] [ebp-44h]
  int v36; // [esp+18h] [ebp-40h]
  unsigned int v37; // [esp+18h] [ebp-40h]
  unsigned int v38; // [esp+1Ch] [ebp-3Ch]
  unsigned int *v39; // [esp+1Ch] [ebp-3Ch]
  _DWORD v40[6]; // [esp+20h] [ebp-38h] BYREF
  __int16 v41; // [esp+38h] [ebp-20h]
  _DWORD v42[5]; // [esp+3Ch] [ebp-1Ch] BYREF
  __int16 v43; // [esp+50h] [ebp-8h]
  char v44; // [esp+52h] [ebp-6h]

  v0 = dword_104D3FD8;
  v40[0] = -465509238;
  v40[1] = 1182487597;
  v40[2] = 2586808;
  v40[3] = 85838417;
  v40[4] = 2083076877;
  v40[5] = -398035876;
  v41 = 29529;
  if ( dword_104D3FD8 != 0 )
    return v0;
  v1 = dword_104D3EDC;
  if ( dword_104D3EDC == 0 )
  {
    v1 = sub_10275230();
    dword_104D3EDC = v1;
  }
  sub_1027BF70(v40, 0, 0, 0);
  v2 = 23117;
  if ( v1 != 0 && LOBYTE(v40[0]) != 48 )
  {
    if ( *(_WORD *)v1 != 23117 )
      goto LABEL_19;
    v3 = (_DWORD *)(v1 + *(_DWORD *)(v1 + 60));
    if ( *v3 != 17744 )
      goto LABEL_19;
    v4 = v3 + 6;
    if ( v4 == nullptr )
      goto LABEL_19;
    v5 = v4 + 24 == nullptr;
    v6 = v4 + 24;
    v30 = v6;
    if ( v5 )
      goto LABEL_19;
    v32 = *v6;
    v7 = (_DWORD *)(v1 + v32);
    if ( v1 + v32 == 0 )
      goto LABEL_19;
    v8 = v7[8];
    v5 = v1 + v8 == 0;
    v2 = v1 + v8;
    v38 = v2;
    if ( v5 )
      goto LABEL_19;
    v34 = v1 + v7[7];
    if ( v34 != 0 && (v9 = v7[6]) != 0 && (v10 = 0, (v36 = v1 + v7[9]) != 0) )
    {
      while ( 1 )
      {
        v11 = strcmp((const char *)v40, (const char *)(v1 + *(_DWORD *)(v2 + 4 * v10)));
        if ( v11 != 0 )
          v11 = v11 < 0 ? -1 : 1;
        if ( v11 == 0 )
          break;
        v2 = v38;
        if ( ++v10 >= v9 )
          goto LABEL_19;
      }
      v2 = *(_DWORD *)(v34 + 4 * *(unsigned __int16 *)(v36 + 2 * v10));
      if ( v2 < v32 || v2 >= v32 + v30[1] )
      {
        v0 = v2 + v1;
      }
      else
      {
        v22 = _strdup((const char *)(v2 + v1));
        v23 = strchr(v22, 46);
        *v23 = 0;
        LibraryA = LoadLibraryA(v22);
        if ( LibraryA != nullptr )
          v0 = sub_1026FFC0((int)LibraryA, v23 + 1);
        else
          v0 = 0;
        free(v22);
      }
      dword_104D3FD8 = v0;
      if ( v0 != 0 )
        return v0;
    }
    else
    {
LABEL_19:
      dword_104D3FD8 = 0;
    }
  }
  v42[0] = 457513902;
  v42[1] = -545565674;
  v42[2] = -444892982;
  v42[3] = 92706385;
  v42[4] = -1104558418;
  v43 = 29751;
  v44 = -123;
  v12 = sub_10276440(v2);
  dword_104D3EF8 = v12;
  sub_1027BF70(v42, 0, 0, 0);
  if ( v12 == 0 || LOBYTE(v42[0]) == 48 )
    return 0;
  if ( *(_WORD *)v12 != 23117 )
    goto LABEL_45;
  v13 = (_DWORD *)(v12 + *(_DWORD *)(v12 + 60));
  if ( *v13 != 17744 )
    goto LABEL_45;
  v14 = v13 + 6;
  if ( v14 == nullptr )
    goto LABEL_45;
  v5 = v14 + 24 == nullptr;
  v15 = v14 + 24;
  v39 = v15;
  if ( v5 )
    goto LABEL_45;
  v37 = *v15;
  v16 = (_DWORD *)(v12 + v37);
  if ( v12 + v37 == 0 )
    goto LABEL_45;
  v17 = v16[8];
  v5 = v12 + v17 == 0;
  v18 = v12 + v17;
  v31 = v18;
  if ( v5 || (v35 = v12 + v16[7]) == 0 || (v19 = v16[6]) == 0 || (v20 = 0, (v33 = v12 + v16[9]) == 0) )
  {
LABEL_45:
    dword_104D3FD8 = 0;
    return 0;
  }
  while ( 1 )
  {
    v21 = strcmp((const char *)v42, (const char *)(v12 + *(_DWORD *)(v18 + 4 * v20)));
    if ( v21 != 0 )
      v21 = v21 < 0 ? -1 : 1;
    if ( v21 == 0 )
      break;
    v18 = v31;
    if ( ++v20 >= v19 )
      goto LABEL_45;
  }
  v26 = *(_DWORD *)(v35 + 4 * *(unsigned __int16 *)(v33 + 2 * v20));
  if ( v26 < v37 || v26 >= v37 + v39[1] )
  {
    v0 = v26 + v12;
  }
  else
  {
    v27 = _strdup((const char *)(v26 + v12));
    v28 = strchr(v27, 46);
    *v28 = 0;
    v29 = LoadLibraryA(v27);
    if ( v29 != nullptr )
      v0 = sub_1026FFC0((int)v29, v28 + 1);
    else
      v0 = 0;
    free(v27);
  }
  dword_104D3FD8 = v0;
  if ( v0 != 0 )
    return v0;
  return 0;
}
