int sub_102718A0()
{
  int v0; // esi
  int v1; // esi
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  bool v4; // zf
  unsigned int *v5; // eax
  _DWORD *v6; // eax
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  unsigned int v13; // ecx
  char *v14; // edi
  char *v15; // esi
  HMODULE LibraryA; // ecx
  unsigned int *v17; // [esp+Ch] [ebp-38h]
  unsigned int v18; // [esp+10h] [ebp-34h]
  int v19; // [esp+14h] [ebp-30h]
  int v20; // [esp+18h] [ebp-2Ch]
  int v21; // [esp+1Ch] [ebp-28h]
  _DWORD v22[7]; // [esp+20h] [ebp-24h] BYREF
  __int16 v23; // [esp+3Ch] [ebp-8h]

  v0 = dword_104D4018;
  v22[0] = -464722794;
  v22[1] = 2105274152;
  v22[2] = 14380699;
  v22[3] = 100157949;
  v22[4] = 1680315602;
  v22[5] = 1694028441;
  v22[6] = 456062468;
  v23 = 27269;
  if ( dword_104D4018 == 0 )
  {
    v1 = dword_104D3EDC;
    if ( dword_104D3EDC == 0 )
    {
      v1 = sub_10275230();
      dword_104D3EDC = v1;
    }
    sub_1027BF70(v22, 0, 0, 0);
    if ( v1 != 0 && LOBYTE(v22[0]) != 48 )
    {
      if ( *(_WORD *)v1 != 23117 )
        goto LABEL_19;
      v2 = (_DWORD *)(v1 + *(_DWORD *)(v1 + 60));
      if ( *v2 != 17744 )
        goto LABEL_19;
      v3 = v2 + 6;
      if ( v3 == nullptr )
        goto LABEL_19;
      v4 = v3 + 24 == nullptr;
      v5 = v3 + 24;
      v17 = v5;
      if ( v4 )
        goto LABEL_19;
      v18 = *v5;
      v6 = (_DWORD *)(v1 + v18);
      if ( v1 + v18 == 0 )
        goto LABEL_19;
      v7 = v6[8];
      v4 = v1 + v7 == 0;
      v8 = v1 + v7;
      v21 = v8;
      if ( v4 )
        goto LABEL_19;
      v19 = v1 + v6[7];
      if ( v19 != 0 && (v9 = v6[6]) != 0 && (v10 = 0, (v20 = v1 + v6[9]) != 0) )
      {
        while ( 1 )
        {
          v11 = strcmp((const char *)v22, (const char *)(v1 + *(_DWORD *)(v8 + 4 * v10)));
          if ( v11 != 0 )
            v11 = v11 < 0 ? -1 : 1;
          if ( v11 == 0 )
            break;
          v8 = v21;
          if ( ++v10 >= v9 )
            goto LABEL_19;
        }
        v13 = *(_DWORD *)(v19 + 4 * *(unsigned __int16 *)(v20 + 2 * v10));
        if ( v13 < v18 || v13 >= v18 + v17[1] )
        {
          v0 = v13 + v1;
        }
        else
        {
          v14 = _strdup((const char *)(v13 + v1));
          v15 = strchr(v14, 46);
          *v15 = 0;
          LibraryA = LoadLibraryA(v14);
          if ( LibraryA != nullptr )
            v0 = sub_1026FFC0((int)LibraryA, v15 + 1);
          else
            v0 = 0;
          free(v14);
        }
        dword_104D4018 = v0;
        if ( v0 != 0 )
          return v0;
      }
      else
      {
LABEL_19:
        dword_104D4018 = 0;
      }
    }
    return 0;
  }
  return v0;
}
