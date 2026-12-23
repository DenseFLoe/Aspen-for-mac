unsigned __int8 __fastcall sub_180005EC0(unsigned __int8 *a1)
{
  __int64 v1; // r10
  __int64 v2; // r11
  __int64 v3; // rbx
  __int64 v5; // rdi
  char v6; // cl
  unsigned __int8 v7; // r9
  char v8; // dl
  char v9; // al
  __int64 v10; // r10
  __int64 v11; // rbx
  char v12; // al
  __int64 v13; // r11
  __int64 v14; // rdi
  char v15; // cl
  unsigned __int8 v16; // r9
  char v17; // dl
  char v18; // al
  char v19; // al
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // rbx
  __int64 v23; // rdi
  unsigned __int8 v24; // r9
  char v25; // dl
  char v26; // cl
  unsigned __int8 v27; // al
  char v28; // cl
  __int64 v29; // r11
  __int64 v30; // r10
  __int64 v31; // rbx
  __int64 v32; // rdi
  char v33; // cl
  unsigned __int8 v34; // r9
  char v35; // r8
  char v36; // al
  unsigned __int8 result; // al

  v1 = *a1;
  v2 = a1[3];
  v3 = a1[1];
  v5 = a1[2];
  v6 = byte_180475DA0[v2 + 256] ^ byte_180475DA0[v3 + 512] ^ byte_180475DA0[v1];
  v7 = byte_180475DA0[(v2 ^ v5 ^ v3 ^ v1) + 768];
  v8 = v7 ^ byte_180475DA0[v2] ^ byte_180475DA0[v5 + 256] ^ byte_180475DA0[v1 + 512];
  v9 = byte_180475DA0[v5 + 512] ^ byte_180475DA0[v3] ^ byte_180475DA0[v1 + 256];
  *a1 = v7 ^ byte_180475DA0[v2 + 512] ^ byte_180475DA0[v5] ^ byte_180475DA0[v3 + 256] ^ v1;
  v10 = a1[4];
  a1[1] = v8 ^ v3;
  v11 = a1[5];
  v12 = v2 ^ v9;
  v13 = a1[7];
  a1[3] = v7 ^ v12;
  a1[2] = v7 ^ v6 ^ v5;
  v14 = a1[6];
  v15 = byte_180475DA0[v13 + 256] ^ byte_180475DA0[v11 + 512] ^ byte_180475DA0[v10];
  v16 = byte_180475DA0[(v13 ^ v14 ^ v11 ^ v10) + 768];
  v17 = v16 ^ byte_180475DA0[v13] ^ byte_180475DA0[v14 + 256] ^ byte_180475DA0[v10 + 512];
  v18 = byte_180475DA0[v14 + 512] ^ byte_180475DA0[v11] ^ byte_180475DA0[v10 + 256];
  LOBYTE(v10) = v16 ^ byte_180475DA0[v13 + 512] ^ byte_180475DA0[v14] ^ byte_180475DA0[v11 + 256] ^ v10;
  v19 = v13 ^ v18;
  v20 = a1[11];
  a1[4] = v10;
  v21 = a1[8];
  a1[7] = v16 ^ v19;
  a1[5] = v17 ^ v11;
  v22 = a1[9];
  a1[6] = v16 ^ v15 ^ v14;
  v23 = a1[10];
  v24 = byte_180475DA0[(v20 ^ v23 ^ v22 ^ v21) + 768];
  v25 = byte_180475DA0[v20] ^ byte_180475DA0[v23 + 256] ^ byte_180475DA0[v21 + 512];
  v26 = byte_180475DA0[v22 + 512] ^ byte_180475DA0[v21];
  v27 = v24 ^ v20 ^ byte_180475DA0[v23 + 512] ^ byte_180475DA0[v22] ^ byte_180475DA0[v21 + 256];
  LOBYTE(v21) = v24 ^ byte_180475DA0[v20 + 512] ^ byte_180475DA0[v23] ^ byte_180475DA0[v22 + 256] ^ v21;
  v28 = byte_180475DA0[v20 + 256] ^ v26;
  v29 = a1[15];
  a1[11] = v27;
  a1[8] = v21;
  v30 = a1[12];
  a1[9] = v24 ^ v25 ^ v22;
  v31 = a1[13];
  a1[10] = v24 ^ v28 ^ v23;
  v32 = a1[14];
  v33 = byte_180475DA0[v29 + 256] ^ byte_180475DA0[v31 + 512] ^ byte_180475DA0[v30];
  v34 = byte_180475DA0[(v29 ^ v32 ^ v31 ^ v30) + 768];
  v35 = v34 ^ byte_180475DA0[v29 + 512] ^ byte_180475DA0[v32] ^ byte_180475DA0[v31 + 256];
  v36 = byte_180475DA0[v32 + 512] ^ byte_180475DA0[v31] ^ byte_180475DA0[v30 + 256];
  a1[13] = v34 ^ byte_180475DA0[v29] ^ byte_180475DA0[v32 + 256] ^ byte_180475DA0[v30 + 512] ^ v31;
  a1[14] = v34 ^ v33 ^ v32;
  result = v34 ^ v29 ^ v36;
  a1[15] = result;
  a1[12] = v35 ^ v30;
  return result;
}
