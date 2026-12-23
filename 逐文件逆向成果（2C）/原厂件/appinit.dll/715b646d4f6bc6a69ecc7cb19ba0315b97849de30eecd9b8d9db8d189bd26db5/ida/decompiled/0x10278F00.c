int sub_10278F00()
{
  int v0; // esi
  HMODULE v1; // esi
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  bool v4; // zf
  unsigned int *v5; // eax
  _DWORD *v6; // eax
  int v7; // ecx
  char *v8; // ecx
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  unsigned int v13; // ecx
  char *v14; // edi
  char *v15; // esi
  HMODULE LibraryA; // ecx
  unsigned int *v17; // [esp+Ch] [ebp-44h]
  unsigned int v18; // [esp+10h] [ebp-40h]
  char *v19; // [esp+14h] [ebp-3Ch]
  char *v20; // [esp+18h] [ebp-38h]
  char *v21; // [esp+1Ch] [ebp-34h]
  _DWORD v22[10]; // [esp+20h] [ebp-30h] BYREF
  __int16 v23; // [esp+48h] [ebp-8h]

  v0 = dword_104D4090;
  v22[0] = -462363479;
  v22[1] = 469626685;
  v22[2] = 1687955945;
  v22[3] = -614290409;
  v22[4] = -540547453;
  v22[5] = -572841202;
  v22[6] = -536911305;
  v22[7] = 92433101;
  v22[8] = -788156332;
  v22[9] = 16736501;
  v23 = 11974;
  if ( dword_104D4090 == 0 )
  {
    v1 = (HMODULE)dword_104D3EEC;
    if ( dword_104D3EEC == 0 )
    {
      v1 = sub_10278B10();
      dword_104D3EEC = (int)v1;
    }
    sub_1027BF70(v22, 0, 0, 0);
    if ( v1 != nullptr && LOBYTE(v22[0]) != 48 )
    {
      if ( *(_WORD *)v1 != 23117 )
        goto LABEL_19;
      v2 = (_DWORD *)((char *)v1 + *((_DWORD *)v1 + 15));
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
      v6 = (_DWORD *)((char *)v1 + v18);
      if ( (HMODULE)((char *)v1 + v18) == nullptr )
        goto LABEL_19;
      v7 = v6[8];
      v4 = (HMODULE)((char *)v1 + v7) == nullptr;
      v8 = (char *)v1 + v7;
      v21 = v8;
      if ( v4 )
        goto LABEL_19;
      v19 = (char *)v1 + v6[7];
      if ( v19 != nullptr && (v9 = v6[6]) != 0 && (v10 = 0, (v20 = (char *)v1 + v6[9]) != nullptr) )
      {
        while ( 1 )
        {
          v11 = strcmp((const char *)v22, (const char *)v1 + *(_DWORD *)&v8[4 * v10]);
          if ( v11 != 0 )
            v11 = v11 < 0 ? -1 : 1;
          if ( v11 == 0 )
            break;
          v8 = v21;
          if ( ++v10 >= v9 )
            goto LABEL_19;
        }
        v13 = *(_DWORD *)&v19[4 * *(unsigned __int16 *)&v20[2 * v10]];
        if ( v13 < v18 || v13 >= v18 + v17[1] )
        {
          v0 = (int)v1 + v13;
        }
        else
        {
          v14 = _strdup((const char *)v1 + v13);
          v15 = strchr(v14, 46);
          *v15 = 0;
          LibraryA = LoadLibraryA(v14);
          if ( LibraryA != nullptr )
            v0 = sub_1026FFC0((int)LibraryA, v15 + 1);
          else
            v0 = 0;
          free(v14);
        }
        dword_104D4090 = v0;
        if ( v0 != 0 )
          return v0;
      }
      else
      {
LABEL_19:
        dword_104D4090 = 0;
      }
    }
    return 0;
  }
  return v0;
}
