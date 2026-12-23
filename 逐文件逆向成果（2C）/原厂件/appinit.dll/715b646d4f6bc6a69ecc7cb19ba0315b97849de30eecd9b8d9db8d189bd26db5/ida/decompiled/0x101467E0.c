int __cdecl sub_101467E0(_BYTE *a1, int *a2)
{
  int *v2; // esi
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // ebx
  int v6; // ebx
  int v7; // edx
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int result; // eax
  int v12; // edx
  int v13; // ebx
  int v14; // ebx
  int v15; // edx
  int v16; // ebx
  int v17; // edx
  int v18; // edx
  int v19; // ebx
  int v20; // edx
  int v21; // ebx
  int v22; // ebx
  int v23; // edx
  int v24; // ebx
  int v25; // edx
  int v26; // edx
  int v27; // ebx
  int v28; // ebx
  int v29; // edx
  int v30; // ebx
  int v31; // edx
  int v32; // edx
  int v33; // ebx
  int v34; // ebx
  int v35; // edx
  int v36; // ebx
  int v37; // edx
  int v38; // edx
  int v39; // ebx
  int v40; // ebx
  int v41; // edx
  int v42; // ebx
  int v43; // edx
  int v44; // edx
  int v45; // ebx
  int v46; // ebx
  int v47; // edx

  v2 = a2 + 20;
  v3 = a2[52] + 1;
  *((_BYTE *)a2 + v3 + 79) = 0x80;
  if ( v3 > 0x70 )
  {
    memset((char *)v2 + v3, 0, 128 - v3);
    v3 = 0;
    sub_10147300(a2, v2, 1);
  }
  memset((char *)v2 + v3, 0, 112 - v3);
  *((_BYTE *)a2 + 207) = *((_BYTE *)a2 + 64);
  *((_BYTE *)a2 + 206) = BYTE1(*((_QWORD *)a2 + 8));
  *((_BYTE *)a2 + 205) = BYTE2(a2[16]);
  *((_BYTE *)a2 + 204) = HIBYTE(a2[16]);
  *((_BYTE *)a2 + 203) = a2[17];
  *((_BYTE *)a2 + 202) = BYTE1(a2[17]);
  *((_BYTE *)a2 + 201) = *((_BYTE *)a2 + 70);
  *((_BYTE *)a2 + 200) = *((_BYTE *)a2 + 71);
  *((_BYTE *)a2 + 199) = *((_BYTE *)a2 + 72);
  *((_BYTE *)a2 + 198) = BYTE1(*((_QWORD *)a2 + 9));
  *((_BYTE *)a2 + 197) = BYTE2(a2[18]);
  *((_BYTE *)a2 + 196) = HIBYTE(a2[18]);
  *((_BYTE *)a2 + 195) = a2[19];
  *((_BYTE *)a2 + 194) = BYTE1(a2[19]);
  *((_BYTE *)a2 + 193) = *((_BYTE *)a2 + 78);
  *((_BYTE *)a2 + 192) = *((_BYTE *)a2 + 79);
  sub_10147300(a2, v2, 1);
  if ( a1 == nullptr )
    return 0;
  switch ( a2[53] )
  {
    case 28:
      v4 = a2[1];
      v5 = *a2;
      *a1 = HIBYTE(v4);
      a1[1] = BYTE2(v4);
      a1[2] = BYTE1(v4);
      a1[3] = v4;
      a1[4] = HIBYTE(v5);
      a1[5] = BYTE2(v5);
      a1[6] = BYTE1(v5);
      a1[7] = v5;
      v6 = a2[2];
      v7 = a2[3];
      a1[8] = HIBYTE(v7);
      a1[9] = BYTE2(v7);
      a1[10] = BYTE1(v7);
      a1[11] = v7;
      a1[12] = HIBYTE(v6);
      a1[13] = BYTE2(v6);
      a1[14] = BYTE1(v6);
      a1[15] = v6;
      v8 = a2[4];
      v9 = a2[5];
      a1[16] = HIBYTE(v9);
      a1[17] = BYTE2(v9);
      a1[18] = BYTE1(v9);
      a1[19] = v9;
      a1[20] = HIBYTE(v8);
      a1[21] = BYTE2(v8);
      a1[22] = BYTE1(v8);
      a1[23] = v8;
      v10 = a2[7];
      a1[24] = HIBYTE(v10);
      a1[25] = BYTE2(v10);
      a1[26] = BYTE1(v10);
      a1[27] = v10;
      result = 1;
      break;
    case 32:
      v12 = a2[1];
      v13 = *a2;
      *a1 = HIBYTE(v12);
      a1[1] = BYTE2(v12);
      a1[2] = BYTE1(v12);
      a1[3] = v12;
      a1[4] = HIBYTE(v13);
      a1[5] = BYTE2(v13);
      a1[6] = BYTE1(v13);
      a1[7] = v13;
      v14 = a2[2];
      v15 = a2[3];
      a1[8] = HIBYTE(v15);
      a1[9] = BYTE2(v15);
      a1[10] = BYTE1(v15);
      a1[11] = v15;
      a1[12] = HIBYTE(v14);
      a1[13] = BYTE2(v14);
      a1[14] = BYTE1(v14);
      a1[15] = v14;
      v16 = a2[4];
      v17 = a2[5];
      a1[16] = HIBYTE(v17);
      a1[17] = BYTE2(v17);
      a1[18] = BYTE1(v17);
      a1[19] = v17;
      a1[20] = HIBYTE(v16);
      a1[21] = BYTE2(v16);
      a1[22] = BYTE1(v16);
      a1[23] = v16;
      v18 = a2[7];
      v19 = a2[6];
      a1[24] = HIBYTE(v18);
      a1[25] = BYTE2(v18);
      a1[26] = BYTE1(v18);
      a1[27] = v18;
      a1[28] = HIBYTE(v19);
      a1[29] = BYTE2(v19);
      a1[30] = BYTE1(v19);
      a1[31] = v19;
      result = 1;
      break;
    case 48:
      v20 = a2[1];
      v21 = *a2;
      *a1 = HIBYTE(v20);
      a1[1] = BYTE2(v20);
      a1[2] = BYTE1(v20);
      a1[3] = v20;
      a1[4] = HIBYTE(v21);
      a1[5] = BYTE2(v21);
      a1[6] = BYTE1(v21);
      a1[7] = v21;
      v22 = a2[2];
      v23 = a2[3];
      a1[8] = HIBYTE(v23);
      a1[9] = BYTE2(v23);
      a1[10] = BYTE1(v23);
      a1[11] = v23;
      a1[12] = HIBYTE(v22);
      a1[13] = BYTE2(v22);
      a1[14] = BYTE1(v22);
      a1[15] = v22;
      v24 = a2[4];
      v25 = a2[5];
      a1[16] = HIBYTE(v25);
      a1[17] = BYTE2(v25);
      a1[18] = BYTE1(v25);
      a1[19] = v25;
      a1[20] = HIBYTE(v24);
      a1[21] = BYTE2(v24);
      a1[22] = BYTE1(v24);
      a1[23] = v24;
      v26 = a2[7];
      v27 = a2[6];
      a1[24] = HIBYTE(v26);
      a1[25] = BYTE2(v26);
      a1[26] = BYTE1(v26);
      a1[27] = v26;
      a1[28] = HIBYTE(v27);
      a1[29] = BYTE2(v27);
      a1[30] = BYTE1(v27);
      a1[31] = v27;
      v28 = a2[8];
      v29 = a2[9];
      a1[32] = HIBYTE(v29);
      a1[33] = BYTE2(v29);
      a1[34] = BYTE1(v29);
      a1[35] = v29;
      a1[36] = HIBYTE(v28);
      a1[37] = BYTE2(v28);
      a1[38] = BYTE1(v28);
      a1[39] = v28;
      v30 = a2[10];
      v31 = a2[11];
      a1[40] = HIBYTE(v31);
      a1[41] = BYTE2(v31);
      a1[42] = BYTE1(v31);
      a1[43] = v31;
      a1[44] = HIBYTE(v30);
      a1[45] = BYTE2(v30);
      a1[46] = BYTE1(v30);
      a1[47] = v30;
      result = 1;
      break;
    case 64:
      v32 = a2[1];
      v33 = *a2;
      *a1 = HIBYTE(v32);
      a1[1] = BYTE2(v32);
      a1[2] = BYTE1(v32);
      a1[3] = v32;
      a1[4] = HIBYTE(v33);
      a1[5] = BYTE2(v33);
      a1[6] = BYTE1(v33);
      a1[7] = v33;
      v34 = a2[2];
      v35 = a2[3];
      a1[8] = HIBYTE(v35);
      a1[9] = BYTE2(v35);
      a1[10] = BYTE1(v35);
      a1[11] = v35;
      a1[12] = HIBYTE(v34);
      a1[13] = BYTE2(v34);
      a1[14] = BYTE1(v34);
      a1[15] = v34;
      v36 = a2[4];
      v37 = a2[5];
      a1[16] = HIBYTE(v37);
      a1[17] = BYTE2(v37);
      a1[18] = BYTE1(v37);
      a1[19] = v37;
      a1[20] = HIBYTE(v36);
      a1[21] = BYTE2(v36);
      a1[22] = BYTE1(v36);
      a1[23] = v36;
      v38 = a2[7];
      v39 = a2[6];
      a1[24] = HIBYTE(v38);
      a1[25] = BYTE2(v38);
      a1[26] = BYTE1(v38);
      a1[27] = v38;
      a1[28] = HIBYTE(v39);
      a1[29] = BYTE2(v39);
      a1[30] = BYTE1(v39);
      a1[31] = v39;
      v40 = a2[8];
      v41 = a2[9];
      a1[32] = HIBYTE(v41);
      a1[33] = BYTE2(v41);
      a1[34] = BYTE1(v41);
      a1[35] = v41;
      a1[36] = HIBYTE(v40);
      a1[37] = BYTE2(v40);
      a1[38] = BYTE1(v40);
      a1[39] = v40;
      v42 = a2[10];
      v43 = a2[11];
      a1[40] = HIBYTE(v43);
      a1[41] = BYTE2(v43);
      a1[42] = BYTE1(v43);
      a1[43] = v43;
      a1[44] = HIBYTE(v42);
      a1[45] = BYTE2(v42);
      a1[46] = BYTE1(v42);
      a1[47] = v42;
      v44 = a2[13];
      v45 = a2[12];
      a1[48] = HIBYTE(v44);
      a1[49] = BYTE2(v44);
      a1[50] = BYTE1(v44);
      a1[51] = v44;
      a1[52] = HIBYTE(v45);
      a1[53] = BYTE2(v45);
      a1[54] = BYTE1(v45);
      a1[55] = v45;
      v46 = a2[14];
      v47 = a2[15];
      a1[56] = HIBYTE(v47);
      a1[57] = BYTE2(v47);
      a1[58] = BYTE1(v47);
      a1[59] = v47;
      a1[60] = HIBYTE(v46);
      a1[61] = BYTE2(v46);
      a1[62] = BYTE1(v46);
      a1[63] = v46;
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}
