_BYTE *__stdcall sub_10290BD0(int *a1, _BYTE *a2)
{
  _BYTE *v2; // edi
  int v3; // esi
  unsigned int v4; // edx
  int v5; // ecx
  int v6; // esi
  int v7; // esi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // ecx
  unsigned __int8 *v26; // edx
  int v27; // esi
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v33; // [esp+Ch] [ebp-30h]
  int v34; // [esp+10h] [ebp-2Ch]
  _BYTE v35[32]; // [esp+18h] [ebp-24h] BYREF

  v2 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return nullptr;
  v3 = a1[8] & 0x3F;
  v4 = *((_QWORD *)a1 + 4) >> 29;
  v5 = 8 * a1[8];
  *((_BYTE *)a1 + v3 + 40) = 0x80;
  v6 = v3 + 1;
  v33 = v4;
  v34 = v5;
  if ( v6 != 56 )
  {
    do
    {
      while ( 1 )
      {
        v7 = v6 & 0x3F;
        v8 = v7 + 1;
        if ( v7 != 0 )
          break;
        sub_10291A40(a1);
        *((_BYTE *)a1 + 40) = 0;
        LOBYTE(v6) = 1;
      }
      *((_BYTE *)a1 + v7 + 40) = 0;
      v6 = v7 + 1;
    }
    while ( v8 != 56 );
    v5 = v34;
    v4 = v33;
  }
  v9 = HIBYTE(v4);
  v10 = __PAIR64__(v4, v5) >> 24;
  *((_BYTE *)a1 + v6 + 40) = v9;
  v11 = v5 << 8;
  v12 = HIBYTE(v10);
  v13 = __PAIR64__(v10, v11) >> 24;
  *((_BYTE *)a1 + v6 + 41) = v12;
  v11 <<= 8;
  v14 = HIBYTE(v13);
  v15 = __PAIR64__(v13, v11) >> 24;
  *((_BYTE *)a1 + v6 + 42) = v14;
  v11 <<= 8;
  v16 = HIBYTE(v15);
  v17 = __PAIR64__(v15, v11) >> 24;
  *((_BYTE *)a1 + v6 + 43) = v16;
  v11 <<= 8;
  v18 = HIBYTE(v17);
  v19 = __PAIR64__(v17, v11) >> 24;
  *((_BYTE *)a1 + v6 + 44) = v18;
  *((_BYTE *)a1 + v6 + 45) = HIBYTE(v19);
  *((_BYTE *)a1 + v6 + 46) = __PAIR64__(v19, v11 << 8) << 8 >> 56;
  *((_BYTE *)a1 + v6 + 47) = __PAIR64__(v19, v11 << 8) << 8 >> 48;
  sub_10291A40(a1);
  v20 = *a1;
  v35[0] = HIBYTE(*a1);
  v35[1] = BYTE2(v20);
  v35[2] = BYTE1(v20);
  v35[3] = v20;
  v21 = a1[1];
  v35[4] = HIBYTE(v21);
  v35[5] = BYTE2(v21);
  v35[6] = BYTE1(v21);
  v35[7] = v21;
  v22 = a1[2];
  v35[8] = HIBYTE(v22);
  v35[9] = BYTE2(v22);
  v35[10] = BYTE1(v22);
  v35[11] = v22;
  v23 = a1[3];
  v35[12] = HIBYTE(v23);
  v35[13] = BYTE2(v23);
  v24 = v23 >> 8;
  v35[15] = v23;
  v25 = a1[4];
  v35[14] = v24;
  v35[19] = v25;
  v26 = v35;
  v35[16] = HIBYTE(v25);
  v27 = 32;
  v35[17] = BYTE2(v25);
  BYTE1(v24) = BYTE1(v25);
  v28 = a1[5];
  v35[18] = BYTE1(v24);
  v35[20] = HIBYTE(v28);
  v35[21] = BYTE2(v28);
  v35[22] = BYTE1(v28);
  v35[23] = v28;
  v29 = a1[6];
  v35[24] = HIBYTE(v29);
  v35[25] = BYTE2(v29);
  v35[26] = BYTE1(v29);
  v35[27] = v29;
  v30 = a1[7];
  v35[28] = HIBYTE(v30);
  v35[29] = BYTE2(v30);
  v35[30] = BYTE1(v30);
  v35[31] = v30;
  *a1 = 1779033703;
  a1[1] = -1150833019;
  a1[2] = 1013904242;
  a1[3] = -1521486534;
  a1[4] = 1359893119;
  a1[5] = -1694144372;
  a1[6] = 528734635;
  a1[7] = 1541459225;
  a1[8] = 0;
  a1[9] = 0;
  do
  {
    v31 = *v26++;
    *v2 = byte_102DD548[v31 >> 4];
    v2[1] = byte_102DD548[v31 & 0xF];
    v2 += 2;
    --v27;
  }
  while ( v27 != 0 );
  return v2;
}
