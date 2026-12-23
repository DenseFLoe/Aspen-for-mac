_DWORD *__cdecl sub_101B3E10(_DWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // ebp
  unsigned int v5; // edx
  int v6; // ebp
  unsigned int v7; // edx
  int v8; // ebx
  unsigned int v9; // edx
  int v10; // ebp
  unsigned int v11; // edx
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // ebp
  unsigned int v15; // edx
  int v16; // ebx
  unsigned int v17; // edx
  int v18; // ebp
  unsigned int v19; // edx
  int v20; // ebx
  unsigned int v21; // edx
  int v22; // ebp
  unsigned int v23; // edx
  int v24; // ebx
  unsigned int v25; // edx
  int v26; // ebp
  unsigned int v27; // edx
  int v28; // ebx
  unsigned int v29; // edx
  int v30; // ebp
  unsigned int v31; // edx
  int v32; // ebx
  unsigned int v33; // edx
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  int v37; // esi
  unsigned int v38; // edx
  int v39; // ebp
  unsigned int v40; // edx
  int v41; // ebx
  unsigned int v42; // edx
  int v43; // ebp
  unsigned int v44; // edx
  int v45; // ebx
  unsigned int v46; // edx
  int v47; // ebp
  unsigned int v48; // edx
  int v49; // ebx
  unsigned int v50; // edx
  int v51; // ebp
  unsigned int v52; // edx
  int v53; // ebx
  unsigned int v54; // edx
  int v55; // ebp
  unsigned int v56; // edx
  int v57; // ebx
  unsigned int v58; // edx
  int v59; // ebp
  unsigned int v60; // edx
  int v61; // ebx
  unsigned int v62; // edx
  unsigned int v63; // edx
  unsigned int v64; // edx
  int v65; // ecx
  int v66; // ebp
  unsigned int v67; // edx
  unsigned int v68; // esi
  int v70; // ebx

  v3 = __ROR4__(*a1, 29);
  v4 = __ROR4__(a1[1], 29);
  if ( a3 != 0 )
  {
    v5 = __ROR4__(v3 ^ a2[1], 4);
    v6 = dword_103B17A8[(v3 ^ *a2) >> 26]
       ^ dword_103B18A8[v5 >> 26]
       ^ dword_103B11A8[((v3 ^ *a2) >> 2) & 0x3F]
       ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v3 ^ *(_WORD *)a2) >> 8) >> 2]
       ^ dword_103B15A8[((v3 ^ *a2) >> 18) & 0x3F]
       ^ dword_103B12A8[(unsigned __int8)v5 >> 2]
       ^ dword_103B14A8[(unsigned __int16)v5 >> 10]
       ^ dword_103B16A8[(v5 >> 18) & 0x3F]
       ^ v4;
    v7 = __ROR4__(v6 ^ a2[3], 4);
    v8 = dword_103B17A8[((unsigned int)v6 ^ a2[2]) >> 26]
       ^ dword_103B18A8[v7 >> 26]
       ^ dword_103B11A8[(((unsigned int)v6 ^ a2[2]) >> 2) & 0x3F]
       ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v6 ^ *((_WORD *)a2 + 4)) >> 8) >> 2]
       ^ dword_103B15A8[(((unsigned int)v6 ^ a2[2]) >> 18) & 0x3F]
       ^ dword_103B12A8[(unsigned __int8)v7 >> 2]
       ^ dword_103B14A8[(unsigned __int16)v7 >> 10]
       ^ dword_103B16A8[(v7 >> 18) & 0x3F]
       ^ v3;
    v9 = __ROR4__(v8 ^ a2[5], 4);
    v10 = dword_103B17A8[((unsigned int)v8 ^ a2[4]) >> 26]
        ^ dword_103B18A8[v9 >> 26]
        ^ dword_103B11A8[(((unsigned int)v8 ^ a2[4]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v8 ^ *((_WORD *)a2 + 8)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v8 ^ a2[4]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v9 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v9 >> 10]
        ^ dword_103B16A8[(v9 >> 18) & 0x3F]
        ^ v6;
    v11 = __ROR4__(v10 ^ a2[7], 4);
    v12 = dword_103B17A8[((unsigned int)v10 ^ a2[6]) >> 26]
        ^ dword_103B18A8[v11 >> 26]
        ^ dword_103B11A8[(((unsigned int)v10 ^ a2[6]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v10 ^ *((_WORD *)a2 + 12)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v10 ^ a2[6]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v11 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v11 >> 10]
        ^ dword_103B16A8[(v11 >> 18) & 0x3F]
        ^ v8;
    v13 = __ROR4__(v12 ^ a2[9], 4);
    v14 = dword_103B17A8[((unsigned int)v12 ^ a2[8]) >> 26]
        ^ dword_103B18A8[v13 >> 26]
        ^ dword_103B11A8[(((unsigned int)v12 ^ a2[8]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v12 ^ *((_WORD *)a2 + 16)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v12 ^ a2[8]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v13 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v13 >> 10]
        ^ dword_103B16A8[(v13 >> 18) & 0x3F]
        ^ v10;
    v15 = __ROR4__(v14 ^ a2[11], 4);
    v16 = dword_103B17A8[((unsigned int)v14 ^ a2[10]) >> 26]
        ^ dword_103B18A8[v15 >> 26]
        ^ dword_103B11A8[(((unsigned int)v14 ^ a2[10]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v14 ^ *((_WORD *)a2 + 20)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v14 ^ a2[10]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v15 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v15 >> 10]
        ^ dword_103B16A8[(v15 >> 18) & 0x3F]
        ^ v12;
    v17 = __ROR4__(v16 ^ a2[13], 4);
    v18 = dword_103B17A8[((unsigned int)v16 ^ a2[12]) >> 26]
        ^ dword_103B18A8[v17 >> 26]
        ^ dword_103B11A8[(((unsigned int)v16 ^ a2[12]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v16 ^ *((_WORD *)a2 + 24)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v16 ^ a2[12]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v17 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v17 >> 10]
        ^ dword_103B16A8[(v17 >> 18) & 0x3F]
        ^ v14;
    v19 = __ROR4__(v18 ^ a2[15], 4);
    v20 = dword_103B17A8[((unsigned int)v18 ^ a2[14]) >> 26]
        ^ dword_103B18A8[v19 >> 26]
        ^ dword_103B11A8[(((unsigned int)v18 ^ a2[14]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v18 ^ *((_WORD *)a2 + 28)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v18 ^ a2[14]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v19 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v19 >> 10]
        ^ dword_103B16A8[(v19 >> 18) & 0x3F]
        ^ v16;
    v21 = __ROR4__(v20 ^ a2[17], 4);
    v22 = dword_103B17A8[((unsigned int)v20 ^ a2[16]) >> 26]
        ^ dword_103B18A8[v21 >> 26]
        ^ dword_103B11A8[(((unsigned int)v20 ^ a2[16]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v20 ^ *((_WORD *)a2 + 32)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v20 ^ a2[16]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v21 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v21 >> 10]
        ^ dword_103B16A8[(v21 >> 18) & 0x3F]
        ^ v18;
    v23 = __ROR4__(v22 ^ a2[19], 4);
    v24 = dword_103B17A8[((unsigned int)v22 ^ a2[18]) >> 26]
        ^ dword_103B18A8[v23 >> 26]
        ^ dword_103B11A8[(((unsigned int)v22 ^ a2[18]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v22 ^ *((_WORD *)a2 + 36)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v22 ^ a2[18]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v23 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v23 >> 10]
        ^ dword_103B16A8[(v23 >> 18) & 0x3F]
        ^ v20;
    v25 = __ROR4__(v24 ^ a2[21], 4);
    v26 = dword_103B17A8[((unsigned int)v24 ^ a2[20]) >> 26]
        ^ dword_103B18A8[v25 >> 26]
        ^ dword_103B11A8[(((unsigned int)v24 ^ a2[20]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v24 ^ *((_WORD *)a2 + 40)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v24 ^ a2[20]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v25 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v25 >> 10]
        ^ dword_103B16A8[(v25 >> 18) & 0x3F]
        ^ v22;
    v27 = __ROR4__(v26 ^ a2[23], 4);
    v28 = dword_103B17A8[((unsigned int)v26 ^ a2[22]) >> 26]
        ^ dword_103B18A8[v27 >> 26]
        ^ dword_103B11A8[(((unsigned int)v26 ^ a2[22]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v26 ^ *((_WORD *)a2 + 44)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v26 ^ a2[22]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v27 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v27 >> 10]
        ^ dword_103B16A8[(v27 >> 18) & 0x3F]
        ^ v24;
    v29 = __ROR4__(v28 ^ a2[25], 4);
    v30 = dword_103B17A8[((unsigned int)v28 ^ a2[24]) >> 26]
        ^ dword_103B18A8[v29 >> 26]
        ^ dword_103B11A8[(((unsigned int)v28 ^ a2[24]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v28 ^ *((_WORD *)a2 + 48)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v28 ^ a2[24]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v29 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v29 >> 10]
        ^ dword_103B16A8[(v29 >> 18) & 0x3F]
        ^ v26;
    v31 = __ROR4__(v30 ^ a2[27], 4);
    v32 = dword_103B17A8[((unsigned int)v30 ^ a2[26]) >> 26]
        ^ dword_103B18A8[v31 >> 26]
        ^ dword_103B11A8[(((unsigned int)v30 ^ a2[26]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v30 ^ *((_WORD *)a2 + 52)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v30 ^ a2[26]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v31 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v31 >> 10]
        ^ dword_103B16A8[(v31 >> 18) & 0x3F]
        ^ v28;
    v33 = __ROR4__(v32 ^ a2[29], 4);
    v34 = dword_103B18A8[v33 >> 26]
        ^ dword_103B11A8[(((unsigned int)v32 ^ a2[28]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v32 ^ *((_WORD *)a2 + 56)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v32 ^ a2[28]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v33 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v33 >> 10]
        ^ dword_103B16A8[(v33 >> 18) & 0x3F];
    v35 = a2[31];
    v36 = dword_103B17A8[((unsigned int)v32 ^ a2[28]) >> 26] ^ v34;
    v37 = a2[30];
  }
  else
  {
    v38 = __ROR4__(v3 ^ a2[31], 4);
    v39 = dword_103B17A8[(v3 ^ a2[30]) >> 26]
        ^ dword_103B18A8[v38 >> 26]
        ^ dword_103B11A8[((v3 ^ a2[30]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v3 ^ *((_WORD *)a2 + 60)) >> 8) >> 2]
        ^ dword_103B15A8[((v3 ^ a2[30]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v38 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v38 >> 10]
        ^ dword_103B16A8[(v38 >> 18) & 0x3F]
        ^ v4;
    v40 = __ROR4__(v39 ^ a2[29], 4);
    v41 = dword_103B17A8[((unsigned int)v39 ^ a2[28]) >> 26]
        ^ dword_103B18A8[v40 >> 26]
        ^ dword_103B11A8[(((unsigned int)v39 ^ a2[28]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v39 ^ *((_WORD *)a2 + 56)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v39 ^ a2[28]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v40 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v40 >> 10]
        ^ dword_103B16A8[(v40 >> 18) & 0x3F]
        ^ v3;
    v42 = __ROR4__(v41 ^ a2[27], 4);
    v43 = dword_103B17A8[((unsigned int)v41 ^ a2[26]) >> 26]
        ^ dword_103B18A8[v42 >> 26]
        ^ dword_103B11A8[(((unsigned int)v41 ^ a2[26]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v41 ^ *((_WORD *)a2 + 52)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v41 ^ a2[26]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v42 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v42 >> 10]
        ^ dword_103B16A8[(v42 >> 18) & 0x3F]
        ^ v39;
    v44 = __ROR4__(v43 ^ a2[25], 4);
    v45 = dword_103B17A8[((unsigned int)v43 ^ a2[24]) >> 26]
        ^ dword_103B18A8[v44 >> 26]
        ^ dword_103B11A8[(((unsigned int)v43 ^ a2[24]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v43 ^ *((_WORD *)a2 + 48)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v43 ^ a2[24]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v44 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v44 >> 10]
        ^ dword_103B16A8[(v44 >> 18) & 0x3F]
        ^ v41;
    v46 = __ROR4__(v45 ^ a2[23], 4);
    v47 = dword_103B17A8[((unsigned int)v45 ^ a2[22]) >> 26]
        ^ dword_103B18A8[v46 >> 26]
        ^ dword_103B11A8[(((unsigned int)v45 ^ a2[22]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v45 ^ *((_WORD *)a2 + 44)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v45 ^ a2[22]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v46 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v46 >> 10]
        ^ dword_103B16A8[(v46 >> 18) & 0x3F]
        ^ v43;
    v48 = __ROR4__(v47 ^ a2[21], 4);
    v49 = dword_103B17A8[((unsigned int)v47 ^ a2[20]) >> 26]
        ^ dword_103B18A8[v48 >> 26]
        ^ dword_103B11A8[(((unsigned int)v47 ^ a2[20]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v47 ^ *((_WORD *)a2 + 40)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v47 ^ a2[20]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v48 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v48 >> 10]
        ^ dword_103B16A8[(v48 >> 18) & 0x3F]
        ^ v45;
    v50 = __ROR4__(v49 ^ a2[19], 4);
    v51 = dword_103B17A8[((unsigned int)v49 ^ a2[18]) >> 26]
        ^ dword_103B18A8[v50 >> 26]
        ^ dword_103B11A8[(((unsigned int)v49 ^ a2[18]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v49 ^ *((_WORD *)a2 + 36)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v49 ^ a2[18]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v50 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v50 >> 10]
        ^ dword_103B16A8[(v50 >> 18) & 0x3F]
        ^ v47;
    v52 = __ROR4__(v51 ^ a2[17], 4);
    v53 = dword_103B17A8[((unsigned int)v51 ^ a2[16]) >> 26]
        ^ dword_103B18A8[v52 >> 26]
        ^ dword_103B11A8[(((unsigned int)v51 ^ a2[16]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v51 ^ *((_WORD *)a2 + 32)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v51 ^ a2[16]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v52 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v52 >> 10]
        ^ dword_103B16A8[(v52 >> 18) & 0x3F]
        ^ v49;
    v54 = __ROR4__(v53 ^ a2[15], 4);
    v55 = dword_103B17A8[((unsigned int)v53 ^ a2[14]) >> 26]
        ^ dword_103B18A8[v54 >> 26]
        ^ dword_103B11A8[(((unsigned int)v53 ^ a2[14]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v53 ^ *((_WORD *)a2 + 28)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v53 ^ a2[14]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v54 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v54 >> 10]
        ^ dword_103B16A8[(v54 >> 18) & 0x3F]
        ^ v51;
    v56 = __ROR4__(v55 ^ a2[13], 4);
    v57 = dword_103B17A8[((unsigned int)v55 ^ a2[12]) >> 26]
        ^ dword_103B18A8[v56 >> 26]
        ^ dword_103B11A8[(((unsigned int)v55 ^ a2[12]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v55 ^ *((_WORD *)a2 + 24)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v55 ^ a2[12]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v56 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v56 >> 10]
        ^ dword_103B16A8[(v56 >> 18) & 0x3F]
        ^ v53;
    v58 = __ROR4__(v57 ^ a2[11], 4);
    v59 = dword_103B17A8[((unsigned int)v57 ^ a2[10]) >> 26]
        ^ dword_103B18A8[v58 >> 26]
        ^ dword_103B11A8[(((unsigned int)v57 ^ a2[10]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v57 ^ *((_WORD *)a2 + 20)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v57 ^ a2[10]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v58 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v58 >> 10]
        ^ dword_103B16A8[(v58 >> 18) & 0x3F]
        ^ v55;
    v60 = __ROR4__(v59 ^ a2[9], 4);
    v61 = dword_103B17A8[((unsigned int)v59 ^ a2[8]) >> 26]
        ^ dword_103B18A8[v60 >> 26]
        ^ dword_103B11A8[(((unsigned int)v59 ^ a2[8]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v59 ^ *((_WORD *)a2 + 16)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v59 ^ a2[8]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v60 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v60 >> 10]
        ^ dword_103B16A8[(v60 >> 18) & 0x3F]
        ^ v57;
    v62 = __ROR4__(v61 ^ a2[7], 4);
    v30 = dword_103B17A8[((unsigned int)v61 ^ a2[6]) >> 26]
        ^ dword_103B18A8[v62 >> 26]
        ^ dword_103B11A8[(((unsigned int)v61 ^ a2[6]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v61 ^ *((_WORD *)a2 + 12)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v61 ^ a2[6]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v62 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v62 >> 10]
        ^ dword_103B16A8[(v62 >> 18) & 0x3F]
        ^ v59;
    v63 = __ROR4__(v30 ^ a2[5], 4);
    v32 = dword_103B17A8[((unsigned int)v30 ^ a2[4]) >> 26]
        ^ dword_103B18A8[v63 >> 26]
        ^ dword_103B11A8[(((unsigned int)v30 ^ a2[4]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v30 ^ *((_WORD *)a2 + 8)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v30 ^ a2[4]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v63 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v63 >> 10]
        ^ dword_103B16A8[(v63 >> 18) & 0x3F]
        ^ v61;
    v64 = __ROR4__(v32 ^ a2[3], 4);
    v65 = dword_103B18A8[v64 >> 26]
        ^ dword_103B11A8[(((unsigned int)v32 ^ a2[2]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v32 ^ *((_WORD *)a2 + 4)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v32 ^ a2[2]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v64 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v64 >> 10]
        ^ dword_103B16A8[(v64 >> 18) & 0x3F];
    v35 = a2[1];
    v36 = dword_103B17A8[((unsigned int)v32 ^ a2[2]) >> 26] ^ v65;
    v37 = *a2;
  }
  v66 = v36 ^ v30;
  v67 = __ROR4__(v66 ^ v35, 4);
  v68 = v66 ^ v37;
  v70 = dword_103B17A8[v68 >> 26]
      ^ dword_103B18A8[v67 >> 26]
      ^ dword_103B11A8[(unsigned __int8)v68 >> 2]
      ^ dword_103B13A8[(unsigned __int16)v68 >> 10]
      ^ dword_103B15A8[(v68 >> 18) & 0x3F]
      ^ dword_103B12A8[(unsigned __int8)v67 >> 2]
      ^ dword_103B14A8[(unsigned __int16)v67 >> 10]
      ^ dword_103B16A8[(v67 >> 18) & 0x3F]
      ^ v32;
  *a1 = __ROR4__(v66, 3);
  a1[1] = __ROR4__(v70, 3);
  return a1;
}
