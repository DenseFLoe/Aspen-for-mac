char __stdcall sub_1027C410(_DWORD *a1, int a2)
{
  int v2; // ecx
  _WORD *v3; // edi
  char v4; // bl
  char *v5; // eax
  char v6; // bh
  int i; // edx
  char *v8; // edx
  int v9; // esi
  _BYTE *v10; // ecx
  char v11; // al
  char *v12; // eax
  char *v13; // esi
  int v15; // edx
  char *v16; // ecx
  int v17; // eax
  int v18; // [esp+Ch] [ebp-8h]
  int v19; // [esp+10h] [ebp-4h] BYREF

  v2 = *a1;
  v3 = a1 + 1;
  v19 = *a1;
  if ( a1 != (_DWORD *)-4 )
  {
    v4 = HIBYTE(v19);
    v5 = (char *)a1 + 6;
    v6 = BYTE2(v19);
    for ( i = 64; i != 0; --i )
    {
      *(v5 - 2) ^= v2;
      v5 += 4;
      *(v5 - 5) ^= BYTE1(v2);
      *(v5 - 4) ^= v6;
      *(v5 - 3) ^= v4;
    }
    v8 = (char *)&v19;
    v9 = 2;
    v10 = a1 + 65;
    do
    {
      v11 = *v8++;
      *v10++ ^= v11;
      --v9;
    }
    while ( v9 != 0 );
  }
  v12 = (char *)malloc(0x102u);
  v13 = v12;
  if ( v12 == nullptr )
    return 0;
  memset(v12, 0, 0x102u);
  v18 = 2 * sub_1027AFE0(v3);
  v15 = 0;
  if ( v18 / 2 > 0 )
  {
    v16 = v13;
    do
    {
      v16 += 2;
      *(v16 - 2) = v3[v15];
      v17 = v15++ & 3;
      *(v16 - 1) = *((_BYTE *)&v19 + v17);
    }
    while ( v15 < v18 / 2 );
  }
  sub_1028A7A0(v13, v18);
  sub_1028A600((char *)a1 + 262, 43286);
  sub_1028A600(a2, 24968);
  free(v13);
  return 1;
}
