int __cdecl sub_101451B0(_BYTE *a1, int *a2)
{
  char *v2; // esi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int v6; // esi
  _BYTE *v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx

  v2 = (char *)(a2 + 10);
  v3 = a2[26] + 1;
  *((_BYTE *)a2 + v3 + 39) = 0x80;
  if ( v3 > 0x38 )
  {
    memset(&v2[v3], 0, 64 - v3);
    v3 = 0;
    sub_101455D0(a2, v2, 1);
  }
  memset(&v2[v3], 0, 56 - v3);
  *((_BYTE *)a2 + 96) = *((_BYTE *)a2 + 39);
  *((_BYTE *)a2 + 97) = *((_BYTE *)a2 + 38);
  *((_BYTE *)a2 + 98) = *((_BYTE *)a2 + 37);
  *((_BYTE *)a2 + 99) = *((_BYTE *)a2 + 36);
  *((_BYTE *)a2 + 100) = *((_BYTE *)a2 + 35);
  *((_BYTE *)a2 + 101) = *((_BYTE *)a2 + 34);
  *((_BYTE *)a2 + 102) = *((_BYTE *)a2 + 33);
  *((_BYTE *)a2 + 103) = *((_BYTE *)a2 + 32);
  sub_101455D0(a2, v2, 1);
  a2[26] = 0;
  sub_10141B90(v2, 0x40u);
  v4 = a2[27];
  if ( v4 == 28 )
  {
    v17 = *a2;
    *a1 = HIBYTE(*a2);
    a1[1] = BYTE2(v17);
    a1[2] = BYTE1(v17);
    a1[3] = v17;
    v18 = a2[1];
    a1[4] = HIBYTE(v18);
    a1[5] = BYTE2(v18);
    a1[6] = BYTE1(v18);
    a1[7] = v18;
    v19 = a2[2];
    a1[8] = HIBYTE(v19);
    a1[9] = BYTE2(v19);
    a1[10] = BYTE1(v19);
    a1[11] = v19;
    v20 = a2[3];
    a1[12] = HIBYTE(v20);
    a1[13] = BYTE2(v20);
    a1[14] = BYTE1(v20);
    a1[15] = v20;
    v21 = a2[4];
    a1[16] = HIBYTE(v21);
    a1[17] = BYTE2(v21);
    a1[18] = BYTE1(v21);
    a1[19] = v21;
    v22 = a2[5];
    a1[20] = HIBYTE(v22);
    a1[21] = BYTE2(v22);
    a1[22] = BYTE1(v22);
    a1[23] = v22;
    v23 = a2[6];
    a1[24] = HIBYTE(v23);
    a1[25] = BYTE2(v23);
    a1[26] = BYTE1(v23);
    a1[27] = v23;
    return 1;
  }
  if ( v4 == 32 )
  {
    v9 = *a2;
    *a1 = HIBYTE(*a2);
    a1[1] = BYTE2(v9);
    a1[2] = BYTE1(v9);
    a1[3] = v9;
    v10 = a2[1];
    a1[4] = HIBYTE(v10);
    a1[5] = BYTE2(v10);
    a1[6] = BYTE1(v10);
    a1[7] = v10;
    v11 = a2[2];
    a1[8] = HIBYTE(v11);
    a1[9] = BYTE2(v11);
    a1[10] = BYTE1(v11);
    a1[11] = v11;
    v12 = a2[3];
    a1[12] = HIBYTE(v12);
    a1[13] = BYTE2(v12);
    a1[14] = BYTE1(v12);
    a1[15] = v12;
    v13 = a2[4];
    a1[16] = HIBYTE(v13);
    a1[17] = BYTE2(v13);
    a1[18] = BYTE1(v13);
    a1[19] = v13;
    v14 = a2[5];
    a1[20] = HIBYTE(v14);
    a1[21] = BYTE2(v14);
    a1[22] = BYTE1(v14);
    a1[23] = v14;
    v15 = a2[6];
    a1[24] = HIBYTE(v15);
    a1[25] = BYTE2(v15);
    a1[26] = BYTE1(v15);
    a1[27] = v15;
    v16 = a2[7];
    a1[28] = HIBYTE(v16);
    a1[29] = BYTE2(v16);
    a1[30] = BYTE1(v16);
    a1[31] = v16;
    return 1;
  }
  if ( v4 > 0x20 )
    return 0;
  v6 = 0;
  if ( (v4 & 0xFFFFFFFC) == 0 )
    return 1;
  v7 = a1;
  do
  {
    v8 = a2[v6];
    *v7 = HIBYTE(v8);
    v7[1] = BYTE2(v8);
    v7[2] = BYTE1(v8);
    v7[3] = v8;
    ++v6;
    v7 += 4;
  }
  while ( v6 < (unsigned int)a2[27] >> 2 );
  return 1;
}
