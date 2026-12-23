__int64 __fastcall sub_180006410(_DWORD *a1, unsigned __int8 *a2)
{
  int v4; // r8d
  int v5; // r10d
  int v6; // r9d
  int v7; // edx
  unsigned __int8 v8; // al
  int v9; // r8d
  int v10; // r10d
  int v11; // r9d
  int v12; // edx
  unsigned __int8 v13; // al
  int v14; // r8d
  int v15; // r10d
  int v16; // r9d
  int v17; // edx
  unsigned __int8 v18; // al
  int v19; // r8d
  int v20; // r10d
  int v21; // r9d
  int v22; // edx
  unsigned __int8 v23; // al
  int v24; // r8d
  int v25; // r10d
  int v26; // r9d
  int v27; // edx
  unsigned __int8 v28; // al
  __int64 result; // rax
  int v30; // [rsp+20h] [rbp-28h] BYREF
  int v31; // [rsp+24h] [rbp-24h]
  int v32; // [rsp+28h] [rbp-20h]
  int v33; // [rsp+2Ch] [rbp-1Ch]

  *(_DWORD *)a2 ^= *a1;
  *((_DWORD *)a2 + 1) ^= a1[1];
  *((_DWORD *)a2 + 2) ^= a1[2];
  *((_DWORD *)a2 + 3) ^= a1[3];
  LOBYTE(v30) = byte_180475BA0[*a2];
  LOBYTE(v31) = byte_180475BA0[a2[4]];
  LOBYTE(v32) = byte_180475BA0[a2[8]];
  LOBYTE(v33) = byte_180475BA0[a2[12]];
  BYTE1(v33) = byte_180475BA0[a2[1]];
  BYTE1(v30) = byte_180475BA0[a2[5]];
  BYTE1(v31) = byte_180475BA0[a2[9]];
  BYTE1(v32) = byte_180475BA0[a2[13]];
  BYTE2(v32) = byte_180475BA0[a2[2]];
  BYTE2(v30) = byte_180475BA0[a2[10]];
  BYTE2(v33) = byte_180475BA0[a2[6]];
  BYTE2(v31) = byte_180475BA0[a2[14]];
  HIBYTE(v31) = byte_180475BA0[a2[3]];
  HIBYTE(v30) = byte_180475BA0[a2[15]];
  HIBYTE(v33) = byte_180475BA0[a2[11]];
  HIBYTE(v32) = byte_180475BA0[a2[7]];
  sub_180005D30((unsigned __int8 *)&v30);
  v5 = a1[5] ^ v31;
  v6 = a1[6] ^ v32;
  v7 = a1[7] ^ v33;
  v30 ^= a1[4];
  v4 = v30;
  v8 = byte_180475BA0[(unsigned __int8)v30];
  v31 = v5;
  v32 = v6;
  *a2 = v8;
  v33 = v7;
  a2[4] = byte_180475BA0[(unsigned __int8)v5];
  a2[8] = byte_180475BA0[(unsigned __int8)v6];
  a2[12] = byte_180475BA0[(unsigned __int8)v7];
  a2[13] = byte_180475BA0[BYTE1(v4)];
  a2[1] = byte_180475BA0[BYTE1(v5)];
  a2[5] = byte_180475BA0[BYTE1(v6)];
  a2[9] = byte_180475BA0[BYTE1(v7)];
  a2[10] = byte_180475BA0[BYTE2(v4)];
  a2[2] = byte_180475BA0[BYTE2(v6)];
  a2[14] = byte_180475BA0[BYTE2(v5)];
  a2[6] = byte_180475BA0[BYTE2(v7)];
  a2[7] = byte_180475BA0[HIBYTE(v4)];
  a2[3] = byte_180475BA0[HIBYTE(v7)];
  a2[15] = byte_180475BA0[HIBYTE(v6)];
  a2[11] = byte_180475BA0[HIBYTE(v5)];
  sub_180005D30(a2);
  *(_DWORD *)a2 ^= a1[8];
  *((_DWORD *)a2 + 1) ^= a1[9];
  *((_DWORD *)a2 + 2) ^= a1[10];
  *((_DWORD *)a2 + 3) ^= a1[11];
  LOBYTE(v30) = byte_180475BA0[*a2];
  LOBYTE(v31) = byte_180475BA0[a2[4]];
  LOBYTE(v32) = byte_180475BA0[a2[8]];
  LOBYTE(v33) = byte_180475BA0[a2[12]];
  BYTE1(v33) = byte_180475BA0[a2[1]];
  BYTE1(v30) = byte_180475BA0[a2[5]];
  BYTE1(v31) = byte_180475BA0[a2[9]];
  BYTE1(v32) = byte_180475BA0[a2[13]];
  BYTE2(v32) = byte_180475BA0[a2[2]];
  BYTE2(v30) = byte_180475BA0[a2[10]];
  BYTE2(v33) = byte_180475BA0[a2[6]];
  BYTE2(v31) = byte_180475BA0[a2[14]];
  HIBYTE(v31) = byte_180475BA0[a2[3]];
  HIBYTE(v30) = byte_180475BA0[a2[15]];
  HIBYTE(v33) = byte_180475BA0[a2[11]];
  HIBYTE(v32) = byte_180475BA0[a2[7]];
  sub_180005D30((unsigned __int8 *)&v30);
  v10 = a1[13] ^ v31;
  v11 = a1[14] ^ v32;
  v12 = a1[15] ^ v33;
  v30 ^= a1[12];
  v9 = v30;
  v13 = byte_180475BA0[(unsigned __int8)v30];
  v31 = v10;
  v32 = v11;
  *a2 = v13;
  v33 = v12;
  a2[4] = byte_180475BA0[(unsigned __int8)v10];
  a2[8] = byte_180475BA0[(unsigned __int8)v11];
  a2[12] = byte_180475BA0[(unsigned __int8)v12];
  a2[13] = byte_180475BA0[BYTE1(v9)];
  a2[1] = byte_180475BA0[BYTE1(v10)];
  a2[5] = byte_180475BA0[BYTE1(v11)];
  a2[9] = byte_180475BA0[BYTE1(v12)];
  a2[10] = byte_180475BA0[BYTE2(v9)];
  a2[2] = byte_180475BA0[BYTE2(v11)];
  a2[14] = byte_180475BA0[BYTE2(v10)];
  a2[6] = byte_180475BA0[BYTE2(v12)];
  a2[7] = byte_180475BA0[HIBYTE(v9)];
  a2[3] = byte_180475BA0[HIBYTE(v12)];
  a2[15] = byte_180475BA0[HIBYTE(v11)];
  a2[11] = byte_180475BA0[HIBYTE(v10)];
  sub_180005D30(a2);
  *(_DWORD *)a2 ^= a1[16];
  *((_DWORD *)a2 + 1) ^= a1[17];
  *((_DWORD *)a2 + 2) ^= a1[18];
  *((_DWORD *)a2 + 3) ^= a1[19];
  LOBYTE(v30) = byte_180475BA0[*a2];
  LOBYTE(v31) = byte_180475BA0[a2[4]];
  LOBYTE(v32) = byte_180475BA0[a2[8]];
  LOBYTE(v33) = byte_180475BA0[a2[12]];
  BYTE1(v33) = byte_180475BA0[a2[1]];
  BYTE1(v30) = byte_180475BA0[a2[5]];
  BYTE1(v31) = byte_180475BA0[a2[9]];
  BYTE1(v32) = byte_180475BA0[a2[13]];
  BYTE2(v32) = byte_180475BA0[a2[2]];
  BYTE2(v30) = byte_180475BA0[a2[10]];
  BYTE2(v33) = byte_180475BA0[a2[6]];
  BYTE2(v31) = byte_180475BA0[a2[14]];
  HIBYTE(v31) = byte_180475BA0[a2[3]];
  HIBYTE(v30) = byte_180475BA0[a2[15]];
  HIBYTE(v33) = byte_180475BA0[a2[11]];
  HIBYTE(v32) = byte_180475BA0[a2[7]];
  sub_180005D30((unsigned __int8 *)&v30);
  v15 = a1[21] ^ v31;
  v16 = a1[22] ^ v32;
  v17 = a1[23] ^ v33;
  v30 ^= a1[20];
  v14 = v30;
  v18 = byte_180475BA0[(unsigned __int8)v30];
  v31 = v15;
  v32 = v16;
  *a2 = v18;
  v33 = v17;
  a2[4] = byte_180475BA0[(unsigned __int8)v15];
  a2[8] = byte_180475BA0[(unsigned __int8)v16];
  a2[12] = byte_180475BA0[(unsigned __int8)v17];
  a2[13] = byte_180475BA0[BYTE1(v14)];
  a2[1] = byte_180475BA0[BYTE1(v15)];
  a2[5] = byte_180475BA0[BYTE1(v16)];
  a2[9] = byte_180475BA0[BYTE1(v17)];
  a2[10] = byte_180475BA0[BYTE2(v14)];
  a2[2] = byte_180475BA0[BYTE2(v16)];
  a2[14] = byte_180475BA0[BYTE2(v15)];
  a2[6] = byte_180475BA0[BYTE2(v17)];
  a2[7] = byte_180475BA0[HIBYTE(v14)];
  a2[3] = byte_180475BA0[HIBYTE(v17)];
  a2[15] = byte_180475BA0[HIBYTE(v16)];
  a2[11] = byte_180475BA0[HIBYTE(v15)];
  sub_180005D30(a2);
  *(_DWORD *)a2 ^= a1[24];
  *((_DWORD *)a2 + 1) ^= a1[25];
  *((_DWORD *)a2 + 2) ^= a1[26];
  *((_DWORD *)a2 + 3) ^= a1[27];
  LOBYTE(v30) = byte_180475BA0[*a2];
  LOBYTE(v31) = byte_180475BA0[a2[4]];
  LOBYTE(v32) = byte_180475BA0[a2[8]];
  LOBYTE(v33) = byte_180475BA0[a2[12]];
  BYTE1(v33) = byte_180475BA0[a2[1]];
  BYTE1(v30) = byte_180475BA0[a2[5]];
  BYTE1(v31) = byte_180475BA0[a2[9]];
  BYTE1(v32) = byte_180475BA0[a2[13]];
  BYTE2(v32) = byte_180475BA0[a2[2]];
  BYTE2(v30) = byte_180475BA0[a2[10]];
  BYTE2(v33) = byte_180475BA0[a2[6]];
  BYTE2(v31) = byte_180475BA0[a2[14]];
  HIBYTE(v31) = byte_180475BA0[a2[3]];
  HIBYTE(v30) = byte_180475BA0[a2[15]];
  HIBYTE(v33) = byte_180475BA0[a2[11]];
  HIBYTE(v32) = byte_180475BA0[a2[7]];
  sub_180005D30((unsigned __int8 *)&v30);
  v20 = a1[29] ^ v31;
  v21 = a1[30] ^ v32;
  v22 = a1[31] ^ v33;
  v30 ^= a1[28];
  v19 = v30;
  v33 = v22;
  v23 = byte_180475BA0[(unsigned __int8)v30];
  v32 = v21;
  v31 = v20;
  *a2 = v23;
  a2[4] = byte_180475BA0[(unsigned __int8)v20];
  a2[8] = byte_180475BA0[(unsigned __int8)v21];
  a2[12] = byte_180475BA0[(unsigned __int8)v22];
  a2[13] = byte_180475BA0[BYTE1(v19)];
  a2[1] = byte_180475BA0[BYTE1(v20)];
  a2[5] = byte_180475BA0[BYTE1(v21)];
  a2[9] = byte_180475BA0[BYTE1(v22)];
  a2[10] = byte_180475BA0[BYTE2(v19)];
  a2[2] = byte_180475BA0[BYTE2(v21)];
  a2[14] = byte_180475BA0[BYTE2(v20)];
  a2[6] = byte_180475BA0[BYTE2(v22)];
  a2[7] = byte_180475BA0[HIBYTE(v19)];
  a2[3] = byte_180475BA0[HIBYTE(v22)];
  a2[15] = byte_180475BA0[HIBYTE(v21)];
  a2[11] = byte_180475BA0[HIBYTE(v20)];
  sub_180005D30(a2);
  *(_DWORD *)a2 ^= a1[32];
  *((_DWORD *)a2 + 1) ^= a1[33];
  *((_DWORD *)a2 + 2) ^= a1[34];
  *((_DWORD *)a2 + 3) ^= a1[35];
  LOBYTE(v30) = byte_180475BA0[*a2];
  LOBYTE(v31) = byte_180475BA0[a2[4]];
  LOBYTE(v32) = byte_180475BA0[a2[8]];
  LOBYTE(v33) = byte_180475BA0[a2[12]];
  BYTE1(v33) = byte_180475BA0[a2[1]];
  BYTE1(v30) = byte_180475BA0[a2[5]];
  BYTE1(v31) = byte_180475BA0[a2[9]];
  BYTE1(v32) = byte_180475BA0[a2[13]];
  BYTE2(v32) = byte_180475BA0[a2[2]];
  BYTE2(v30) = byte_180475BA0[a2[10]];
  BYTE2(v33) = byte_180475BA0[a2[6]];
  BYTE2(v31) = byte_180475BA0[a2[14]];
  HIBYTE(v31) = byte_180475BA0[a2[3]];
  HIBYTE(v30) = byte_180475BA0[a2[15]];
  HIBYTE(v33) = byte_180475BA0[a2[11]];
  HIBYTE(v32) = byte_180475BA0[a2[7]];
  sub_180005D30((unsigned __int8 *)&v30);
  v25 = a1[37] ^ v31;
  v26 = a1[38] ^ v32;
  v27 = a1[39] ^ v33;
  v30 ^= a1[36];
  v24 = v30;
  v28 = byte_180475BA0[(unsigned __int8)v30];
  v31 = v25;
  v32 = v26;
  *a2 = v28;
  v33 = v27;
  a2[4] = byte_180475BA0[(unsigned __int8)v25];
  a2[8] = byte_180475BA0[(unsigned __int8)v26];
  a2[12] = byte_180475BA0[(unsigned __int8)v27];
  a2[13] = byte_180475BA0[BYTE1(v24)];
  a2[1] = byte_180475BA0[BYTE1(v25)];
  a2[5] = byte_180475BA0[BYTE1(v26)];
  a2[9] = byte_180475BA0[BYTE1(v27)];
  a2[10] = byte_180475BA0[BYTE2(v24)];
  a2[2] = byte_180475BA0[BYTE2(v26)];
  a2[14] = byte_180475BA0[BYTE2(v25)];
  a2[6] = byte_180475BA0[BYTE2(v27)];
  a2[7] = byte_180475BA0[HIBYTE(v24)];
  a2[3] = byte_180475BA0[HIBYTE(v27)];
  a2[15] = byte_180475BA0[HIBYTE(v26)];
  a2[11] = byte_180475BA0[HIBYTE(v25)];
  *(_DWORD *)a2 ^= a1[40];
  *((_DWORD *)a2 + 1) ^= a1[41];
  *((_DWORD *)a2 + 2) ^= a1[42];
  result = (unsigned int)a1[43];
  *((_DWORD *)a2 + 3) ^= result;
  return result;
}
