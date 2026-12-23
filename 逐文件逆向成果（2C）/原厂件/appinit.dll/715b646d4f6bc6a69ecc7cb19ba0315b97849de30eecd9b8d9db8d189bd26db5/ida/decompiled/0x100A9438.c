char __cdecl sub_100A9438(unsigned __int8 *a1)
{
  unsigned __int8 v2; // dl
  unsigned __int8 v3; // ch
  unsigned __int8 v4; // bh
  char v5; // dh
  char v6; // bl
  char v7; // dh
  char v8; // cl
  char v9; // al
  char v10; // bh
  unsigned __int8 v11; // dl
  char v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v14; // bh
  unsigned __int8 v15; // dh
  unsigned __int8 v16; // bh
  char v17; // ch
  char v18; // bl
  char v19; // ch
  char v20; // cl
  char v21; // al
  unsigned __int8 v22; // bh
  unsigned __int8 v23; // dl
  unsigned __int8 v24; // dh
  char v25; // cl
  unsigned __int8 v26; // al
  unsigned __int8 v27; // bh
  char v28; // ch
  char v29; // bl
  char v30; // ch
  char v31; // cl
  char v32; // dl
  char v33; // al
  char v34; // dh
  unsigned __int8 v35; // cl
  unsigned __int8 v36; // dl
  unsigned __int8 v37; // dh
  unsigned __int8 v38; // bh
  char v39; // ch
  char v40; // bl
  char v41; // ch
  char v42; // cl
  char result; // al
  unsigned __int8 v44; // [esp+13h] [ebp+Bh]
  unsigned __int8 v45; // [esp+13h] [ebp+Bh]
  unsigned __int8 v46; // [esp+13h] [ebp+Bh]
  unsigned __int8 v47; // [esp+13h] [ebp+Bh]

  v2 = *a1;
  v3 = a1[1];
  v4 = a1[2];
  v44 = a1[3];
  v5 = v44 ^ v4 ^ v3 ^ v2;
  v6 = v5 ^ byte_1040A308[v2];
  v7 = byte_1040A308[v4] ^ v5;
  v8 = byte_1040A308[v3];
  v9 = byte_1040A308[v44];
  v10 = v9 ^ v4;
  a1[1] = v7 ^ v8 ^ v3;
  *a1 = v6 ^ v8 ^ v2;
  v11 = a1[4];
  v12 = v9 ^ v44;
  v13 = a1[7];
  v14 = v7 ^ v10;
  v15 = a1[5];
  a1[2] = v14;
  v16 = a1[6];
  v45 = v13;
  v17 = v13 ^ v16 ^ v15 ^ v11;
  a1[3] = v6 ^ v12;
  v18 = v17 ^ byte_1040A308[v11];
  v19 = byte_1040A308[v16] ^ v17;
  v20 = byte_1040A308[v15];
  v21 = byte_1040A308[v13];
  v22 = v19 ^ v21 ^ v16;
  a1[4] = v18 ^ v20 ^ v11;
  v23 = a1[8];
  a1[5] = v19 ^ v20 ^ v15;
  v24 = a1[9];
  v25 = v21 ^ v45;
  v26 = a1[11];
  a1[6] = v22;
  v27 = a1[10];
  v28 = v26 ^ v27 ^ v24 ^ v23;
  v46 = v26;
  a1[7] = v18 ^ v25;
  v29 = v28 ^ byte_1040A308[v23];
  v30 = byte_1040A308[v27] ^ v28;
  v31 = byte_1040A308[v24];
  v32 = v31 ^ v23;
  v33 = byte_1040A308[v26];
  v34 = v31 ^ v24;
  v35 = v46;
  a1[8] = v29 ^ v32;
  v36 = a1[12];
  a1[9] = v30 ^ v34;
  v37 = a1[13];
  a1[10] = v30 ^ v33 ^ v27;
  v38 = a1[14];
  v39 = a1[15] ^ v38 ^ v37 ^ v36;
  v47 = a1[15];
  a1[11] = v29 ^ v33 ^ v35;
  v40 = v39 ^ byte_1040A308[v36];
  v41 = byte_1040A308[v38] ^ v39;
  v42 = byte_1040A308[v37];
  result = byte_1040A308[v47];
  a1[14] = v41 ^ result ^ v38;
  a1[12] = v40 ^ v42 ^ v36;
  a1[13] = v41 ^ v42 ^ v37;
  a1[15] = v40 ^ result ^ v47;
  return result;
}
