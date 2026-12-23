int __cdecl sub_10197860(_BYTE *a1, int *a2)
{
  unsigned int *v2; // edi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  v2 = (unsigned int *)(a2 + 10);
  v3 = a2[26] + 1;
  *((_BYTE *)a2 + v3 + 39) = 0x80;
  if ( v3 > 0x38 )
  {
    memset((char *)v2 + v3, 0, 64 - v3);
    v3 = 0;
    sub_10194E60(a2, v2, 1);
  }
  memset((char *)v2 + v3, 0, 56 - v3);
  *((_BYTE *)a2 + 96) = *((_BYTE *)a2 + 39);
  *((_BYTE *)a2 + 97) = *((_BYTE *)a2 + 38);
  *((_BYTE *)a2 + 98) = *((_BYTE *)a2 + 37);
  *((_BYTE *)a2 + 99) = *((_BYTE *)a2 + 36);
  *((_BYTE *)a2 + 100) = *((_BYTE *)a2 + 35);
  *((_BYTE *)a2 + 101) = *((_BYTE *)a2 + 34);
  *((_BYTE *)a2 + 102) = *((_BYTE *)a2 + 33);
  *((_BYTE *)a2 + 103) = *((_BYTE *)a2 + 32);
  sub_10194E60(a2, v2, 1);
  a2[26] = 0;
  sub_10141B90(v2, 0x40u);
  v4 = *a2;
  *a1 = HIBYTE(*a2);
  a1[1] = BYTE2(v4);
  a1[2] = BYTE1(v4);
  a1[3] = v4;
  v5 = a2[1];
  a1[4] = HIBYTE(v5);
  a1[5] = BYTE2(v5);
  a1[6] = BYTE1(v5);
  a1[7] = v5;
  v6 = a2[2];
  a1[8] = HIBYTE(v6);
  a1[9] = BYTE2(v6);
  a1[10] = BYTE1(v6);
  a1[11] = v6;
  v7 = a2[3];
  a1[12] = HIBYTE(v7);
  a1[13] = BYTE2(v7);
  a1[14] = BYTE1(v7);
  a1[15] = v7;
  v8 = a2[4];
  a1[16] = HIBYTE(v8);
  a1[17] = BYTE2(v8);
  a1[18] = BYTE1(v8);
  a1[19] = v8;
  v9 = a2[5];
  a1[20] = HIBYTE(v9);
  a1[21] = BYTE2(v9);
  a1[22] = BYTE1(v9);
  a1[23] = v9;
  v10 = a2[6];
  a1[24] = HIBYTE(v10);
  a1[25] = BYTE2(v10);
  a1[26] = BYTE1(v10);
  a1[27] = v10;
  v11 = a2[7];
  a1[28] = HIBYTE(v11);
  a1[29] = BYTE2(v11);
  a1[30] = BYTE1(v11);
  a1[31] = v11;
  return 1;
}
