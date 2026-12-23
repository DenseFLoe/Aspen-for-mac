int __cdecl sub_101B2DF0(int *a1, _DWORD *a2, int a3)
{
  int v3; // eax
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  unsigned int v7; // edx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // eax
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // ebp
  int v17; // ebx
  unsigned int v18; // edx
  int v19; // ebx
  unsigned int v20; // edx
  int v21; // ebp
  unsigned int v22; // edx
  int v23; // ebx
  unsigned int v24; // edx
  int v25; // ebp
  unsigned int v26; // edx
  int v27; // ebx
  unsigned int v28; // edx
  int v29; // ebp
  unsigned int v30; // edx
  int v31; // ebx
  unsigned int v32; // edx
  int v33; // ebp
  unsigned int v34; // edx
  int v35; // ebx
  unsigned int v36; // edx
  int v37; // ebp
  unsigned int v38; // edx
  int v39; // ebx
  unsigned int v40; // edx
  int v41; // ebp
  unsigned int v42; // edx
  int v43; // ebx
  unsigned int v44; // edx
  int v45; // ebp
  unsigned int v46; // edx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  int v50; // esi
  unsigned int v51; // edx
  int v52; // ebx
  unsigned int v53; // edx
  int v54; // ebp
  unsigned int v55; // edx
  int v56; // ebx
  unsigned int v57; // edx
  int v58; // ebp
  unsigned int v59; // edx
  int v60; // ebx
  unsigned int v61; // edx
  int v62; // ebp
  unsigned int v63; // edx
  int v64; // ebx
  unsigned int v65; // edx
  int v66; // ebp
  unsigned int v67; // edx
  int v68; // ebx
  unsigned int v69; // edx
  int v70; // ebp
  unsigned int v71; // edx
  int v72; // ebx
  unsigned int v73; // edx
  int v74; // ebp
  unsigned int v75; // edx
  unsigned int v76; // edx
  unsigned int v77; // edx
  int v78; // ecx
  int v79; // ebx
  unsigned int v80; // edx
  unsigned int v81; // esi
  int v82; // ebx
  unsigned int v83; // ebp
  int v84; // eax
  unsigned int v85; // ebx
  int v86; // ebp
  int v87; // eax
  unsigned int v88; // ebp
  int v89; // ebx
  int v90; // eax
  int v91; // ebx
  int v92; // ebp
  int v93; // eax
  unsigned int v94; // ebp
  int v95; // ebx
  int v96; // eax
  int v97; // ecx
  int result; // eax

  v3 = (*a1 ^ ((unsigned int)a1[1] >> 4)) & 0xF0F0F0F;
  v4 = v3 ^ *a1;
  v5 = (16 * v3) ^ a1[1];
  v6 = (unsigned __int16)(v5 ^ HIWORD(v4));
  v7 = v6 ^ v5;
  v8 = (v6 << 16) ^ v4;
  v9 = (v8 ^ (v7 >> 2)) & 0x33333333;
  v10 = v9 ^ v8;
  v11 = (4 * v9) ^ v7;
  v12 = (v11 ^ (v10 >> 8)) & 0xFF00FF;
  v13 = v12 ^ v11;
  v14 = (v12 << 8) ^ v10;
  v15 = (v14 ^ (v13 >> 1)) & 0x55555555;
  v16 = __ROR4__(v14 ^ v15, 29);
  v17 = __ROR4__(v13 ^ (2 * v15), 29);
  if ( a3 != 0 )
  {
    v18 = __ROR4__(v16 ^ a2[1], 4);
    v19 = dword_103B17A8[(v16 ^ *a2) >> 26]
        ^ dword_103B18A8[v18 >> 26]
        ^ dword_103B11A8[((v16 ^ *a2) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v16 ^ *(_WORD *)a2) >> 8) >> 2]
        ^ dword_103B15A8[((v16 ^ *a2) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v18 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v18 >> 10]
        ^ dword_103B16A8[(v18 >> 18) & 0x3F]
        ^ v17;
    v20 = __ROR4__(v19 ^ a2[3], 4);
    v21 = dword_103B17A8[((unsigned int)v19 ^ a2[2]) >> 26]
        ^ dword_103B18A8[v20 >> 26]
        ^ dword_103B11A8[(((unsigned int)v19 ^ a2[2]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v19 ^ *((_WORD *)a2 + 4)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v19 ^ a2[2]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v20 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v20 >> 10]
        ^ dword_103B16A8[(v20 >> 18) & 0x3F]
        ^ v16;
    v22 = __ROR4__(v21 ^ a2[5], 4);
    v23 = dword_103B17A8[((unsigned int)v21 ^ a2[4]) >> 26]
        ^ dword_103B18A8[v22 >> 26]
        ^ dword_103B11A8[(((unsigned int)v21 ^ a2[4]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v21 ^ *((_WORD *)a2 + 8)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v21 ^ a2[4]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v22 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v22 >> 10]
        ^ dword_103B16A8[(v22 >> 18) & 0x3F]
        ^ v19;
    v24 = __ROR4__(v23 ^ a2[7], 4);
    v25 = dword_103B17A8[((unsigned int)v23 ^ a2[6]) >> 26]
        ^ dword_103B18A8[v24 >> 26]
        ^ dword_103B11A8[(((unsigned int)v23 ^ a2[6]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v23 ^ *((_WORD *)a2 + 12)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v23 ^ a2[6]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v24 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v24 >> 10]
        ^ dword_103B16A8[(v24 >> 18) & 0x3F]
        ^ v21;
    v26 = __ROR4__(v25 ^ a2[9], 4);
    v27 = dword_103B17A8[((unsigned int)v25 ^ a2[8]) >> 26]
        ^ dword_103B18A8[v26 >> 26]
        ^ dword_103B11A8[(((unsigned int)v25 ^ a2[8]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v25 ^ *((_WORD *)a2 + 16)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v25 ^ a2[8]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v26 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v26 >> 10]
        ^ dword_103B16A8[(v26 >> 18) & 0x3F]
        ^ v23;
    v28 = __ROR4__(v27 ^ a2[11], 4);
    v29 = dword_103B17A8[((unsigned int)v27 ^ a2[10]) >> 26]
        ^ dword_103B18A8[v28 >> 26]
        ^ dword_103B11A8[(((unsigned int)v27 ^ a2[10]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v27 ^ *((_WORD *)a2 + 20)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v27 ^ a2[10]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v28 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v28 >> 10]
        ^ dword_103B16A8[(v28 >> 18) & 0x3F]
        ^ v25;
    v30 = __ROR4__(v29 ^ a2[13], 4);
    v31 = dword_103B17A8[((unsigned int)v29 ^ a2[12]) >> 26]
        ^ dword_103B18A8[v30 >> 26]
        ^ dword_103B11A8[(((unsigned int)v29 ^ a2[12]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v29 ^ *((_WORD *)a2 + 24)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v29 ^ a2[12]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v30 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v30 >> 10]
        ^ dword_103B16A8[(v30 >> 18) & 0x3F]
        ^ v27;
    v32 = __ROR4__(v31 ^ a2[15], 4);
    v33 = dword_103B17A8[((unsigned int)v31 ^ a2[14]) >> 26]
        ^ dword_103B18A8[v32 >> 26]
        ^ dword_103B11A8[(((unsigned int)v31 ^ a2[14]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v31 ^ *((_WORD *)a2 + 28)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v31 ^ a2[14]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v32 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v32 >> 10]
        ^ dword_103B16A8[(v32 >> 18) & 0x3F]
        ^ v29;
    v34 = __ROR4__(v33 ^ a2[17], 4);
    v35 = dword_103B17A8[((unsigned int)v33 ^ a2[16]) >> 26]
        ^ dword_103B18A8[v34 >> 26]
        ^ dword_103B11A8[(((unsigned int)v33 ^ a2[16]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v33 ^ *((_WORD *)a2 + 32)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v33 ^ a2[16]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v34 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v34 >> 10]
        ^ dword_103B16A8[(v34 >> 18) & 0x3F]
        ^ v31;
    v36 = __ROR4__(v35 ^ a2[19], 4);
    v37 = dword_103B17A8[((unsigned int)v35 ^ a2[18]) >> 26]
        ^ dword_103B18A8[v36 >> 26]
        ^ dword_103B11A8[(((unsigned int)v35 ^ a2[18]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v35 ^ *((_WORD *)a2 + 36)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v35 ^ a2[18]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v36 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v36 >> 10]
        ^ dword_103B16A8[(v36 >> 18) & 0x3F]
        ^ v33;
    v38 = __ROR4__(v37 ^ a2[21], 4);
    v39 = dword_103B17A8[((unsigned int)v37 ^ a2[20]) >> 26]
        ^ dword_103B18A8[v38 >> 26]
        ^ dword_103B11A8[(((unsigned int)v37 ^ a2[20]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v37 ^ *((_WORD *)a2 + 40)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v37 ^ a2[20]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v38 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v38 >> 10]
        ^ dword_103B16A8[(v38 >> 18) & 0x3F]
        ^ v35;
    v40 = __ROR4__(v39 ^ a2[23], 4);
    v41 = dword_103B17A8[((unsigned int)v39 ^ a2[22]) >> 26]
        ^ dword_103B18A8[v40 >> 26]
        ^ dword_103B11A8[(((unsigned int)v39 ^ a2[22]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v39 ^ *((_WORD *)a2 + 44)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v39 ^ a2[22]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v40 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v40 >> 10]
        ^ dword_103B16A8[(v40 >> 18) & 0x3F]
        ^ v37;
    v42 = __ROR4__(v41 ^ a2[25], 4);
    v43 = dword_103B17A8[((unsigned int)v41 ^ a2[24]) >> 26]
        ^ dword_103B18A8[v42 >> 26]
        ^ dword_103B11A8[(((unsigned int)v41 ^ a2[24]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v41 ^ *((_WORD *)a2 + 48)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v41 ^ a2[24]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v42 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v42 >> 10]
        ^ dword_103B16A8[(v42 >> 18) & 0x3F]
        ^ v39;
    v44 = __ROR4__(v43 ^ a2[27], 4);
    v45 = dword_103B17A8[((unsigned int)v43 ^ a2[26]) >> 26]
        ^ dword_103B18A8[v44 >> 26]
        ^ dword_103B11A8[(((unsigned int)v43 ^ a2[26]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v43 ^ *((_WORD *)a2 + 52)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v43 ^ a2[26]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v44 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v44 >> 10]
        ^ dword_103B16A8[(v44 >> 18) & 0x3F]
        ^ v41;
    v46 = __ROR4__(v45 ^ a2[29], 4);
    v47 = dword_103B18A8[v46 >> 26]
        ^ dword_103B11A8[(((unsigned int)v45 ^ a2[28]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v45 ^ *((_WORD *)a2 + 56)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v45 ^ a2[28]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v46 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v46 >> 10]
        ^ dword_103B16A8[(v46 >> 18) & 0x3F];
    v48 = a2[31];
    v49 = dword_103B17A8[((unsigned int)v45 ^ a2[28]) >> 26] ^ v47;
    v50 = a2[30];
  }
  else
  {
    v51 = __ROR4__(v16 ^ a2[31], 4);
    v52 = dword_103B17A8[(v16 ^ a2[30]) >> 26]
        ^ dword_103B18A8[v51 >> 26]
        ^ dword_103B11A8[((v16 ^ a2[30]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v16 ^ *((_WORD *)a2 + 60)) >> 8) >> 2]
        ^ dword_103B15A8[((v16 ^ a2[30]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v51 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v51 >> 10]
        ^ dword_103B16A8[(v51 >> 18) & 0x3F]
        ^ v17;
    v53 = __ROR4__(v52 ^ a2[29], 4);
    v54 = dword_103B17A8[((unsigned int)v52 ^ a2[28]) >> 26]
        ^ dword_103B18A8[v53 >> 26]
        ^ dword_103B11A8[(((unsigned int)v52 ^ a2[28]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v52 ^ *((_WORD *)a2 + 56)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v52 ^ a2[28]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v53 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v53 >> 10]
        ^ dword_103B16A8[(v53 >> 18) & 0x3F]
        ^ v16;
    v55 = __ROR4__(v54 ^ a2[27], 4);
    v56 = dword_103B17A8[((unsigned int)v54 ^ a2[26]) >> 26]
        ^ dword_103B18A8[v55 >> 26]
        ^ dword_103B11A8[(((unsigned int)v54 ^ a2[26]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v54 ^ *((_WORD *)a2 + 52)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v54 ^ a2[26]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v55 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v55 >> 10]
        ^ dword_103B16A8[(v55 >> 18) & 0x3F]
        ^ v52;
    v57 = __ROR4__(v56 ^ a2[25], 4);
    v58 = dword_103B17A8[((unsigned int)v56 ^ a2[24]) >> 26]
        ^ dword_103B18A8[v57 >> 26]
        ^ dword_103B11A8[(((unsigned int)v56 ^ a2[24]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v56 ^ *((_WORD *)a2 + 48)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v56 ^ a2[24]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v57 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v57 >> 10]
        ^ dword_103B16A8[(v57 >> 18) & 0x3F]
        ^ v54;
    v59 = __ROR4__(v58 ^ a2[23], 4);
    v60 = dword_103B17A8[((unsigned int)v58 ^ a2[22]) >> 26]
        ^ dword_103B18A8[v59 >> 26]
        ^ dword_103B11A8[(((unsigned int)v58 ^ a2[22]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v58 ^ *((_WORD *)a2 + 44)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v58 ^ a2[22]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v59 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v59 >> 10]
        ^ dword_103B16A8[(v59 >> 18) & 0x3F]
        ^ v56;
    v61 = __ROR4__(v60 ^ a2[21], 4);
    v62 = dword_103B17A8[((unsigned int)v60 ^ a2[20]) >> 26]
        ^ dword_103B18A8[v61 >> 26]
        ^ dword_103B11A8[(((unsigned int)v60 ^ a2[20]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v60 ^ *((_WORD *)a2 + 40)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v60 ^ a2[20]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v61 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v61 >> 10]
        ^ dword_103B16A8[(v61 >> 18) & 0x3F]
        ^ v58;
    v63 = __ROR4__(v62 ^ a2[19], 4);
    v64 = dword_103B17A8[((unsigned int)v62 ^ a2[18]) >> 26]
        ^ dword_103B18A8[v63 >> 26]
        ^ dword_103B11A8[(((unsigned int)v62 ^ a2[18]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v62 ^ *((_WORD *)a2 + 36)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v62 ^ a2[18]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v63 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v63 >> 10]
        ^ dword_103B16A8[(v63 >> 18) & 0x3F]
        ^ v60;
    v65 = __ROR4__(v64 ^ a2[17], 4);
    v66 = dword_103B17A8[((unsigned int)v64 ^ a2[16]) >> 26]
        ^ dword_103B18A8[v65 >> 26]
        ^ dword_103B11A8[(((unsigned int)v64 ^ a2[16]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v64 ^ *((_WORD *)a2 + 32)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v64 ^ a2[16]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v65 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v65 >> 10]
        ^ dword_103B16A8[(v65 >> 18) & 0x3F]
        ^ v62;
    v67 = __ROR4__(v66 ^ a2[15], 4);
    v68 = dword_103B17A8[((unsigned int)v66 ^ a2[14]) >> 26]
        ^ dword_103B18A8[v67 >> 26]
        ^ dword_103B11A8[(((unsigned int)v66 ^ a2[14]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v66 ^ *((_WORD *)a2 + 28)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v66 ^ a2[14]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v67 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v67 >> 10]
        ^ dword_103B16A8[(v67 >> 18) & 0x3F]
        ^ v64;
    v69 = __ROR4__(v68 ^ a2[13], 4);
    v70 = dword_103B17A8[((unsigned int)v68 ^ a2[12]) >> 26]
        ^ dword_103B18A8[v69 >> 26]
        ^ dword_103B11A8[(((unsigned int)v68 ^ a2[12]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v68 ^ *((_WORD *)a2 + 24)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v68 ^ a2[12]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v69 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v69 >> 10]
        ^ dword_103B16A8[(v69 >> 18) & 0x3F]
        ^ v66;
    v71 = __ROR4__(v70 ^ a2[11], 4);
    v72 = dword_103B17A8[((unsigned int)v70 ^ a2[10]) >> 26]
        ^ dword_103B18A8[v71 >> 26]
        ^ dword_103B11A8[(((unsigned int)v70 ^ a2[10]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v70 ^ *((_WORD *)a2 + 20)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v70 ^ a2[10]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v71 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v71 >> 10]
        ^ dword_103B16A8[(v71 >> 18) & 0x3F]
        ^ v68;
    v73 = __ROR4__(v72 ^ a2[9], 4);
    v74 = dword_103B17A8[((unsigned int)v72 ^ a2[8]) >> 26]
        ^ dword_103B18A8[v73 >> 26]
        ^ dword_103B11A8[(((unsigned int)v72 ^ a2[8]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v72 ^ *((_WORD *)a2 + 16)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v72 ^ a2[8]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v73 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v73 >> 10]
        ^ dword_103B16A8[(v73 >> 18) & 0x3F]
        ^ v70;
    v75 = __ROR4__(v74 ^ a2[7], 4);
    v43 = dword_103B17A8[((unsigned int)v74 ^ a2[6]) >> 26]
        ^ dword_103B18A8[v75 >> 26]
        ^ dword_103B11A8[(((unsigned int)v74 ^ a2[6]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v74 ^ *((_WORD *)a2 + 12)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v74 ^ a2[6]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v75 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v75 >> 10]
        ^ dword_103B16A8[(v75 >> 18) & 0x3F]
        ^ v72;
    v76 = __ROR4__(v43 ^ a2[5], 4);
    v45 = dword_103B17A8[((unsigned int)v43 ^ a2[4]) >> 26]
        ^ dword_103B18A8[v76 >> 26]
        ^ dword_103B11A8[(((unsigned int)v43 ^ a2[4]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v43 ^ *((_WORD *)a2 + 8)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v43 ^ a2[4]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v76 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v76 >> 10]
        ^ dword_103B16A8[(v76 >> 18) & 0x3F]
        ^ v74;
    v77 = __ROR4__(v45 ^ a2[3], 4);
    v78 = dword_103B18A8[v77 >> 26]
        ^ dword_103B11A8[(((unsigned int)v45 ^ a2[2]) >> 2) & 0x3F]
        ^ dword_103B13A8[(unsigned __int8)((unsigned __int16)(v45 ^ *((_WORD *)a2 + 4)) >> 8) >> 2]
        ^ dword_103B15A8[(((unsigned int)v45 ^ a2[2]) >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v77 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v77 >> 10]
        ^ dword_103B16A8[(v77 >> 18) & 0x3F];
    v48 = a2[1];
    v49 = dword_103B17A8[((unsigned int)v45 ^ a2[2]) >> 26] ^ v78;
    v50 = *a2;
  }
  v79 = v49 ^ v43;
  v80 = __ROR4__(v79 ^ v48, 4);
  v81 = v79 ^ v50;
  v82 = __ROR4__(v79, 3);
  v83 = __ROR4__(
          dword_103B17A8[v81 >> 26]
        ^ dword_103B18A8[v80 >> 26]
        ^ dword_103B11A8[(unsigned __int8)v81 >> 2]
        ^ dword_103B13A8[(unsigned __int16)v81 >> 10]
        ^ dword_103B15A8[(v81 >> 18) & 0x3F]
        ^ dword_103B12A8[(unsigned __int8)v80 >> 2]
        ^ dword_103B14A8[(unsigned __int16)v80 >> 10]
        ^ dword_103B16A8[(v80 >> 18) & 0x3F]
        ^ v45,
          3);
  v84 = (v82 ^ (v83 >> 1)) & 0x55555555;
  v85 = v84 ^ v82;
  v86 = (2 * v84) ^ v83;
  v87 = (v86 ^ (v85 >> 8)) & 0xFF00FF;
  v88 = v87 ^ v86;
  v89 = (v87 << 8) ^ v85;
  v90 = (v89 ^ (v88 >> 2)) & 0x33333333;
  v91 = v90 ^ v89;
  v92 = (4 * v90) ^ v88;
  v93 = (unsigned __int16)(v92 ^ HIWORD(v91));
  v94 = v93 ^ v92;
  v95 = (v93 << 16) ^ v91;
  v96 = (v95 ^ (v94 >> 4)) & 0xF0F0F0F;
  v97 = v94 ^ (16 * v96);
  result = v95 ^ v96;
  *a1 = result;
  a1[1] = v97;
  return result;
}
