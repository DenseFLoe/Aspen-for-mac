__int64 __fastcall sub_180131ED0(unsigned __int8 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // r11
  __int64 v4; // rbx
  unsigned __int8 v6; // al
  unsigned __int8 v7; // cl
  char v8; // r10
  char v9; // r8
  char v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r11
  unsigned __int8 v14; // al
  __int64 v15; // rbx
  unsigned __int8 v16; // cl
  char v17; // r10
  char v18; // r8
  char v19; // r10
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r11
  unsigned __int8 v23; // al
  __int64 v24; // rbx
  unsigned __int8 v25; // cl
  char v26; // r10
  char v27; // r8
  char v28; // r10
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // r9
  __int64 v32; // r11
  unsigned __int8 v33; // cl
  __int64 result; // rax
  char v35; // r10
  char v36; // r8
  char v37; // r10

  v1 = *a1;
  v2 = a1[1];
  v3 = a1[2];
  v4 = a1[3];
  v6 = byte_1804B0A80[v2];
  v7 = byte_1804B0A80[v4];
  v8 = v4 ^ v3 ^ v2 ^ v1;
  v9 = v8 ^ byte_1804B0A80[v1];
  v10 = byte_1804B0A80[v3] ^ v8;
  *a1 = v9 ^ v6 ^ v1;
  v11 = a1[4];
  a1[1] = v10 ^ v6 ^ v2;
  v12 = a1[5];
  a1[2] = v10 ^ v7 ^ v3;
  v13 = a1[6];
  a1[3] = v9 ^ v7 ^ v4;
  v14 = byte_1804B0A80[v12];
  v15 = a1[7];
  v16 = byte_1804B0A80[v15];
  v17 = v15 ^ v13 ^ v12 ^ v11;
  v18 = v17 ^ byte_1804B0A80[v11];
  v19 = byte_1804B0A80[v13] ^ v17;
  a1[4] = v18 ^ v14 ^ v11;
  v20 = a1[8];
  a1[5] = v19 ^ v14 ^ v12;
  v21 = a1[9];
  a1[6] = v19 ^ v16 ^ v13;
  v22 = a1[10];
  a1[7] = v18 ^ v16 ^ v15;
  v23 = byte_1804B0A80[v21];
  v24 = a1[11];
  v25 = byte_1804B0A80[v24];
  v26 = v24 ^ v22 ^ v21 ^ v20;
  v27 = v26 ^ byte_1804B0A80[v20];
  v28 = byte_1804B0A80[v22] ^ v26;
  a1[8] = v27 ^ v23 ^ v20;
  v29 = a1[12];
  a1[11] = v27 ^ v25 ^ v24;
  v30 = a1[15];
  a1[9] = v28 ^ v23 ^ v21;
  v31 = a1[13];
  a1[10] = v28 ^ v25 ^ v22;
  v32 = a1[14];
  v33 = byte_1804B0A80[v30];
  result = byte_1804B0A80[v31];
  v35 = v30 ^ v32 ^ v31 ^ v29;
  v36 = v35 ^ byte_1804B0A80[v29];
  v37 = byte_1804B0A80[v32] ^ v35;
  a1[15] = v36 ^ v33 ^ v30;
  a1[13] = v37 ^ result ^ v31;
  a1[12] = v36 ^ result ^ v29;
  a1[14] = v37 ^ v33 ^ v32;
  return result;
}
