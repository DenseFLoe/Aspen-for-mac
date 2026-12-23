int __cdecl sub_10171CD0(_BYTE *a1, int *a2)
{
  int v3; // ecx
  int v4; // edx
  int v5; // ebx
  int v6; // esi
  int v7; // edi
  int v8; // ecx
  int v9; // edx
  int v10; // ebx
  int v11; // esi
  int v12; // edi
  int v13; // eax
  int v14; // esi
  int v15; // ebp
  int v16; // ecx
  int v18; // [esp+10h] [ebp-18h]
  int v19; // [esp+14h] [ebp-14h]
  int v20; // [esp+18h] [ebp-10h]
  int v21; // [esp+18h] [ebp-10h]
  int v22; // [esp+1Ch] [ebp-Ch]
  int v23; // [esp+20h] [ebp-8h]
  int v24; // [esp+30h] [ebp+8h]

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  v22 = a2[5];
  v24 = a2[6];
  v6 = a2[3];
  v18 = a2[7];
  v7 = a2[4];
  v20 = a2[9];
  v19 = a2[8];
  v8 = 19
     * ((v20
       + ((v19
         + ((v18
           + ((v24
             + ((v22
               + ((v7 + ((v6 + ((v5 + ((v4 + ((v3 + ((19 * v20 + 0x1000000) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)
     + v3;
  v9 = (v8 >> 26) + v4;
  v10 = (v9 >> 25) + v5;
  v11 = (v10 >> 26) + v6;
  v12 = (v11 >> 25) + v7;
  v23 = v11 & 0x1FFFFFF;
  v13 = (((v12 >> 26) + v22) >> 25) + v24;
  v8 &= 0x3FFFFFFu;
  v9 &= 0x1FFFFFFu;
  v10 &= 0x3FFFFFFu;
  v14 = (((v13 >> 26) + v18) >> 25) + v19;
  v15 = ((v13 >> 26) + v18) & 0x1FFFFFF;
  a1[1] = BYTE1(v8);
  a1[2] = BYTE2(v8);
  *a1 = v8;
  a1[4] = v9 >> 6;
  a1[5] = v9 >> 14;
  a1[7] = v10 >> 5;
  a1[3] = (4 * v9) | HIBYTE(v8);
  a1[8] = v10 >> 13;
  a1[10] = v23 >> 3;
  a1[11] = v23 >> 11;
  a1[6] = (8 * v10) | (v9 >> 22);
  a1[13] = (v12 & 0x3FFFFFF) >> 2;
  a1[12] = ((_BYTE)v12 << 6) | (v23 >> 19);
  v16 = ((v12 >> 26) + v22) & 0x1FFFFFF;
  a1[14] = (v12 & 0x3FFFFFF) >> 10;
  a1[17] = BYTE1(v16);
  a1[15] = (v12 & 0x3FFFFFF) >> 18;
  a1[16] = (v12 >> 26) + v22;
  v21 = ((v14 >> 26) + v20) & 0x1FFFFFF;
  a1[9] = (32 * v23) | (v10 >> 21);
  a1[18] = BYTE2(v16);
  a1[20] = (v13 & 0x3FFFFFF) >> 7;
  a1[21] = (v13 & 0x3FFFFFF) >> 15;
  a1[19] = (2 * v13) | HIBYTE(v16);
  a1[23] = v15 >> 5;
  a1[24] = v15 >> 13;
  a1[22] = (8 * ((v13 >> 26) + v18)) | ((v13 & 0x3FFFFFF) >> 23);
  a1[26] = (v14 & 0x3FFFFFF) >> 4;
  a1[27] = (v14 & 0x3FFFFFF) >> 12;
  a1[25] = (16 * v14) | (v15 >> 21);
  a1[29] = v21 >> 2;
  a1[28] = ((_BYTE)v21 << 6) | ((v14 & 0x3FFFFFF) >> 20);
  a1[30] = v21 >> 10;
  a1[31] = v21 >> 18;
  return v21 >> 10;
}
