__int64 __fastcall sub_180221880(_DWORD *a1, unsigned __int8 *a2)
{
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // al
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int8 v19; // cl
  __int64 v20; // rax
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // al
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // al
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // al
  unsigned __int8 v30; // al
  unsigned __int8 v31; // al
  unsigned __int8 v32; // cl
  unsigned __int8 v33; // al
  unsigned __int8 v34; // cl
  __int64 v35; // rax
  unsigned __int8 v36; // cl
  unsigned __int8 v37; // cl
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // al
  unsigned __int8 v40; // al
  unsigned __int8 v41; // al
  unsigned __int8 v42; // cl
  unsigned __int8 v43; // al
  unsigned __int8 v44; // cl
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  unsigned __int8 v47; // al
  unsigned __int8 v48; // cl
  unsigned __int8 v49; // al
  unsigned __int8 v50; // cl
  unsigned __int8 v51; // al
  unsigned __int8 v52; // al
  unsigned __int8 v53; // al
  unsigned __int8 v54; // cl
  unsigned __int8 v55; // al
  unsigned __int8 v56; // cl
  unsigned __int8 v57; // al
  unsigned __int8 v58; // al
  unsigned __int8 v59; // cl
  __int64 v60; // rax
  unsigned __int8 v61; // cl
  __int64 result; // rax

  *(_DWORD *)a2 ^= a1[40];
  *((_DWORD *)a2 + 1) ^= a1[41];
  *((_DWORD *)a2 + 2) ^= a1[42];
  *((_DWORD *)a2 + 3) ^= a1[43];
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v4 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v5 = byte_1804E9D10[a2[5]];
  a2[5] = v4;
  a2[9] = v5;
  v6 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v6;
  v7 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v7;
  v8 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v9 = byte_1804E9D10[a2[15]];
  a2[15] = v8;
  a2[11] = v9;
  *(_DWORD *)a2 ^= a1[36];
  *((_DWORD *)a2 + 1) ^= a1[37];
  *((_DWORD *)a2 + 2) ^= a1[38];
  *((_DWORD *)a2 + 3) ^= a1[39];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v10 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v11 = byte_1804E9D10[a2[5]];
  a2[5] = v10;
  a2[9] = v11;
  v12 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v12;
  v13 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v13;
  v14 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v15 = byte_1804E9D10[a2[15]];
  a2[15] = v14;
  a2[11] = v15;
  *(_DWORD *)a2 ^= a1[32];
  *((_DWORD *)a2 + 1) ^= a1[33];
  *((_DWORD *)a2 + 2) ^= a1[34];
  *((_DWORD *)a2 + 3) ^= a1[35];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v16 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v17 = byte_1804E9D10[a2[5]];
  a2[5] = v16;
  a2[9] = v17;
  v18 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v18;
  v19 = byte_1804E9D10[a2[6]];
  a2[6] = byte_1804E9D10[a2[14]];
  v20 = a2[3];
  a2[14] = v19;
  v21 = byte_1804E9D10[v20];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  LOBYTE(v20) = byte_1804E9D10[a2[15]];
  a2[15] = v21;
  a2[11] = v20;
  *(_DWORD *)a2 ^= a1[28];
  *((_DWORD *)a2 + 1) ^= a1[29];
  *((_DWORD *)a2 + 2) ^= a1[30];
  *((_DWORD *)a2 + 3) ^= a1[31];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v22 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v23 = byte_1804E9D10[a2[5]];
  a2[5] = v22;
  a2[9] = v23;
  v24 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v24;
  v25 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v25;
  v26 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v27 = byte_1804E9D10[a2[15]];
  a2[15] = v26;
  a2[11] = v27;
  *(_DWORD *)a2 ^= a1[24];
  *((_DWORD *)a2 + 1) ^= a1[25];
  *((_DWORD *)a2 + 2) ^= a1[26];
  *((_DWORD *)a2 + 3) ^= a1[27];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v28 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v29 = byte_1804E9D10[a2[5]];
  a2[5] = v28;
  a2[9] = v29;
  v30 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v30;
  v31 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v31;
  v32 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v33 = byte_1804E9D10[a2[15]];
  a2[15] = v32;
  a2[11] = v33;
  *(_DWORD *)a2 ^= a1[20];
  *((_DWORD *)a2 + 1) ^= a1[21];
  *((_DWORD *)a2 + 2) ^= a1[22];
  *((_DWORD *)a2 + 3) ^= a1[23];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v34 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  a2[9] = byte_1804E9D10[a2[5]];
  v35 = a2[2];
  a2[5] = v34;
  v36 = byte_1804E9D10[v35];
  LOBYTE(v35) = byte_1804E9D10[a2[10]];
  a2[10] = v36;
  a2[2] = v35;
  LOBYTE(v35) = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v35;
  v37 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  LOBYTE(v35) = byte_1804E9D10[a2[15]];
  a2[15] = v37;
  a2[11] = v35;
  *(_DWORD *)a2 ^= a1[16];
  *((_DWORD *)a2 + 1) ^= a1[17];
  *((_DWORD *)a2 + 2) ^= a1[18];
  *((_DWORD *)a2 + 3) ^= a1[19];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v38 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v39 = byte_1804E9D10[a2[5]];
  a2[5] = v38;
  a2[9] = v39;
  v40 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v40;
  v41 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v41;
  v42 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v43 = byte_1804E9D10[a2[15]];
  a2[15] = v42;
  a2[11] = v43;
  *(_DWORD *)a2 ^= a1[12];
  *((_DWORD *)a2 + 1) ^= a1[13];
  *((_DWORD *)a2 + 2) ^= a1[14];
  *((_DWORD *)a2 + 3) ^= a1[15];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v44 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v45 = byte_1804E9D10[a2[5]];
  a2[5] = v44;
  a2[9] = v45;
  v46 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v46;
  v47 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v47;
  v48 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v49 = byte_1804E9D10[a2[15]];
  a2[15] = v48;
  a2[11] = v49;
  *(_DWORD *)a2 ^= a1[8];
  *((_DWORD *)a2 + 1) ^= a1[9];
  *((_DWORD *)a2 + 2) ^= a1[10];
  *((_DWORD *)a2 + 3) ^= a1[11];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v50 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v51 = byte_1804E9D10[a2[5]];
  a2[5] = v50;
  a2[9] = v51;
  v52 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v52;
  v53 = byte_1804E9D10[a2[14]];
  a2[14] = byte_1804E9D10[a2[6]];
  a2[6] = v53;
  v54 = byte_1804E9D10[a2[3]];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  v55 = byte_1804E9D10[a2[15]];
  a2[15] = v54;
  a2[11] = v55;
  *(_DWORD *)a2 ^= a1[4];
  *((_DWORD *)a2 + 1) ^= a1[5];
  *((_DWORD *)a2 + 2) ^= a1[6];
  *((_DWORD *)a2 + 3) ^= a1[7];
  sub_1802224D0(a2);
  *a2 = byte_1804E9D10[*a2];
  a2[4] = byte_1804E9D10[a2[4]];
  a2[8] = byte_1804E9D10[a2[8]];
  a2[12] = byte_1804E9D10[a2[12]];
  v56 = byte_1804E9D10[a2[1]];
  a2[1] = byte_1804E9D10[a2[13]];
  a2[13] = byte_1804E9D10[a2[9]];
  v57 = byte_1804E9D10[a2[5]];
  a2[5] = v56;
  a2[9] = v57;
  v58 = byte_1804E9D10[a2[10]];
  a2[10] = byte_1804E9D10[a2[2]];
  a2[2] = v58;
  v59 = byte_1804E9D10[a2[6]];
  a2[6] = byte_1804E9D10[a2[14]];
  v60 = a2[3];
  a2[14] = v59;
  v61 = byte_1804E9D10[v60];
  a2[3] = byte_1804E9D10[a2[7]];
  a2[7] = byte_1804E9D10[a2[11]];
  LOBYTE(v60) = byte_1804E9D10[a2[15]];
  a2[15] = v61;
  a2[11] = v60;
  *(_DWORD *)a2 ^= *a1;
  *((_DWORD *)a2 + 1) ^= a1[1];
  *((_DWORD *)a2 + 2) ^= a1[2];
  result = (unsigned int)a1[3];
  *((_DWORD *)a2 + 3) ^= result;
  return result;
}
