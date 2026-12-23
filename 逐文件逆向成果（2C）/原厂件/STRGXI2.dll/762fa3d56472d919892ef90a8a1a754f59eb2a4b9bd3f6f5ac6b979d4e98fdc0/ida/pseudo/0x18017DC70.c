char __fastcall sub_18017DC70(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // rdi
  char v6; // cl
  unsigned __int8 v7; // r9
  char v8; // dl
  char v9; // al
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rbx
  __int64 v13; // rdi
  char v14; // cl
  unsigned __int8 v15; // r9
  char v16; // dl
  char v17; // al
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rbx
  __int64 v21; // rdi
  unsigned __int8 v22; // r9
  char v23; // r8
  char v24; // dl
  char v25; // cl
  char v26; // r9
  __int64 v27; // rbx
  __int64 v28; // r10
  __int64 v29; // r11
  __int64 v30; // rdi
  unsigned __int8 v31; // r9
  char v32; // r8
  char v33; // dl
  char result; // al

  v1 = a1[2];
  v2 = *a1;
  v3 = a1[1];
  v4 = a1[3];
  v6 = byte_1804BE0D0[v4 + 256] ^ byte_1804BE0D0[v3 + 512] ^ byte_1804BE0D0[v2];
  v7 = byte_1804BE0D0[(v4 ^ v1 ^ v3 ^ (unsigned int)v2) + 768];
  v8 = v7 ^ byte_1804BE0D0[v4] ^ byte_1804BE0D0[v1 + 256] ^ byte_1804BE0D0[v2 + 512];
  v9 = byte_1804BE0D0[v1 + 512] ^ byte_1804BE0D0[v3] ^ byte_1804BE0D0[v2 + 256];
  *a1 = v7 ^ byte_1804BE0D0[v4 + 512] ^ byte_1804BE0D0[v1] ^ byte_1804BE0D0[v3 + 256] ^ v2;
  v10 = a1[4];
  a1[1] = v8 ^ v3;
  v11 = a1[5];
  a1[2] = v7 ^ v6 ^ v1;
  v12 = a1[6];
  a1[3] = v9 ^ v7 ^ v4;
  v13 = a1[7];
  v14 = byte_1804BE0D0[v13 + 256] ^ byte_1804BE0D0[v11 + 512] ^ byte_1804BE0D0[v10];
  v15 = byte_1804BE0D0[(v13 ^ v12 ^ v11 ^ (unsigned int)v10) + 768];
  v16 = v15 ^ byte_1804BE0D0[v13] ^ byte_1804BE0D0[v12 + 256] ^ byte_1804BE0D0[v10 + 512];
  v17 = byte_1804BE0D0[v12 + 512] ^ byte_1804BE0D0[v11] ^ byte_1804BE0D0[v10 + 256];
  a1[4] = v15 ^ byte_1804BE0D0[v13 + 512] ^ byte_1804BE0D0[v12] ^ byte_1804BE0D0[v11 + 256] ^ v10;
  v18 = a1[8];
  a1[5] = v16 ^ v11;
  v19 = a1[9];
  a1[6] = v15 ^ v14 ^ v12;
  v20 = a1[10];
  a1[7] = v17 ^ v15 ^ v13;
  v21 = a1[11];
  v22 = byte_1804BE0D0[(v21 ^ v20 ^ v19 ^ (unsigned int)v18) + 768];
  v23 = v22 ^ byte_1804BE0D0[v21 + 512] ^ byte_1804BE0D0[v20] ^ byte_1804BE0D0[v19 + 256];
  v24 = v22 ^ byte_1804BE0D0[v21] ^ byte_1804BE0D0[v20 + 256] ^ byte_1804BE0D0[v18 + 512];
  v25 = v22 ^ byte_1804BE0D0[v21 + 256] ^ byte_1804BE0D0[v19 + 512] ^ byte_1804BE0D0[v18];
  v26 = byte_1804BE0D0[v20 + 512] ^ byte_1804BE0D0[v19] ^ byte_1804BE0D0[v18 + 256] ^ v22;
  a1[10] = v25 ^ v20;
  v27 = a1[14];
  a1[8] = v23 ^ v18;
  v28 = a1[12];
  a1[9] = v24 ^ v19;
  v29 = a1[13];
  a1[11] = v26 ^ v21;
  v30 = a1[15];
  v31 = byte_1804BE0D0[(v30 ^ v27 ^ v29 ^ (unsigned int)v28) + 768];
  v32 = v31 ^ byte_1804BE0D0[v30 + 512] ^ byte_1804BE0D0[v27] ^ byte_1804BE0D0[v29 + 256];
  v33 = v31 ^ byte_1804BE0D0[v30] ^ byte_1804BE0D0[v27 + 256] ^ byte_1804BE0D0[v28 + 512];
  result = byte_1804BE0D0[v27 + 512] ^ byte_1804BE0D0[v29] ^ byte_1804BE0D0[v28 + 256];
  a1[14] = v31 ^ byte_1804BE0D0[v30 + 256] ^ byte_1804BE0D0[v29 + 512] ^ byte_1804BE0D0[v28] ^ v27;
  a1[15] = result ^ v31 ^ v30;
  a1[12] = v32 ^ v28;
  a1[13] = v33 ^ v29;
  return result;
}
