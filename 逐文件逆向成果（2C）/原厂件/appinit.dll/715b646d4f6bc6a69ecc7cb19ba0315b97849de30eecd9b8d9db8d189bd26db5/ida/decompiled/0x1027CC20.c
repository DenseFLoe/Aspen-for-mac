int __stdcall sub_1027CC20(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // edi
  size_t v11; // eax
  void *v12; // ebx
  _DWORD v13[28]; // [esp+8h] [ebp-A8h] BYREF
  int v14; // [esp+78h] [ebp-38h]
  _DWORD *v15; // [esp+7Ch] [ebp-34h]
  int v16; // [esp+80h] [ebp-30h] BYREF
  int v17; // [esp+84h] [ebp-2Ch] BYREF
  int v18; // [esp+88h] [ebp-28h] BYREF
  _DWORD *v19; // [esp+8Ch] [ebp-24h]
  size_t Size; // [esp+90h] [ebp-20h] BYREF
  int v21; // [esp+94h] [ebp-1Ch] BYREF
  int v22; // [esp+98h] [ebp-18h] BYREF
  int v23; // [esp+9Ch] [ebp-14h] BYREF
  int v24; // [esp+A0h] [ebp-10h]
  int v25; // [esp+A4h] [ebp-Ch]
  int v26; // [esp+A8h] [ebp-8h]

  v3 = a3;
  v15 = a2;
  v19 = a3;
  v21 = 0;
  v22 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  Size = 0;
  if ( dword_104D4104 != nullptr )
  {
    sub_1027BC80(dword_104D4104);
    v3 = v19;
    dword_104D4104 = nullptr;
  }
  dword_104D4108 = 0;
  dword_104D410C = 0;
  if ( a1 == 0 || v3 == nullptr )
    return 0;
  *v3 = 0;
  memset(v13, 0, sizeof(v13));
  if ( sub_1027C5B0() == 0 )
  {
    v23 = -1973761564;
    v24 = -1505300498;
    v25 = -12174732;
    v26 = -1018820488;
    sub_1027D180(&v23);
    return 0;
  }
  if ( dword_104D412C(1, a1, 1024, 2, 0, &v16, &v17, &v18, &v21, &v22, 0) == 0 )
  {
    v24 = 2135355374;
LABEL_9:
    v23 = -1973761564;
    v25 = -12174732;
    v26 = -1018820488;
    sub_1027D180(&v23);
LABEL_19:
    if ( v21 != 0 )
      dword_104D4124(v21, 0);
    if ( v22 != 0 )
      dword_104D4120(v22);
    return 0;
  }
  if ( dword_104D4128(v22, 6, 0, 0, &Size) == 0 )
  {
    v24 = -817434642;
    goto LABEL_9;
  }
  v5 = malloc(Size);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v24 = 742846446;
    goto LABEL_9;
  }
  memset(v5, 0, Size);
  v14 = dword_104D4128(v22, 6, 0, v6, &Size);
  if ( v14 == 0 )
  {
    v24 = 155643886;
LABEL_18:
    v23 = -1973761564;
    v25 = -12174732;
    v26 = -1018820488;
    sub_1027D180(&v23);
    free(v6);
    goto LABEL_19;
  }
  v7 = v6[2];
  v13[6] = v6[1];
  v13[7] = v7;
  v8 = v6[4];
  v13[1] = v6[3];
  v13[2] = v8;
  v9 = dword_104D4118(v21, 65537, 0, 720896, v13, 0);
  v10 = v9;
  if ( v9 == 0 )
  {
    v24 = -1907953682;
    goto LABEL_18;
  }
  v11 = dword_104D4114(v9, 2, 0, "2.5.4.11", 0, 0);
  Size = v11;
  if ( v11 == 0 )
  {
    v23 = -1973761564;
    v24 = 541519854;
    v25 = -1253688716;
    v26 = -1018820488;
    sub_1027D180(&v23);
    free(v6);
    if ( v21 != 0 )
      dword_104D4124(v21, 0);
    if ( v22 != 0 )
      dword_104D4120(v22);
LABEL_29:
    dword_104D4110(v10);
    return 0;
  }
  v12 = malloc(2 * v11 + 4);
  if ( v12 == nullptr )
  {
    v23 = -1973761564;
    v24 = -12128274;
    v25 = -1253688716;
    v26 = -1018820488;
    sub_1027D180(&v23);
    free(v6);
LABEL_34:
    if ( v21 != 0 )
      dword_104D4124(v21, 0);
    if ( v22 != 0 )
      dword_104D4120(v22);
    goto LABEL_29;
  }
  memset(v12, 0, 2 * Size + 4);
  if ( dword_104D4114(v10, 2, 0, "2.5.4.11", v12, Size) == 0 )
  {
    v23 = -1973761564;
    v24 = -1253642258;
    v25 = -1253688716;
    v26 = -1018820488;
    sub_1027D180(&v23);
    free(v12);
    free(v6);
    goto LABEL_34;
  }
  free(v6);
  if ( v21 != 0 )
    dword_104D4124(v21, 0);
  if ( v22 != 0 )
    dword_104D4120(v22);
  dword_104D4110(v10);
  *v19 = 2 * Size;
  *v15 = v12;
  return v14;
}
