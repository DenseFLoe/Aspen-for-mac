unsigned int __cdecl sub_101C3BE0(unsigned __int8 *a1, _BYTE *a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // edx
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // ecx
  int v10; // ebp
  int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // ebx
  int v14; // edx
  int v15; // ecx
  int v16; // ebx
  int v17; // edx
  int v18; // ecx
  int v19; // esi
  int v20; // ebp
  int v21; // ebx
  unsigned int v22; // edx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // ebx
  int v27; // edx
  int v28; // ecx
  int v29; // esi
  int v30; // ebp
  int v31; // ebx
  int v32; // edx
  int v33; // ecx
  int v34; // edx
  int v35; // ebx
  int v36; // edx
  int v37; // ecx
  int v38; // esi
  int v39; // ebp
  int v40; // ebx
  int v41; // edx
  int v42; // ecx
  int v43; // edx
  int v44; // ebx
  int v45; // eax
  unsigned int v46; // ecx
  int v47; // edx
  int v48; // ecx
  int v49; // esi
  int v50; // ebp
  int v51; // ebx
  int v52; // edx
  int v53; // ecx
  int v54; // edx
  int v55; // ebx
  int v56; // edx
  int v57; // ecx
  int v58; // esi
  int v59; // ebp
  int v60; // ebx
  int v61; // edx
  int v62; // ecx
  int v63; // edx
  int v64; // ebx
  int v65; // edx
  int v66; // ecx
  int v67; // esi
  int v68; // ebp
  int v69; // ebx
  int v70; // edx
  int v71; // ecx
  int v72; // edx
  int v73; // ebx
  unsigned int v74; // edx
  int v75; // edx
  int v76; // ecx
  int v77; // ebp
  int v78; // ebx
  int v79; // edx
  int v80; // ecx
  int v81; // ebx
  int v83; // [esp+10h] [ebp-Ch]
  int v84; // [esp+10h] [ebp-Ch]
  int v85; // [esp+10h] [ebp-Ch]
  int v86; // [esp+10h] [ebp-Ch]
  int v87; // [esp+10h] [ebp-Ch]
  int v88; // [esp+10h] [ebp-Ch]
  int v89; // [esp+10h] [ebp-Ch]
  int v90; // [esp+14h] [ebp-8h]
  unsigned int v91; // [esp+14h] [ebp-8h]
  int v92; // [esp+18h] [ebp-4h]
  int v93; // [esp+20h] [ebp+4h]
  int v94; // [esp+20h] [ebp+4h]
  int v95; // [esp+20h] [ebp+4h]
  int v96; // [esp+20h] [ebp+4h]
  int v97; // [esp+20h] [ebp+4h]
  int v98; // [esp+20h] [ebp+4h]
  int v99; // [esp+20h] [ebp+4h]
  int v100; // [esp+28h] [ebp+Ch]
  int v101; // [esp+28h] [ebp+Ch]
  int v102; // [esp+28h] [ebp+Ch]
  int v103; // [esp+28h] [ebp+Ch]
  int v104; // [esp+28h] [ebp+Ch]
  int v105; // [esp+28h] [ebp+Ch]
  int v106; // [esp+28h] [ebp+Ch]
  int v107; // [esp+28h] [ebp+Ch]
  int v108; // [esp+28h] [ebp+Ch]
  int v109; // [esp+28h] [ebp+Ch]
  int v110; // [esp+28h] [ebp+Ch]
  int v111; // [esp+28h] [ebp+Ch]
  int v112; // [esp+28h] [ebp+Ch]
  int v113; // [esp+28h] [ebp+Ch]
  int v114; // [esp+28h] [ebp+Ch]

  v5 = (a1[11] | ((a1[10] | ((a1[9] | (a1[8] << 8)) << 8)) << 8)) ^ *(_DWORD *)a3;
  v6 = (a1[15] | ((a1[14] | ((a1[13] | (a1[12] << 8)) << 8)) << 8)) ^ v5 ^ *(_DWORD *)(a3 + 4);
  v83 = a1[15] | ((a1[14] | ((a1[13] | (a1[12] << 8)) << 8)) << 8);
  v7 = (dword_103B6568[(unsigned __int8)v6]
      ^ dword_103B6968[BYTE1(v6)]
      ^ dword_103B6D68[BYTE2(v6)]
      ^ dword_103B7168[HIBYTE(v6)])
     + v5;
  v100 = dword_103B6568[(unsigned __int8)v6]
       ^ dword_103B6968[BYTE1(v6)]
       ^ dword_103B6D68[BYTE2(v6)]
       ^ dword_103B7168[HIBYTE(v6)];
  v8 = dword_103B6568[(unsigned __int8)v7]
     ^ dword_103B6968[BYTE1(v7)]
     ^ dword_103B6D68[BYTE2(v7)]
     ^ dword_103B7168[HIBYTE(v7)];
  v9 = dword_103B6568[(unsigned __int8)(v8 + v100)]
     ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v8 + v100) >> 8)]
     ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v8 + v100) >> 16)]
     ^ dword_103B7168[(unsigned int)(v8 + v100) >> 24];
  v10 = (v9 + v8) ^ (a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8));
  v90 = v9 ^ (a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8));
  v11 = v10 ^ *(_DWORD *)(a3 + 8);
  v12 = v90 ^ v11 ^ *(_DWORD *)(a3 + 12);
  v13 = (dword_103B6568[(unsigned __int8)v12]
       ^ dword_103B6968[BYTE1(v12)]
       ^ dword_103B6D68[BYTE2(v12)]
       ^ dword_103B7168[HIBYTE(v12)])
      + v11;
  v101 = dword_103B6568[(unsigned __int8)v12]
       ^ dword_103B6968[BYTE1(v12)]
       ^ dword_103B6D68[BYTE2(v12)]
       ^ dword_103B7168[HIBYTE(v12)];
  v14 = dword_103B6568[(unsigned __int8)v13]
      ^ dword_103B6968[BYTE1(v13)]
      ^ dword_103B6D68[BYTE2(v13)]
      ^ dword_103B7168[HIBYTE(v13)];
  v15 = dword_103B6568[(unsigned __int8)(v14 + v101)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v14 + v101) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v14 + v101) >> 16)]
      ^ dword_103B7168[(unsigned int)(v14 + v101) >> 24];
  v93 = (v15 + v14) ^ (a1[11] | ((a1[10] | ((a1[9] | (a1[8] << 8)) << 8)) << 8));
  v84 = v15 ^ v83;
  v16 = v93 ^ *(_DWORD *)(a3 + 16);
  v102 = dword_103B6568[(unsigned __int8)(v84 ^ v16 ^ *(_BYTE *)(a3 + 20))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v84 ^ v16 ^ *(_WORD *)(a3 + 20)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v84 ^ (unsigned int)v16 ^ *(_DWORD *)(a3 + 20)) >> 16)]
       ^ dword_103B7168[(v84 ^ (unsigned int)v16 ^ *(_DWORD *)(a3 + 20)) >> 24];
  v17 = dword_103B6568[(unsigned __int8)(v102 + v16)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v102 + v16) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v102 + v16) >> 16)]
      ^ dword_103B7168[(unsigned int)(v102 + v16) >> 24];
  v18 = dword_103B6568[(unsigned __int8)(v17 + v102)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v17 + v102) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v17 + v102) >> 16)]
      ^ dword_103B7168[(unsigned int)(v17 + v102) >> 24];
  v19 = v18 ^ v90;
  v20 = (v18 + v17) ^ v10;
  v21 = v20 ^ *(_DWORD *)(a3 + 24);
  v22 = v18 ^ v90 ^ v21 ^ *(_DWORD *)(a3 + 28);
  v103 = dword_103B6568[(unsigned __int8)v22]
       ^ dword_103B6968[BYTE1(v22)]
       ^ dword_103B6D68[BYTE2(v22)]
       ^ dword_103B7168[HIBYTE(v22)];
  v23 = dword_103B6568[(unsigned __int8)(v103 + v21)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v103 + v21) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v103 + v21) >> 16)]
      ^ dword_103B7168[(unsigned int)(v103 + v21) >> 24];
  v24 = dword_103B6568[(unsigned __int8)(v23 + v103)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v23 + v103) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v23 + v103) >> 16)]
      ^ dword_103B7168[(unsigned int)(v23 + v103) >> 24];
  v25 = (v24 + v23) ^ v93;
  v85 = v24 ^ v84;
  v26 = v25 ^ *(_DWORD *)(a3 + 32);
  v94 = v25;
  v104 = dword_103B6568[(unsigned __int8)(v85 ^ v26 ^ *(_BYTE *)(a3 + 36))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v85 ^ v26 ^ *(_WORD *)(a3 + 36)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v85 ^ (unsigned int)v26 ^ *(_DWORD *)(a3 + 36)) >> 16)]
       ^ dword_103B7168[(v85 ^ (unsigned int)v26 ^ *(_DWORD *)(a3 + 36)) >> 24];
  v27 = dword_103B6568[(unsigned __int8)(v104 + v26)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v104 + v26) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v104 + v26) >> 16)]
      ^ dword_103B7168[(unsigned int)(v104 + v26) >> 24];
  v28 = dword_103B6568[(unsigned __int8)(v27 + v104)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v27 + v104) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v27 + v104) >> 16)]
      ^ dword_103B7168[(unsigned int)(v27 + v104) >> 24];
  v29 = v28 ^ v19;
  v30 = (v28 + v27) ^ v20;
  v31 = v30 ^ *(_DWORD *)(a3 + 40);
  v105 = dword_103B6568[(unsigned __int8)(v29 ^ v31 ^ *(_BYTE *)(a3 + 44))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v29 ^ v31 ^ *(_WORD *)(a3 + 44)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v29 ^ (unsigned int)v31 ^ *(_DWORD *)(a3 + 44)) >> 16)]
       ^ dword_103B7168[(v29 ^ (unsigned int)v31 ^ *(_DWORD *)(a3 + 44)) >> 24];
  v32 = dword_103B6568[(unsigned __int8)(v105 + v31)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v105 + v31) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v105 + v31) >> 16)]
      ^ dword_103B7168[(unsigned int)(v105 + v31) >> 24];
  v33 = dword_103B6568[(unsigned __int8)(v32 + v105)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v32 + v105) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v32 + v105) >> 16)]
      ^ dword_103B7168[(unsigned int)(v32 + v105) >> 24];
  v34 = (v33 + v32) ^ v94;
  v86 = v33 ^ v85;
  v35 = v34 ^ *(_DWORD *)(a3 + 48);
  v95 = v34;
  v106 = dword_103B6568[(unsigned __int8)(v86 ^ v35 ^ *(_BYTE *)(a3 + 52))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v86 ^ v35 ^ *(_WORD *)(a3 + 52)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v86 ^ (unsigned int)v35 ^ *(_DWORD *)(a3 + 52)) >> 16)]
       ^ dword_103B7168[(v86 ^ (unsigned int)v35 ^ *(_DWORD *)(a3 + 52)) >> 24];
  v36 = dword_103B6568[(unsigned __int8)(v106 + v35)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v106 + v35) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v106 + v35) >> 16)]
      ^ dword_103B7168[(unsigned int)(v106 + v35) >> 24];
  v37 = dword_103B6568[(unsigned __int8)(v36 + v106)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v36 + v106) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v36 + v106) >> 16)]
      ^ dword_103B7168[(unsigned int)(v36 + v106) >> 24];
  v38 = v37 ^ v29;
  v39 = (v37 + v36) ^ v30;
  v40 = v39 ^ *(_DWORD *)(a3 + 56);
  v107 = dword_103B6568[(unsigned __int8)(v38 ^ v40 ^ *(_BYTE *)(a3 + 60))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v38 ^ v40 ^ *(_WORD *)(a3 + 60)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v38 ^ (unsigned int)v40 ^ *(_DWORD *)(a3 + 60)) >> 16)]
       ^ dword_103B7168[(v38 ^ (unsigned int)v40 ^ *(_DWORD *)(a3 + 60)) >> 24];
  v41 = dword_103B6568[(unsigned __int8)(v107 + v40)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v107 + v40) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v107 + v40) >> 16)]
      ^ dword_103B7168[(unsigned int)(v107 + v40) >> 24];
  v42 = dword_103B6568[(unsigned __int8)(v41 + v107)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v41 + v107) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v41 + v107) >> 16)]
      ^ dword_103B7168[(unsigned int)(v41 + v107) >> 24];
  v43 = (v42 + v41) ^ v95;
  v44 = v43 ^ *(_DWORD *)(a3 + 64);
  v96 = v43;
  v45 = v42 ^ v86;
  v46 = v42 ^ v86 ^ v44 ^ *(_DWORD *)(a3 + 68);
  v108 = dword_103B6568[(unsigned __int8)v46]
       ^ dword_103B6968[BYTE1(v46)]
       ^ dword_103B6D68[BYTE2(v46)]
       ^ dword_103B7168[HIBYTE(v46)];
  v47 = dword_103B6568[(unsigned __int8)(v108 + v44)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v108 + v44) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v108 + v44) >> 16)]
      ^ dword_103B7168[(unsigned int)(v108 + v44) >> 24];
  v48 = dword_103B6568[(unsigned __int8)(v47 + v108)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v47 + v108) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v47 + v108) >> 16)]
      ^ dword_103B7168[(unsigned int)(v47 + v108) >> 24];
  v49 = v48 ^ v38;
  v50 = (v48 + v47) ^ v39;
  v51 = v50 ^ *(_DWORD *)(a3 + 72);
  v109 = dword_103B6568[(unsigned __int8)(v49 ^ v51 ^ *(_BYTE *)(a3 + 76))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v49 ^ v51 ^ *(_WORD *)(a3 + 76)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v49 ^ (unsigned int)v51 ^ *(_DWORD *)(a3 + 76)) >> 16)]
       ^ dword_103B7168[(v49 ^ (unsigned int)v51 ^ *(_DWORD *)(a3 + 76)) >> 24];
  v52 = dword_103B6568[(unsigned __int8)(v109 + v51)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v109 + v51) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v109 + v51) >> 16)]
      ^ dword_103B7168[(unsigned int)(v109 + v51) >> 24];
  v53 = dword_103B6568[(unsigned __int8)(v52 + v109)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v52 + v109) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v52 + v109) >> 16)]
      ^ dword_103B7168[(unsigned int)(v52 + v109) >> 24];
  v54 = (v53 + v52) ^ v96;
  v87 = v53 ^ v45;
  v55 = v54 ^ *(_DWORD *)(a3 + 80);
  v97 = v54;
  v110 = dword_103B6568[(unsigned __int8)(v87 ^ v55 ^ *(_BYTE *)(a3 + 84))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v87 ^ v55 ^ *(_WORD *)(a3 + 84)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v87 ^ (unsigned int)v55 ^ *(_DWORD *)(a3 + 84)) >> 16)]
       ^ dword_103B7168[(v87 ^ (unsigned int)v55 ^ *(_DWORD *)(a3 + 84)) >> 24];
  v56 = dword_103B6568[(unsigned __int8)(v110 + v55)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v110 + v55) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v110 + v55) >> 16)]
      ^ dword_103B7168[(unsigned int)(v110 + v55) >> 24];
  v57 = dword_103B6568[(unsigned __int8)(v56 + v110)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v56 + v110) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v56 + v110) >> 16)]
      ^ dword_103B7168[(unsigned int)(v56 + v110) >> 24];
  v58 = v57 ^ v49;
  v59 = (v57 + v56) ^ v50;
  v60 = v59 ^ *(_DWORD *)(a3 + 88);
  v111 = dword_103B6568[(unsigned __int8)(v58 ^ v60 ^ *(_BYTE *)(a3 + 92))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v58 ^ v60 ^ *(_WORD *)(a3 + 92)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v58 ^ (unsigned int)v60 ^ *(_DWORD *)(a3 + 92)) >> 16)]
       ^ dword_103B7168[(v58 ^ (unsigned int)v60 ^ *(_DWORD *)(a3 + 92)) >> 24];
  v61 = dword_103B6568[(unsigned __int8)(v111 + v60)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v111 + v60) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v111 + v60) >> 16)]
      ^ dword_103B7168[(unsigned int)(v111 + v60) >> 24];
  v62 = dword_103B6568[(unsigned __int8)(v61 + v111)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v61 + v111) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v61 + v111) >> 16)]
      ^ dword_103B7168[(unsigned int)(v61 + v111) >> 24];
  v63 = (v62 + v61) ^ v97;
  v64 = v63 ^ *(_DWORD *)(a3 + 96);
  v88 = v62 ^ v87;
  v98 = v63;
  v112 = dword_103B6568[(unsigned __int8)(v88 ^ v64 ^ *(_BYTE *)(a3 + 100))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v88 ^ v64 ^ *(_WORD *)(a3 + 100)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v88 ^ (unsigned int)v64 ^ *(_DWORD *)(a3 + 100)) >> 16)]
       ^ dword_103B7168[(v88 ^ (unsigned int)v64 ^ *(_DWORD *)(a3 + 100)) >> 24];
  v65 = dword_103B6568[(unsigned __int8)(v112 + v64)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v112 + v64) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v112 + v64) >> 16)]
      ^ dword_103B7168[(unsigned int)(v112 + v64) >> 24];
  v66 = dword_103B6568[(unsigned __int8)(v65 + v112)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v65 + v112) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v65 + v112) >> 16)]
      ^ dword_103B7168[(unsigned int)(v65 + v112) >> 24];
  v67 = v66 ^ v58;
  v68 = (v66 + v65) ^ v59;
  v69 = v68 ^ *(_DWORD *)(a3 + 104);
  v113 = dword_103B6568[(unsigned __int8)(v67 ^ v69 ^ *(_BYTE *)(a3 + 108))]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v67 ^ v69 ^ *(_WORD *)(a3 + 108)) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v67 ^ (unsigned int)v69 ^ *(_DWORD *)(a3 + 108)) >> 16)]
       ^ dword_103B7168[(v67 ^ (unsigned int)v69 ^ *(_DWORD *)(a3 + 108)) >> 24];
  v70 = dword_103B6568[(unsigned __int8)(v113 + v69)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v113 + v69) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v113 + v69) >> 16)]
      ^ dword_103B7168[(unsigned int)(v113 + v69) >> 24];
  v71 = dword_103B6568[(unsigned __int8)(v70 + v113)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v70 + v113) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v70 + v113) >> 16)]
      ^ dword_103B7168[(unsigned int)(v70 + v113) >> 24];
  v72 = (v71 + v70) ^ v98;
  v73 = v72 ^ *(_DWORD *)(a3 + 112);
  v99 = v72;
  v74 = *(_DWORD *)(a3 + 116);
  v89 = v71 ^ v88;
  v114 = dword_103B6568[(unsigned __int8)(v89 ^ v73 ^ v74)]
       ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v89 ^ v73 ^ v74) >> 8)]
       ^ dword_103B6D68[(unsigned __int8)((v89 ^ v73 ^ v74) >> 16)]
       ^ dword_103B7168[(v89 ^ v73 ^ v74) >> 24];
  v75 = dword_103B6568[(unsigned __int8)(v114 + v73)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v114 + v73) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v114 + v73) >> 16)]
      ^ dword_103B7168[(unsigned int)(v114 + v73) >> 24];
  v76 = dword_103B6568[(unsigned __int8)(v75 + v114)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v75 + v114) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v75 + v114) >> 16)]
      ^ dword_103B7168[(unsigned int)(v75 + v114) >> 24];
  v77 = (v76 + v75) ^ v68;
  v78 = v77 ^ *(_DWORD *)(a3 + 120);
  v91 = v76 ^ v67;
  v92 = dword_103B6568[(unsigned __int8)(v91 ^ v78 ^ *(_BYTE *)(a3 + 124))]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v91 ^ v78 ^ *(_WORD *)(a3 + 124)) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((v91 ^ v78 ^ *(_DWORD *)(a3 + 124)) >> 16)]
      ^ dword_103B7168[(v91 ^ v78 ^ *(_DWORD *)(a3 + 124)) >> 24];
  v79 = dword_103B6568[(unsigned __int8)(v92 + v78)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v92 + v78) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v92 + v78) >> 16)]
      ^ dword_103B7168[(unsigned int)(v92 + v78) >> 24];
  v80 = dword_103B6568[(unsigned __int8)(v79 + v92)]
      ^ dword_103B6968[(unsigned __int8)((unsigned __int16)(v79 + v92) >> 8)]
      ^ dword_103B6D68[(unsigned __int8)((unsigned int)(v79 + v92) >> 16)]
      ^ dword_103B7168[(unsigned int)(v79 + v92) >> 24];
  v81 = (v80 + v79) ^ v99;
  *a2 = HIBYTE(v81);
  a2[1] = BYTE2(v81);
  a2[2] = BYTE1(v81);
  a2[4] = (v80 ^ (unsigned int)v89) >> 24;
  a2[5] = (v80 ^ (unsigned int)v89) >> 16;
  a2[6] = (unsigned __int16)(v80 ^ v89) >> 8;
  a2[7] = v80 ^ v89;
  a2[8] = HIBYTE(v77);
  a2[9] = BYTE2(v77);
  a2[10] = BYTE1(v77);
  a2[11] = v77;
  a2[12] = HIBYTE(v91);
  a2[13] = BYTE2(v91);
  a2[3] = v81;
  a2[14] = BYTE1(v91);
  a2[15] = v91;
  return v91 >> 8;
}
