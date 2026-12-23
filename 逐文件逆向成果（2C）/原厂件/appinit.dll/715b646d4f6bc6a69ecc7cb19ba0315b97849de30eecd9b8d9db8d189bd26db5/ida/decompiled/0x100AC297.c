int __cdecl sub_100AC297(int a1, void *a2, size_t *a3)
{
  char *v3; // edi
  int v4; // ebx
  int v5; // esi
  int v6; // esi
  _DWORD *v7; // eax
  unsigned int v8; // ecx
  bool v9; // zf
  int v10; // eax
  char *v12; // eax
  size_t v13; // eax
  int v14; // [esp+10h] [ebp-11Ch] BYREF
  int v15; // [esp+14h] [ebp-118h] BYREF
  int v16; // [esp+18h] [ebp-114h]
  int v17; // [esp+1Ch] [ebp-110h]
  int v18; // [esp+20h] [ebp-10Ch]
  unsigned int v19; // [esp+24h] [ebp-108h]
  int v20; // [esp+28h] [ebp-104h]
  int v21; // [esp+2Ch] [ebp-100h]
  _DWORD *v22; // [esp+30h] [ebp-FCh] BYREF
  __int64 v23; // [esp+34h] [ebp-F8h]
  int v24; // [esp+3Ch] [ebp-F0h] BYREF
  int v25; // [esp+40h] [ebp-ECh] BYREF
  int v26; // [esp+44h] [ebp-E8h] BYREF
  __int64 v27; // [esp+48h] [ebp-E4h] BYREF
  char v28[12]; // [esp+50h] [ebp-DCh] BYREF
  char Buffer[12]; // [esp+5Ch] [ebp-D0h] BYREF
  char v30[12]; // [esp+68h] [ebp-C4h] BYREF
  char v31[12]; // [esp+74h] [ebp-B8h] BYREF
  char v32[12]; // [esp+80h] [ebp-ACh] BYREF
  char v33[24]; // [esp+8Ch] [ebp-A0h] BYREF
  _BYTE v34[68]; // [esp+A4h] [ebp-88h] BYREF
  _BYTE v35[68]; // [esp+E8h] [ebp-44h] BYREF

  v18 = 0;
  v16 = 0;
  v20 = 0;
  v17 = 0;
  v23 = 0;
  v21 = 0;
  v3 = nullptr;
  v14 = 0;
  v15 = 0;
  v22 = nullptr;
  v26 = 0;
  v27 = 0;
  v25 = 0;
  v24 = 0;
  memset(v35, 0, 0x41u);
  memset(v34, 0, 0x41u);
  memset(Buffer, 0, sizeof(Buffer));
  memset(v31, 0, sizeof(v31));
  memset(v28, 0, sizeof(v28));
  memset(v30, 0, sizeof(v30));
  memset(v33, 0, 0x15u);
  memset(v32, 0, sizeof(v32));
  if ( a3 != nullptr && a1 < 2000 )
  {
    memset(a2, 0, *a3);
    v4 = 0;
    v14 = 0;
    v15 = 0;
    v5 = sub_1004249D(a1, 0, &v14);
    if ( v5 != 0 )
    {
LABEL_21:
      sub_100149D8(4, off_1040A748[0], 2954, (const char *)0xB5);
      return v5;
    }
    v19 = HIDWORD(v23);
    while ( *(_DWORD *)(*(_DWORD *)(v14 + 36) + 84) == 1 )
    {
      if ( sub_100AEC44(*(_DWORD *)(v14 + 36)) != 0 )
      {
        if ( v4 == 0 )
        {
          v5 = 2507;
          sub_100149D8(4, off_1040A748[0], 2982, (const char *)0xEF);
          return v5;
        }
        goto LABEL_31;
      }
      sub_100029F6(v35, (const char *)(*(_DWORD *)(v14 + 36) + 8), 65);
      sub_100029F6(v34, (const char *)(*(_DWORD *)(v14 + 36) + 7085), 65);
      if ( sub_10082454(v14, &v22) != 0 || v22 == nullptr )
      {
        v5 = 2506;
        sub_100149D8(4, off_1040A748[0], 2999, (const char *)0xEE);
        goto LABEL_39;
      }
      v6 = v22[21];
      if ( v6 == 0 && v4 == 0 )
      {
        v5 = 2508;
        sub_100149D8(4, off_1040A748[0], 3008, (const char *)0xAE);
        return v5;
      }
      sub_1007F904(v22, &v26, (int)&v27, &v25);
      sub_1008008E((int)v22, &v24);
      if ( v24 == 2 )
      {
        if ( v4 == 0 )
        {
          v5 = 2511;
          sub_100149D8(4, off_1040A748[0], 3036, (const char *)0x4B);
          return v5;
        }
        goto LABEL_31;
      }
      if ( v6 == 0 )
        goto LABEL_31;
      v7 = *(_DWORD **)(v14 + 36);
      v18 += v7[22];
      v16 += v7[4879];
      v20 += v7[4880];
      v17 += v26;
      v8 = (v27 + __PAIR64__(v19, v23)) >> 32;
      LODWORD(v23) = v27 + v23;
      v19 = v8;
      v9 = v7[1779] == 1;
      v21 += v25;
      if ( v9 )
        goto LABEL_31;
      if ( sub_1004249D(a1, ++v4, &v15) == 0 && v15 != 0 )
      {
        v10 = *(_DWORD *)(v15 + 36);
        if ( v10 != 0 && *(_DWORD *)(v10 + 7116) == 0 && *(_DWORD *)(*(_DWORD *)(v14 + 36) + 7116) == 2 )
          goto LABEL_31;
      }
      v14 = 0;
      v15 = 0;
      v5 = sub_1004249D(a1, v4, &v14);
      if ( v5 != 0 )
      {
        if ( v4 == 0 )
          goto LABEL_21;
        goto LABEL_31;
      }
    }
    if ( v4 == 0 )
    {
      v5 = 2506;
      sub_100149D8(4, off_1040A748[0], 2968, (const char *)0xEE);
      return v5;
    }
LABEL_31:
    sprintf_s(Buffer, 0xCu, "%d", v18);
    sprintf_s(v31, 0xCu, "%d", v16);
    sprintf_s(v28, 0xCu, "%d", v20);
    sprintf_s(v30, 0xCu, "%d", v17);
    sprintf_s(v33, 0x15u, "%I64d", __PAIR64__(v19, v23));
    sprintf_s(v32, 0xCu, "%d", v21);
    v12 = sub_10023853("!!!", 8);
    v3 = v12;
    if ( v12 == nullptr )
    {
      sub_100149D8(4, off_1040A748[0], 3111, (const char *)0x26);
      return -7001;
    }
    if ( a2 != nullptr )
    {
      if ( strlen(v12) < *a3 )
      {
        v5 = 0;
        sub_100029F6(a2, v3, *a3);
        goto LABEL_39;
      }
      sub_100149D8(4, off_1040A748[0], 3128, (const char *)0xBC);
      v5 = 2503;
      v13 = strlen(v3);
    }
    else
    {
      v5 = 0;
      v13 = strlen(v12);
    }
    *a3 = v13 + 1;
LABEL_39:
    if ( v3 != nullptr )
      free(v3);
    return v5;
  }
  return 2501;
}
