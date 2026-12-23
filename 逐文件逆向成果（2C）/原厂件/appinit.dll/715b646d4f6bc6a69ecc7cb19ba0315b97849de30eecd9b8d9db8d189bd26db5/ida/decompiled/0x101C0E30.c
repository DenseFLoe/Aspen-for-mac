int __cdecl sub_101C0E30(char *a1, int a2, int a3, void (__cdecl *a4)(char *, char *, int), int a5, int a6)
{
  void *v6; // eax
  char v8; // bl
  int v9; // esi
  char v10; // bl
  _BYTE *v11; // eax
  _BYTE *v12; // esi
  char v13; // bl
  int v14; // eax
  int v15; // esi
  char v16; // bl
  int v17; // eax
  int v18; // esi
  char v19; // bl
  int v20; // eax
  int v21; // esi
  char v22; // bl

  memset(a1, 0, 0x98u);
  *((_DWORD *)a1 + 5) = 0;
  *((_DWORD *)a1 + 6) = 5;
  v6 = sub_100F45E0(80);
  *((_DWORD *)a1 + 16) = v6;
  if ( v6 != nullptr )
  {
    *((_DWORD *)a1 + 1) = a5;
    *((_DWORD *)a1 + 4) = a6;
    *(_DWORD *)a1 = a4;
    *((_DWORD *)a1 + 2) = a2;
    *((_DWORD *)a1 + 3) = a3;
    a4(a1 + 32, a1 + 32, a2);
    v8 = -((unsigned __int8)a1[32] >> 7) & 0x87;
    sub_101C1120(a1 + 32, 1, a1 + 48);
    a1[63] ^= v8;
    v9 = *((_DWORD *)a1 + 16);
    v10 = -((unsigned __int8)a1[48] >> 7) & 0x87;
    sub_101C1120(a1 + 48, 1, v9);
    *(_BYTE *)(v9 + 15) ^= v10;
    v11 = *((_BYTE **)a1 + 16);
    v12 = v11 + 16;
    v13 = -(*v11 >> 7) & 0x87;
    sub_101C1120(v11, 1, v11 + 16);
    v12[15] ^= v13;
    v14 = *((_DWORD *)a1 + 16);
    v15 = v14 + 32;
    v16 = -(*(_BYTE *)(v14 + 16) >> 7) & 0x87;
    sub_101C1120(v14 + 16, 1, v14 + 32);
    *(_BYTE *)(v15 + 15) ^= v16;
    v17 = *((_DWORD *)a1 + 16);
    v18 = v17 + 48;
    v19 = -(*(_BYTE *)(v17 + 32) >> 7) & 0x87;
    sub_101C1120(v17 + 32, 1, v17 + 48);
    *(_BYTE *)(v18 + 15) ^= v19;
    v20 = *((_DWORD *)a1 + 16);
    v21 = v20 + 64;
    v22 = -(*(_BYTE *)(v20 + 48) >> 7) & 0x87;
    sub_101C1120(v20 + 48, 1, v20 + 64);
    *(_BYTE *)(v21 + 15) ^= v22;
    *((_DWORD *)a1 + 5) = 4;
    return 1;
  }
  else
  {
    sub_100F7360(15, 122, 65, (int)"crypto\\modes\\ocb128.c", 159);
    return 0;
  }
}
