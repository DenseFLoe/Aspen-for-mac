unsigned int __cdecl sub_101C60C0(unsigned __int8 *a1, _BYTE *a2, int a3)
{
  int v5; // ebx
  int v6; // edx
  unsigned int v7; // ecx
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  int v13; // edx
  int v14; // esi
  int v15; // ecx
  int v16; // edx
  int v17; // ebp
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  int v24; // ebp
  unsigned int v25; // ebx
  int v26; // esi
  unsigned int v27; // ebx
  int v28; // ecx
  unsigned int v29; // ebx
  int v30; // eax
  int v31; // ebx
  int v32; // ebp
  unsigned int v33; // ebx
  int v34; // esi
  unsigned int v35; // ebx
  int v36; // ecx
  unsigned int v37; // ebx
  int v38; // eax
  int v39; // ebx
  int v40; // ebp
  unsigned int v41; // ebx
  int v42; // esi
  unsigned int v43; // ebx
  int v44; // ecx
  unsigned int v45; // ebx
  int v46; // eax
  int v47; // ebx
  int v48; // ebp
  unsigned int v49; // ebx
  int v50; // esi
  unsigned int v51; // ebx
  int v52; // ecx
  unsigned int v53; // ebx
  int v54; // eax
  int v55; // ebx
  int v56; // ebp
  unsigned int v57; // ebx
  unsigned int v58; // ebx
  int v59; // ecx
  unsigned int v60; // ebx
  int v61; // ecx
  unsigned int v62; // ebx
  int v63; // esi
  int v64; // ebp
  unsigned int v65; // ecx
  int v66; // edx
  unsigned int v67; // ebx
  int v68; // ecx
  int v69; // ecx
  int v70; // eax
  unsigned int v71; // ecx
  int v72; // edx
  int v73; // esi
  int v74; // ecx
  int v75; // edx
  int v76; // edx
  int v78; // [esp+10h] [ebp-8h]
  int v79; // [esp+10h] [ebp-8h]
  int v80; // [esp+10h] [ebp-8h]
  int v81; // [esp+10h] [ebp-8h]
  int v82; // [esp+10h] [ebp-8h]
  int v83; // [esp+10h] [ebp-8h]
  int v84; // [esp+14h] [ebp-4h]
  int v85; // [esp+1Ch] [ebp+4h]
  int v86; // [esp+1Ch] [ebp+4h]
  int v87; // [esp+1Ch] [ebp+4h]
  int v88; // [esp+24h] [ebp+Ch]
  int v89; // [esp+24h] [ebp+Ch]

  v5 = a1[11] | ((a1[10] | ((a1[9] | (a1[8] << 8)) << 8)) << 8);
  v6 = a1[15] | ((a1[14] | ((a1[13] | (a1[12] << 8)) << 8)) << 8);
  v85 = a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8);
  v7 = v85 ^ v5 ^ v6 ^ *(_DWORD *)a3;
  v84 = v6;
  v78 = v5;
  v8 = (unsigned __int8)byte_103B7568[(unsigned __int8)v7]
     | (((unsigned __int8)byte_103B7568[BYTE1(v7)]
       | (((unsigned __int8)byte_103B7568[BYTE2(v7)] | ((unsigned __int8)byte_103B7568[HIBYTE(v7)] << 8)) << 8)) << 8);
  v9 = v8
     ^ (a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8))
     ^ __ROL4__(v8, 2)
     ^ __ROR4__(v8, 8)
     ^ __ROL4__(v8, 10)
     ^ __ROR4__(v8, 14);
  v10 = v9 ^ v78 ^ v84 ^ *(_DWORD *)(a3 + 4);
  v88 = v9;
  v11 = (unsigned __int8)byte_103B7568[(unsigned __int8)v10]
      | (((unsigned __int8)byte_103B7568[BYTE1(v10)]
        | (((unsigned __int8)byte_103B7568[BYTE2(v10)] | ((unsigned __int8)byte_103B7568[HIBYTE(v10)] << 8)) << 8)) << 8);
  v86 = v11 ^ __ROL4__(v11, 2) ^ __ROR4__(v11, 8) ^ __ROL4__(v11, 10) ^ __ROR4__(v11, 14) ^ v85;
  v12 = v9 ^ v86 ^ v84 ^ *(_DWORD *)(a3 + 8);
  v13 = (unsigned __int8)byte_103B7568[(unsigned __int8)v12]
      | (((unsigned __int8)byte_103B7568[BYTE1(v12)]
        | (((unsigned __int8)byte_103B7568[BYTE2(v12)] | ((unsigned __int8)byte_103B7568[HIBYTE(v12)] << 8)) << 8)) << 8);
  v14 = v13 ^ __ROL4__(v13, 2) ^ __ROR4__(v13, 8) ^ __ROL4__(v13, 10) ^ __ROR4__(v13, 14) ^ v78;
  v15 = v86 ^ v14 ^ *(_DWORD *)(a3 + 12);
  v16 = (unsigned __int8)byte_103B7568[(unsigned __int8)(v9 ^ v15)]
      | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v9 ^ v15) >> 8]
        | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v9 ^ (unsigned int)v15) >> 16)]
          | ((unsigned __int8)byte_103B7568[(v9 ^ (unsigned int)v15) >> 24] << 8)) << 8)) << 8);
  v17 = v16 ^ __ROL4__(v16, 2) ^ __ROR4__(v16, 8) ^ __ROL4__(v16, 10) ^ __ROR4__(v16, 14) ^ v84;
  v18 = v86 ^ v14 ^ v17 ^ *(_DWORD *)(a3 + 16);
  v19 = dword_103B7668[HIBYTE(v18)]
      ^ __ROR4__(dword_103B7668[BYTE2(v18)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v18)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v18], 8);
  v20 = v19 ^ v88 ^ v14 ^ v17 ^ *(_DWORD *)(a3 + 20);
  v21 = dword_103B7668[HIBYTE(v20)]
      ^ __ROR4__(dword_103B7668[BYTE2(v20)], 8)
      ^ __ROL4__(
          dword_103B7668[(unsigned __int8)((unsigned __int16)(v19 ^ v88 ^ v14 ^ v17 ^ *(_WORD *)(a3 + 20)) >> 8)],
          16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v20], 8)
      ^ v86;
  v22 = v19 ^ v88 ^ v21 ^ v17 ^ *(_DWORD *)(a3 + 24);
  v79 = dword_103B7668[HIBYTE(v22)]
      ^ __ROR4__(dword_103B7668[BYTE2(v22)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v22)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v22], 8)
      ^ v14;
  v23 = v19 ^ v88 ^ v21 ^ v79 ^ *(_DWORD *)(a3 + 28);
  v24 = dword_103B7668[HIBYTE(v23)]
      ^ __ROR4__(dword_103B7668[BYTE2(v23)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v23)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v23], 8)
      ^ v17;
  v25 = v21 ^ v79 ^ v24 ^ *(_DWORD *)(a3 + 32);
  v26 = dword_103B7668[HIBYTE(v25)]
      ^ __ROR4__(dword_103B7668[BYTE2(v25)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v21 ^ v79 ^ v24 ^ *(_WORD *)(a3 + 32)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v25], 8)
      ^ v19
      ^ v88;
  v27 = v26 ^ v79 ^ v24 ^ *(_DWORD *)(a3 + 36);
  v28 = dword_103B7668[HIBYTE(v27)]
      ^ __ROR4__(dword_103B7668[BYTE2(v27)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v26 ^ v79 ^ v24 ^ *(_WORD *)(a3 + 36)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v27], 8)
      ^ v21;
  v29 = v26 ^ v28 ^ v24 ^ *(_DWORD *)(a3 + 40);
  v30 = dword_103B7668[HIBYTE(v29)]
      ^ __ROR4__(dword_103B7668[BYTE2(v29)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v29)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v29], 8);
  v31 = v28 ^ v30 ^ v79 ^ *(_DWORD *)(a3 + 44);
  v80 = v30 ^ v79;
  v32 = dword_103B7668[(v26 ^ (unsigned int)v31) >> 24]
      ^ __ROR4__(dword_103B7668[(unsigned __int8)((v26 ^ (unsigned int)v31) >> 16)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v26 ^ v31) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)(v26 ^ v31)], 8)
      ^ v24;
  v33 = v28 ^ v80 ^ v32 ^ *(_DWORD *)(a3 + 48);
  v34 = dword_103B7668[HIBYTE(v33)]
      ^ __ROR4__(dword_103B7668[BYTE2(v33)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v28 ^ v80 ^ v32 ^ *(_WORD *)(a3 + 48)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v33], 8)
      ^ v26;
  v35 = v34 ^ v80 ^ v32 ^ *(_DWORD *)(a3 + 52);
  v36 = dword_103B7668[HIBYTE(v35)]
      ^ __ROR4__(dword_103B7668[BYTE2(v35)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v34 ^ v80 ^ v32 ^ *(_WORD *)(a3 + 52)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v35], 8)
      ^ v28;
  v37 = v34 ^ v36 ^ v32 ^ *(_DWORD *)(a3 + 56);
  v38 = dword_103B7668[HIBYTE(v37)]
      ^ __ROR4__(dword_103B7668[BYTE2(v37)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v37)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v37], 8);
  v39 = v36 ^ v38 ^ v80 ^ *(_DWORD *)(a3 + 60);
  v81 = v38 ^ v80;
  v40 = dword_103B7668[(v34 ^ (unsigned int)v39) >> 24]
      ^ __ROR4__(dword_103B7668[(unsigned __int8)((v34 ^ (unsigned int)v39) >> 16)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v34 ^ v39) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)(v34 ^ v39)], 8)
      ^ v32;
  v41 = v36 ^ v81 ^ v40 ^ *(_DWORD *)(a3 + 64);
  v42 = dword_103B7668[HIBYTE(v41)]
      ^ __ROR4__(dword_103B7668[BYTE2(v41)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v36 ^ v81 ^ v40 ^ *(_WORD *)(a3 + 64)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v41], 8)
      ^ v34;
  v43 = v42 ^ v81 ^ v40 ^ *(_DWORD *)(a3 + 68);
  v44 = dword_103B7668[HIBYTE(v43)]
      ^ __ROR4__(dword_103B7668[BYTE2(v43)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v42 ^ v81 ^ v40 ^ *(_WORD *)(a3 + 68)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v43], 8)
      ^ v36;
  v45 = v42 ^ v44 ^ v40 ^ *(_DWORD *)(a3 + 72);
  v46 = dword_103B7668[HIBYTE(v45)]
      ^ __ROR4__(dword_103B7668[BYTE2(v45)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v45)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v45], 8);
  v47 = v44 ^ v46 ^ v81 ^ *(_DWORD *)(a3 + 76);
  v82 = v46 ^ v81;
  v48 = dword_103B7668[(v42 ^ (unsigned int)v47) >> 24]
      ^ __ROR4__(dword_103B7668[(unsigned __int8)((v42 ^ (unsigned int)v47) >> 16)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v42 ^ v47) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)(v42 ^ v47)], 8)
      ^ v40;
  v49 = v44 ^ v82 ^ v48 ^ *(_DWORD *)(a3 + 80);
  v50 = dword_103B7668[HIBYTE(v49)]
      ^ __ROR4__(dword_103B7668[BYTE2(v49)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v44 ^ v82 ^ v48 ^ *(_WORD *)(a3 + 80)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v49], 8)
      ^ v42;
  v51 = v50 ^ v82 ^ v48 ^ *(_DWORD *)(a3 + 84);
  v52 = dword_103B7668[HIBYTE(v51)]
      ^ __ROR4__(dword_103B7668[BYTE2(v51)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v50 ^ v82 ^ v48 ^ *(_WORD *)(a3 + 84)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v51], 8)
      ^ v44;
  v53 = v50 ^ v52 ^ v48 ^ *(_DWORD *)(a3 + 88);
  v54 = dword_103B7668[HIBYTE(v53)]
      ^ __ROR4__(dword_103B7668[BYTE2(v53)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v53)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v53], 8);
  v55 = v52 ^ v54 ^ v82 ^ *(_DWORD *)(a3 + 92);
  v83 = v54 ^ v82;
  v56 = dword_103B7668[(v50 ^ (unsigned int)v55) >> 24]
      ^ __ROR4__(dword_103B7668[(unsigned __int8)((v50 ^ (unsigned int)v55) >> 16)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v50 ^ v55) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)(v50 ^ v55)], 8)
      ^ v48;
  v57 = v52 ^ v83 ^ v56 ^ *(_DWORD *)(a3 + 96);
  v89 = dword_103B7668[HIBYTE(v57)]
      ^ __ROR4__(dword_103B7668[BYTE2(v57)], 8)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)((unsigned __int16)(v52 ^ v83 ^ v56 ^ *(_WORD *)(a3 + 96)) >> 8)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v57], 8)
      ^ v50;
  v58 = v89 ^ v83 ^ v56 ^ *(_DWORD *)(a3 + 100);
  v59 = dword_103B7668[HIBYTE(v58)]
      ^ __ROR4__(dword_103B7668[BYTE2(v58)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v58)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v58], 8)
      ^ v52;
  v60 = v89 ^ v59 ^ v56 ^ *(_DWORD *)(a3 + 104);
  v87 = v59;
  v61 = dword_103B7668[HIBYTE(v60)]
      ^ __ROR4__(dword_103B7668[BYTE2(v60)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v60)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v60], 8)
      ^ v83;
  v62 = v89 ^ v87 ^ v61 ^ *(_DWORD *)(a3 + 108);
  v63 = v61;
  v64 = dword_103B7668[HIBYTE(v62)]
      ^ __ROR4__(dword_103B7668[BYTE2(v62)], 8)
      ^ __ROL4__(dword_103B7668[BYTE1(v62)], 16)
      ^ __ROL4__(dword_103B7668[(unsigned __int8)v62], 8)
      ^ v56;
  v65 = v87 ^ v61 ^ v64 ^ *(_DWORD *)(a3 + 112);
  v66 = (unsigned __int8)byte_103B7568[(unsigned __int8)v65]
      | (((unsigned __int8)byte_103B7568[BYTE1(v65)]
        | (((unsigned __int8)byte_103B7568[BYTE2(v65)] | ((unsigned __int8)byte_103B7568[HIBYTE(v65)] << 8)) << 8)) << 8);
  v67 = v66 ^ __ROL4__(v66, 2) ^ __ROR4__(v66, 8) ^ __ROL4__(v66, 10) ^ __ROR4__(v66, 14) ^ v89;
  v68 = __ROL4__(
          (unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v63 ^ v64 ^ *(_BYTE *)(a3 + 116))]
        | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v63 ^ v64 ^ *(_WORD *)(a3 + 116)) >> 8]
          | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 16)]
            | ((unsigned __int8)byte_103B7568[(v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 24] << 8)) << 8)) << 8),
          10)
      ^ __ROR4__(
          (unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v63 ^ v64 ^ *(_BYTE *)(a3 + 116))]
        | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v63 ^ v64 ^ *(_WORD *)(a3 + 116)) >> 8]
          | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 16)]
            | ((unsigned __int8)byte_103B7568[(v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 24] << 8)) << 8)) << 8),
          14);
  v69 = __ROR4__(
          (unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v63 ^ v64 ^ *(_BYTE *)(a3 + 116))]
        | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v63 ^ v64 ^ *(_WORD *)(a3 + 116)) >> 8]
          | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 16)]
            | ((unsigned __int8)byte_103B7568[(v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 24] << 8)) << 8)) << 8),
          8)
      ^ v68;
  v70 = ((unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v63 ^ v64 ^ *(_BYTE *)(a3 + 116))]
       | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v63 ^ v64 ^ *(_WORD *)(a3 + 116)) >> 8]
         | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 16)]
           | ((unsigned __int8)byte_103B7568[(v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 24] << 8)) << 8)) << 8))
      ^ __ROL4__(
          (unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v63 ^ v64 ^ *(_BYTE *)(a3 + 116))]
        | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v63 ^ v64 ^ *(_WORD *)(a3 + 116)) >> 8]
          | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 16)]
            | ((unsigned __int8)byte_103B7568[(v67 ^ v63 ^ v64 ^ *(_DWORD *)(a3 + 116)) >> 24] << 8)) << 8)) << 8),
          2)
      ^ v69
      ^ v87;
  v71 = v67 ^ v70 ^ v64 ^ *(_DWORD *)(a3 + 120);
  v72 = (unsigned __int8)byte_103B7568[(unsigned __int8)v71]
      | (((unsigned __int8)byte_103B7568[BYTE1(v71)]
        | (((unsigned __int8)byte_103B7568[BYTE2(v71)] | ((unsigned __int8)byte_103B7568[HIBYTE(v71)] << 8)) << 8)) << 8);
  v73 = v72 ^ __ROL4__(v72, 2) ^ __ROR4__(v72, 8) ^ __ROL4__(v72, 10) ^ __ROR4__(v72, 14) ^ v63;
  v74 = v70 ^ v73 ^ *(_DWORD *)(a3 + 124);
  v75 = (unsigned __int8)byte_103B7568[(unsigned __int8)(v67 ^ v74)]
      | (((unsigned __int8)byte_103B7568[(unsigned __int16)(v67 ^ v74) >> 8]
        | (((unsigned __int8)byte_103B7568[(unsigned __int8)((v67 ^ v74) >> 16)]
          | ((unsigned __int8)byte_103B7568[(v67 ^ v74) >> 24] << 8)) << 8)) << 8);
  v76 = v75 ^ __ROL4__(v75, 2) ^ __ROR4__(v75, 8) ^ __ROL4__(v75, 10) ^ __ROR4__(v75, 14) ^ v64;
  *a2 = HIBYTE(v76);
  a2[3] = v76;
  a2[1] = BYTE2(v76);
  a2[2] = BYTE1(v76);
  a2[4] = HIBYTE(v73);
  a2[5] = BYTE2(v73);
  a2[7] = v73;
  a2[6] = BYTE1(v73);
  a2[8] = HIBYTE(v70);
  a2[9] = BYTE2(v70);
  a2[10] = BYTE1(v70);
  a2[11] = v70;
  a2[12] = HIBYTE(v67);
  a2[13] = BYTE2(v67);
  a2[15] = v67;
  a2[14] = BYTE1(v67);
  return v67 >> 8;
}
