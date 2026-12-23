__int64 __fastcall sub_180005D30(unsigned __int8 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // r11
  __int64 v4; // rbx
  unsigned __int8 v5; // al
  char v6; // r10
  char v7; // r8
  char v8; // r10
  unsigned __int8 v10; // cl
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int8 v13; // r10
  __int64 v14; // r11
  unsigned __int8 v15; // al
  __int64 v16; // rbx
  unsigned __int8 v17; // cl
  char v18; // r10
  char v19; // r8
  char v20; // r10
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // r11
  unsigned __int8 v24; // al
  __int64 v25; // rbx
  unsigned __int8 v26; // cl
  char v27; // r10
  char v28; // r8
  char v29; // r10
  __int64 v30; // rbx
  unsigned __int8 v31; // cl
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 result; // rax
  __int64 v35; // r11
  char v36; // r10
  char v37; // r8
  char v38; // r10

  v1 = *a1;
  v2 = a1[1];
  v3 = a1[2];
  v4 = a1[3];
  v5 = byte_180475DA0[v2];
  v6 = v4 ^ v3 ^ v2 ^ *a1;
  v7 = v6 ^ byte_180475DA0[v1];
  v8 = byte_180475DA0[v3] ^ v6;
  v10 = byte_180475DA0[v4];
  a1[1] = v8 ^ v5 ^ v2;
  v11 = a1[5];
  *a1 = v7 ^ v5 ^ v1;
  v12 = a1[4];
  LOBYTE(v3) = v8 ^ v10 ^ v3;
  v13 = a1[4];
  a1[2] = v3;
  v14 = a1[6];
  a1[3] = v7 ^ v10 ^ v4;
  v15 = byte_180475DA0[v11];
  v16 = a1[7];
  v17 = byte_180475DA0[v16];
  v18 = v16 ^ v14 ^ v11 ^ v13;
  v19 = v18 ^ byte_180475DA0[v12];
  v20 = byte_180475DA0[v14] ^ v18;
  a1[4] = v19 ^ v15 ^ v12;
  v21 = a1[8];
  a1[5] = v20 ^ v15 ^ v11;
  v22 = a1[9];
  a1[6] = v20 ^ v17 ^ v14;
  v23 = a1[10];
  a1[7] = v19 ^ v17 ^ v16;
  v24 = byte_180475DA0[v22];
  v25 = a1[11];
  v26 = byte_180475DA0[v25];
  v27 = v25 ^ v23 ^ v22 ^ v21;
  v28 = v27 ^ byte_180475DA0[v21];
  v29 = byte_180475DA0[v23] ^ v27;
  a1[9] = v29 ^ v24 ^ v22;
  a1[11] = v28 ^ v26 ^ v25;
  v30 = a1[15];
  a1[8] = v28 ^ v24 ^ v21;
  a1[10] = v29 ^ v26 ^ v23;
  v31 = byte_180475DA0[v30];
  v32 = a1[12];
  v33 = a1[13];
  result = byte_180475DA0[v33];
  v35 = a1[14];
  v36 = v30 ^ v35 ^ v33 ^ v32;
  v37 = v36 ^ byte_180475DA0[v32];
  v38 = byte_180475DA0[v35] ^ v36;
  a1[15] = v37 ^ v31 ^ v30;
  a1[13] = v38 ^ result ^ v33;
  a1[12] = v37 ^ result ^ v32;
  a1[14] = v38 ^ v31 ^ v35;
  return result;
}
