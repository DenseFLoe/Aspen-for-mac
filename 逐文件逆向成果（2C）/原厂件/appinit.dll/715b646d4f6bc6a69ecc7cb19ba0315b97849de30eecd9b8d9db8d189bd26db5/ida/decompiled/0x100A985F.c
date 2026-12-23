char __cdecl sub_100A985F(char *a1)
{
  char v1; // dh
  unsigned __int8 v2; // bh
  char v3; // ah
  char v4; // dl
  char v5; // bl
  unsigned __int8 v6; // ch
  char v7; // cl
  char v8; // ah
  unsigned __int8 v9; // al
  char v10; // bl
  char v11; // bh
  char v12; // dl
  char v13; // cl
  char v14; // al
  unsigned __int8 v15; // ch
  char v16; // bh
  unsigned __int8 v17; // al
  unsigned __int8 v18; // ch
  char v19; // bh
  char v20; // bl
  char v21; // dl
  char v22; // cl
  char v23; // bh
  int v24; // edx
  unsigned __int8 v25; // ch
  char v26; // bh
  unsigned __int8 v27; // al
  char v28; // bl
  char v29; // cl
  char v30; // bh
  unsigned __int8 v32; // [esp+11h] [ebp-7h]
  unsigned __int8 v33; // [esp+11h] [ebp-7h]
  unsigned __int8 v34; // [esp+11h] [ebp-7h]
  unsigned __int8 v35; // [esp+11h] [ebp-7h]
  unsigned __int8 v36; // [esp+12h] [ebp-6h]
  unsigned __int8 v37; // [esp+12h] [ebp-6h]
  unsigned __int8 v38; // [esp+13h] [ebp-5h]
  unsigned __int8 v39; // [esp+13h] [ebp-5h]
  unsigned __int8 v40; // [esp+13h] [ebp-5h]
  int v41; // [esp+14h] [ebp-4h]

  v1 = *a1;
  v2 = a1[1];
  v36 = a1[3];
  v32 = a1[2];
  v3 = byte_1040A608[v36 ^ v32 ^ v2 ^ (unsigned __int8)*a1];
  v4 = v3 ^ byte_1040A308[v36] ^ byte_1040A408[v32] ^ byte_1040A508[(unsigned __int8)*a1];
  v5 = v3 ^ byte_1040A508[v36] ^ byte_1040A308[v32] ^ byte_1040A408[v2];
  v6 = a1[4];
  v7 = v3 ^ byte_1040A408[v36] ^ byte_1040A508[v2] ^ byte_1040A308[(unsigned __int8)*a1];
  v8 = byte_1040A508[v32] ^ byte_1040A308[v2] ^ byte_1040A408[(unsigned __int8)*a1] ^ v3;
  a1[2] = v7 ^ v32;
  a1[3] = v8 ^ v36;
  v38 = a1[7];
  v9 = a1[6];
  *a1 = v5 ^ v1;
  a1[1] = v4 ^ v2;
  v33 = v9;
  v37 = a1[5];
  v10 = byte_1040A508[v38] ^ byte_1040A308[v9] ^ byte_1040A408[v37];
  v41 = v9;
  v11 = byte_1040A608[v38 ^ v9 ^ v37 ^ v6];
  v12 = v11 ^ byte_1040A308[v38] ^ byte_1040A408[v9] ^ byte_1040A508[v6];
  v13 = v11 ^ byte_1040A408[v38] ^ byte_1040A508[v37] ^ byte_1040A308[v6];
  v14 = byte_1040A308[v37] ^ byte_1040A408[v6];
  v15 = v11 ^ v10 ^ v6;
  v16 = byte_1040A508[v41] ^ v14 ^ v11;
  a1[5] = v12 ^ v37;
  a1[6] = v13 ^ v33;
  a1[7] = v16 ^ v38;
  v34 = a1[11];
  v17 = a1[10];
  a1[4] = v15;
  v18 = a1[8];
  v39 = a1[9];
  v19 = byte_1040A608[v34 ^ v17 ^ v39 ^ v18];
  v20 = v19 ^ byte_1040A508[v34] ^ byte_1040A308[v17] ^ byte_1040A408[v39];
  v21 = v19 ^ byte_1040A308[v34] ^ byte_1040A408[v17] ^ byte_1040A508[v18];
  v22 = v19 ^ byte_1040A408[v34] ^ byte_1040A508[v39] ^ byte_1040A308[v18];
  v23 = byte_1040A508[v17] ^ byte_1040A308[v39] ^ byte_1040A408[v18] ^ v19;
  a1[9] = v21 ^ v39;
  a1[10] = v22 ^ v17;
  a1[11] = v23 ^ v34;
  v35 = a1[15];
  v24 = (unsigned __int8)a1[14];
  a1[8] = v20 ^ v18;
  v25 = a1[12];
  v40 = a1[13];
  v26 = byte_1040A608[v35 ^ v24 ^ v40 ^ v25];
  v27 = v24;
  v28 = v26 ^ byte_1040A508[v35] ^ byte_1040A308[(unsigned __int8)v24] ^ byte_1040A408[v40];
  LOBYTE(v24) = v26 ^ byte_1040A308[v35] ^ byte_1040A408[(unsigned __int8)v24] ^ byte_1040A508[v25];
  v29 = v26 ^ byte_1040A408[v35] ^ byte_1040A508[v40] ^ byte_1040A308[v25];
  v30 = byte_1040A508[v27] ^ byte_1040A308[v40] ^ byte_1040A408[v25] ^ v26;
  a1[13] = v24 ^ v40;
  a1[14] = v29 ^ v27;
  a1[12] = v28 ^ v25;
  a1[15] = v30 ^ v35;
  return v30 ^ v35;
}
