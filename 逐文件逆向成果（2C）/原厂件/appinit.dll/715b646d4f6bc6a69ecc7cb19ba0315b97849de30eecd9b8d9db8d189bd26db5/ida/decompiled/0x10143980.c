int __cdecl sub_10143980(_BYTE *a1, int *a2)
{
  char *v2; // edi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v2 = (char *)(a2 + 7);
  v3 = a2[23] + 1;
  *((_BYTE *)a2 + v3 + 27) = 0x80;
  if ( v3 > 0x38 )
  {
    memset(&v2[v3], 0, 64 - v3);
    v3 = 0;
    sub_10143BE0(a2, v2, 1);
  }
  memset(&v2[v3], 0, 56 - v3);
  *((_BYTE *)a2 + 84) = *((_BYTE *)a2 + 27);
  *((_BYTE *)a2 + 85) = *((_BYTE *)a2 + 26);
  *((_BYTE *)a2 + 86) = *((_BYTE *)a2 + 25);
  *((_BYTE *)a2 + 87) = *((_BYTE *)a2 + 24);
  *((_BYTE *)a2 + 88) = *((_BYTE *)a2 + 23);
  *((_BYTE *)a2 + 89) = *((_BYTE *)a2 + 22);
  *((_BYTE *)a2 + 90) = *((_BYTE *)a2 + 21);
  *((_BYTE *)a2 + 91) = *((_BYTE *)a2 + 20);
  sub_10143BE0(a2, v2, 1);
  a2[23] = 0;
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
  return 1;
}
