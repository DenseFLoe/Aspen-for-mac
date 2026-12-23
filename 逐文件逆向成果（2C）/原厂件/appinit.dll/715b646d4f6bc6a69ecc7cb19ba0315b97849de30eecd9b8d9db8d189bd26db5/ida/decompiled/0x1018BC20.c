unsigned __int64 __cdecl sub_1018BC20(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // kr08_4
  __int64 v7; // kr118_8
  int v8; // edi
  unsigned __int64 v9; // rax
  int v10; // kr10_4
  int v11; // ecx
  BOOL v12; // edi
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  int v15; // esi
  unsigned __int64 v16; // kr18_8
  unsigned __int64 v17; // kr20_8
  unsigned int v18; // esi
  int v19; // edi
  unsigned __int64 v20; // rax
  unsigned int v21; // esi
  unsigned __int64 v22; // kr28_8
  unsigned int v23; // esi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // kr30_8
  unsigned int v26; // edi
  int v27; // esi
  unsigned __int64 v28; // rax
  unsigned int v29; // edi
  unsigned __int64 v30; // kr38_8
  unsigned int v31; // edi
  unsigned __int64 v32; // rax
  unsigned int v33; // edi
  unsigned __int64 v34; // kr40_8
  unsigned __int64 v35; // kr48_8
  unsigned int v36; // esi
  int v37; // edi
  unsigned __int64 v38; // rax
  unsigned int v39; // esi
  unsigned __int64 v40; // kr50_8
  unsigned int v41; // esi
  unsigned __int64 v42; // rax
  unsigned int v43; // esi
  unsigned __int64 v44; // kr58_8
  unsigned int v45; // esi
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // kr60_8
  unsigned int v48; // edi
  int v49; // esi
  unsigned __int64 v50; // rax
  unsigned int v51; // edi
  unsigned __int64 v52; // kr68_8
  unsigned int v53; // edi
  unsigned __int64 v54; // rax
  unsigned int v55; // edi
  unsigned __int64 v56; // kr70_8
  unsigned int v57; // edi
  unsigned __int64 v58; // rax
  unsigned int v59; // edi
  unsigned __int64 v60; // kr78_8
  unsigned __int64 v61; // kr80_8
  unsigned int v62; // esi
  int v63; // edi
  unsigned __int64 v64; // rax
  unsigned int v65; // esi
  unsigned __int64 v66; // kr88_8
  unsigned int v67; // esi
  unsigned __int64 v68; // rax
  unsigned int v69; // esi
  unsigned __int64 v70; // kr90_8
  unsigned int v71; // esi
  unsigned __int64 v72; // rax
  unsigned int v73; // esi
  unsigned __int64 v74; // kr98_8
  unsigned int v75; // esi
  unsigned __int64 v76; // rax
  unsigned int v77; // esi
  unsigned __int64 v78; // krA0_8
  unsigned int v79; // edi
  int v80; // esi
  unsigned __int64 v81; // rax
  unsigned int v82; // edi
  unsigned __int64 v83; // krA8_8
  unsigned int v84; // edi
  unsigned __int64 v85; // rax
  unsigned int v86; // edi
  unsigned __int64 v87; // krB0_8
  unsigned int v88; // edi
  unsigned __int64 v89; // rax
  unsigned int v90; // edi
  unsigned __int64 v91; // krB8_8
  unsigned int v92; // edi
  unsigned __int64 v93; // krC0_8
  unsigned int v94; // esi
  int v95; // edi
  unsigned __int64 v96; // rax
  unsigned int v97; // esi
  unsigned __int64 v98; // krC8_8
  unsigned int v99; // esi
  unsigned __int64 v100; // rax
  unsigned int v101; // esi
  unsigned __int64 v102; // krD0_8
  unsigned int v103; // esi
  unsigned __int64 v104; // rax
  unsigned int v105; // esi
  unsigned __int64 v106; // krD8_8
  unsigned int v107; // edi
  int v108; // esi
  unsigned __int64 v109; // rax
  unsigned int v110; // edi
  unsigned __int64 v111; // krE0_8
  unsigned int v112; // edi
  unsigned __int64 v113; // rax
  unsigned int v114; // edi
  unsigned __int64 v115; // krE8_8
  unsigned int v116; // edi
  unsigned __int64 v117; // krF0_8
  unsigned int v118; // esi
  int v119; // edi
  unsigned __int64 v120; // rax
  unsigned int v121; // esi
  unsigned __int64 v122; // krF8_8
  unsigned int v123; // esi
  unsigned __int64 v124; // rax
  unsigned int v125; // esi
  unsigned __int64 v126; // kr100_8
  unsigned int v127; // edi
  int v128; // esi
  unsigned __int64 v129; // rax
  unsigned int v130; // edi
  unsigned __int64 v131; // kr108_8
  unsigned int v132; // edi
  unsigned __int64 v133; // kr110_8
  unsigned int v134; // esi
  unsigned int v135; // edi
  unsigned __int64 v136; // rax
  unsigned int v137; // esi
  unsigned __int64 result; // rax
  BOOL v139; // [esp+18h] [ebp+8h]
  unsigned int v140; // [esp+1Ch] [ebp+Ch]

  v6 = *a3;
  v7 = *a2;
  v5 = ((unsigned __int64)*a3 * v7) >> 32;
  *(_DWORD *)a1 = *a3 * *a2;
  v8 = (a3[1] * (unsigned __int64)*a2 + v5) >> 32;
  v9 = ((__PAIR64__(a3[1], v6) * v7) >> 32) + a2[1] * (unsigned __int64)*a3;
  v139 = (unsigned int)(HIDWORD(v9) + v8) < HIDWORD(v9);
  *(_DWORD *)(a1 + 4) = v9;
  v10 = HIDWORD(v9) + v8 + a2[2] * *a3;
  HIDWORD(v9) = ((unsigned int)(HIDWORD(v9) + v8) + a2[2] * (unsigned __int64)*a3) >> 32;
  v11 = HIDWORD(v9) + v139;
  v12 = (unsigned int)(HIDWORD(v9) + v139) < HIDWORD(v9);
  v13 = (unsigned int)v10 + a3[1] * (unsigned __int64)a2[1];
  v14 = HIDWORD(v13) + v11;
  v140 = v10 + a3[1] * a2[1];
  v15 = v12;
  if ( v14 < HIDWORD(v13) )
    v15 = v12 + 1;
  v16 = v140 + *a2 * (unsigned __int64)a3[2];
  if ( HIDWORD(v16) + v14 < HIDWORD(v16) )
    ++v15;
  *(_DWORD *)(a1 + 8) = v16;
  v17 = HIDWORD(v16) + v14 + *a2 * (unsigned __int64)a3[3];
  v18 = HIDWORD(v17) + v15;
  v19 = v18 < HIDWORD(v17);
  v20 = (unsigned int)v17 + a2[1] * (unsigned __int64)a3[2];
  v21 = HIDWORD(v20) + v18;
  if ( v21 < HIDWORD(v20) )
    ++v19;
  v22 = (unsigned int)v17 + a2[1] * a3[2] + a3[1] * (unsigned __int64)a2[2];
  v23 = HIDWORD(v22) + v21;
  if ( v23 < HIDWORD(v22) )
    ++v19;
  v24 = (unsigned int)v22 + *a3 * (unsigned __int64)a2[3];
  if ( HIDWORD(v24) + v23 < HIDWORD(v24) )
    ++v19;
  *(_DWORD *)(a1 + 12) = v22 + *a3 * a2[3];
  v25 = HIDWORD(v22) + v23 + *a3 * (unsigned __int64)a2[4];
  v26 = HIDWORD(v25) + v19;
  v27 = v26 < HIDWORD(v25);
  v28 = (unsigned int)v25 + a3[1] * (unsigned __int64)a2[3];
  v29 = HIDWORD(v28) + v26;
  if ( v29 < HIDWORD(v28) )
    ++v27;
  v30 = (unsigned int)v25 + a3[1] * a2[3] + a2[2] * (unsigned __int64)a3[2];
  v31 = HIDWORD(v30) + v29;
  if ( v31 < HIDWORD(v30) )
    ++v27;
  v32 = (unsigned int)v30 + a2[1] * (unsigned __int64)a3[3];
  v33 = HIDWORD(v32) + v31;
  if ( v33 < HIDWORD(v32) )
    ++v27;
  v34 = (unsigned int)v30 + a2[1] * a3[3] + *a2 * (unsigned __int64)a3[4];
  if ( HIDWORD(v34) + v33 < HIDWORD(v34) )
    ++v27;
  *(_DWORD *)(a1 + 16) = v34;
  v35 = HIDWORD(v34) + v33 + *a2 * (unsigned __int64)a3[5];
  v36 = HIDWORD(v35) + v27;
  v37 = v36 < HIDWORD(v35);
  v38 = (unsigned int)v35 + a2[1] * (unsigned __int64)a3[4];
  v39 = HIDWORD(v38) + v36;
  if ( v39 < HIDWORD(v38) )
    ++v37;
  v40 = (unsigned int)v35 + a2[1] * a3[4] + a2[2] * (unsigned __int64)a3[3];
  v41 = HIDWORD(v40) + v39;
  if ( v41 < HIDWORD(v40) )
    ++v37;
  v42 = (unsigned int)v40 + a2[3] * (unsigned __int64)a3[2];
  v43 = HIDWORD(v42) + v41;
  if ( v43 < HIDWORD(v42) )
    ++v37;
  v44 = (unsigned int)v40 + a2[3] * a3[2] + a3[1] * (unsigned __int64)a2[4];
  v45 = HIDWORD(v44) + v43;
  if ( v45 < HIDWORD(v44) )
    ++v37;
  v46 = (unsigned int)v44 + *a3 * (unsigned __int64)a2[5];
  if ( HIDWORD(v46) + v45 < HIDWORD(v46) )
    ++v37;
  *(_DWORD *)(a1 + 20) = v44 + *a3 * a2[5];
  v47 = HIDWORD(v44) + v45 + *a3 * (unsigned __int64)a2[6];
  v48 = HIDWORD(v47) + v37;
  v49 = v48 < HIDWORD(v47);
  v50 = (unsigned int)v47 + a3[1] * (unsigned __int64)a2[5];
  v51 = HIDWORD(v50) + v48;
  if ( v51 < HIDWORD(v50) )
    ++v49;
  v52 = (unsigned int)v47 + a3[1] * a2[5] + a2[4] * (unsigned __int64)a3[2];
  v53 = HIDWORD(v52) + v51;
  if ( v53 < HIDWORD(v52) )
    ++v49;
  v54 = (unsigned int)v52 + a2[3] * (unsigned __int64)a3[3];
  v55 = HIDWORD(v54) + v53;
  if ( v55 < HIDWORD(v54) )
    ++v49;
  v56 = (unsigned int)v52 + a2[3] * a3[3] + a2[2] * (unsigned __int64)a3[4];
  v57 = HIDWORD(v56) + v55;
  if ( v57 < HIDWORD(v56) )
    ++v49;
  v58 = (unsigned int)v56 + a2[1] * (unsigned __int64)a3[5];
  v59 = HIDWORD(v58) + v57;
  if ( v59 < HIDWORD(v58) )
    ++v49;
  v60 = (unsigned int)v56 + a2[1] * a3[5] + *a2 * (unsigned __int64)a3[6];
  if ( HIDWORD(v60) + v59 < HIDWORD(v60) )
    ++v49;
  *(_DWORD *)(a1 + 24) = v60;
  v61 = HIDWORD(v60) + v59 + *a2 * (unsigned __int64)a3[7];
  v62 = HIDWORD(v61) + v49;
  v63 = v62 < HIDWORD(v61);
  v64 = (unsigned int)v61 + a2[1] * (unsigned __int64)a3[6];
  v65 = HIDWORD(v64) + v62;
  if ( v65 < HIDWORD(v64) )
    ++v63;
  v66 = (unsigned int)v61 + a2[1] * a3[6] + a2[2] * (unsigned __int64)a3[5];
  v67 = HIDWORD(v66) + v65;
  if ( v67 < HIDWORD(v66) )
    ++v63;
  v68 = (unsigned int)v66 + a3[4] * (unsigned __int64)a2[3];
  v69 = HIDWORD(v68) + v67;
  if ( v69 < HIDWORD(v68) )
    ++v63;
  v70 = (unsigned int)v66 + a3[4] * a2[3] + a2[4] * (unsigned __int64)a3[3];
  v71 = HIDWORD(v70) + v69;
  if ( v71 < HIDWORD(v70) )
    ++v63;
  v72 = (unsigned int)v70 + a3[2] * (unsigned __int64)a2[5];
  v73 = HIDWORD(v72) + v71;
  if ( v73 < HIDWORD(v72) )
    ++v63;
  v74 = (unsigned int)v70 + a3[2] * a2[5] + a3[1] * (unsigned __int64)a2[6];
  v75 = HIDWORD(v74) + v73;
  if ( v75 < HIDWORD(v74) )
    ++v63;
  v76 = (unsigned int)v74 + *a3 * (unsigned __int64)a2[7];
  v77 = HIDWORD(v76) + v75;
  if ( v77 < HIDWORD(v76) )
    ++v63;
  *(_DWORD *)(a1 + 28) = v74 + *a3 * a2[7];
  v78 = v77 + a3[1] * (unsigned __int64)a2[7];
  v79 = HIDWORD(v78) + v63;
  v80 = v79 < HIDWORD(v78);
  v81 = (unsigned int)v78 + a3[2] * (unsigned __int64)a2[6];
  v82 = HIDWORD(v81) + v79;
  if ( v82 < HIDWORD(v81) )
    ++v80;
  v83 = (unsigned int)v78 + a3[2] * a2[6] + a3[3] * (unsigned __int64)a2[5];
  v84 = HIDWORD(v83) + v82;
  if ( v84 < HIDWORD(v83) )
    ++v80;
  v85 = (unsigned int)v83 + a3[4] * (unsigned __int64)a2[4];
  v86 = HIDWORD(v85) + v84;
  if ( v86 < HIDWORD(v85) )
    ++v80;
  v87 = (unsigned int)v83 + a3[4] * a2[4] + a3[5] * (unsigned __int64)a2[3];
  v88 = HIDWORD(v87) + v86;
  if ( v88 < HIDWORD(v87) )
    ++v80;
  v89 = (unsigned int)v87 + a2[2] * (unsigned __int64)a3[6];
  v90 = HIDWORD(v89) + v88;
  if ( v90 < HIDWORD(v89) )
    ++v80;
  v91 = (unsigned int)v87 + a2[2] * a3[6] + a2[1] * (unsigned __int64)a3[7];
  v92 = HIDWORD(v91) + v90;
  if ( v92 < HIDWORD(v91) )
    ++v80;
  *(_DWORD *)(a1 + 32) = v91;
  v93 = v92 + a2[2] * (unsigned __int64)a3[7];
  v94 = HIDWORD(v93) + v80;
  v95 = v94 < HIDWORD(v93);
  v96 = (unsigned int)v93 + a2[3] * (unsigned __int64)a3[6];
  v97 = HIDWORD(v96) + v94;
  if ( v97 < HIDWORD(v96) )
    ++v95;
  v98 = (unsigned int)v93 + a2[3] * a3[6] + a3[5] * (unsigned __int64)a2[4];
  v99 = HIDWORD(v98) + v97;
  if ( v99 < HIDWORD(v98) )
    ++v95;
  v100 = (unsigned int)v98 + a3[4] * (unsigned __int64)a2[5];
  v101 = HIDWORD(v100) + v99;
  if ( v101 < HIDWORD(v100) )
    ++v95;
  v102 = (unsigned int)v98 + a3[4] * a2[5] + a3[3] * (unsigned __int64)a2[6];
  v103 = HIDWORD(v102) + v101;
  if ( v103 < HIDWORD(v102) )
    ++v95;
  v104 = (unsigned int)v102 + a2[7] * (unsigned __int64)a3[2];
  v105 = HIDWORD(v104) + v103;
  if ( v105 < HIDWORD(v104) )
    ++v95;
  *(_DWORD *)(a1 + 36) = v102 + a2[7] * a3[2];
  v106 = v105 + a2[7] * (unsigned __int64)a3[3];
  v107 = HIDWORD(v106) + v95;
  v108 = v107 < HIDWORD(v106);
  v109 = (unsigned int)v106 + a3[4] * (unsigned __int64)a2[6];
  v110 = HIDWORD(v109) + v107;
  if ( v110 < HIDWORD(v109) )
    ++v108;
  v111 = (unsigned int)v106 + a3[4] * a2[6] + a3[5] * (unsigned __int64)a2[5];
  v112 = HIDWORD(v111) + v110;
  if ( v112 < HIDWORD(v111) )
    ++v108;
  v113 = (unsigned int)v111 + a2[4] * (unsigned __int64)a3[6];
  v114 = HIDWORD(v113) + v112;
  if ( v114 < HIDWORD(v113) )
    ++v108;
  v115 = (unsigned int)v111 + a2[4] * a3[6] + a2[3] * (unsigned __int64)a3[7];
  v116 = HIDWORD(v115) + v114;
  if ( v116 < HIDWORD(v115) )
    ++v108;
  *(_DWORD *)(a1 + 40) = v115;
  v117 = v116 + a2[4] * (unsigned __int64)a3[7];
  v118 = HIDWORD(v117) + v108;
  v119 = v118 < HIDWORD(v117);
  v120 = (unsigned int)v117 + a3[6] * (unsigned __int64)a2[5];
  v121 = HIDWORD(v120) + v118;
  if ( v121 < HIDWORD(v120) )
    ++v119;
  v122 = (unsigned int)v117 + a3[6] * a2[5] + a3[5] * (unsigned __int64)a2[6];
  v123 = HIDWORD(v122) + v121;
  if ( v123 < HIDWORD(v122) )
    ++v119;
  v124 = (unsigned int)v122 + a3[4] * (unsigned __int64)a2[7];
  v125 = HIDWORD(v124) + v123;
  if ( v125 < HIDWORD(v124) )
    ++v119;
  *(_DWORD *)(a1 + 44) = v122 + a3[4] * a2[7];
  v126 = v125 + a3[5] * (unsigned __int64)a2[7];
  v127 = HIDWORD(v126) + v119;
  v128 = v127 < HIDWORD(v126);
  v129 = (unsigned int)v126 + a3[6] * (unsigned __int64)a2[6];
  v130 = HIDWORD(v129) + v127;
  if ( v130 < HIDWORD(v129) )
    ++v128;
  v131 = (unsigned int)v126 + a3[6] * a2[6] + a3[7] * (unsigned __int64)a2[5];
  v132 = HIDWORD(v131) + v130;
  if ( v132 < HIDWORD(v131) )
    ++v128;
  *(_DWORD *)(a1 + 48) = v131;
  v133 = v132 + a3[7] * (unsigned __int64)a2[6];
  v134 = HIDWORD(v133) + v128;
  v135 = v134 < HIDWORD(v133);
  v136 = (unsigned int)v133 + a2[7] * (unsigned __int64)a3[6];
  v137 = HIDWORD(v136) + v134;
  if ( v137 < HIDWORD(v136) )
    ++v135;
  *(_DWORD *)(a1 + 52) = v136;
  result = __PAIR64__(v135, v137) + a2[7] * (unsigned __int64)a3[7];
  *(_QWORD *)(a1 + 56) = result;
  return result;
}
