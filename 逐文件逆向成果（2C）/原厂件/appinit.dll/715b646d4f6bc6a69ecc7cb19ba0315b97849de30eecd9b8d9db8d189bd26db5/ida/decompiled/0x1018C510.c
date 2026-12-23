unsigned __int64 __cdecl sub_1018C510(int a1, unsigned int *a2)
{
  unsigned int v3; // ecx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // kr08_8
  unsigned __int64 v6; // rax
  BOOL v7; // ebp
  unsigned __int64 v8; // rax
  int v9; // esi
  int v10; // ebp
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // kr10_8
  unsigned int v13; // esi
  unsigned __int64 v14; // rax
  unsigned int v15; // esi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // kr18_8
  unsigned int v18; // ebp
  int v19; // ebx
  unsigned __int64 v20; // rax
  unsigned int v21; // ebp
  unsigned int v22; // ecx
  unsigned int v23; // ebp
  unsigned __int64 v24; // kr28_8
  unsigned int v25; // ebp
  __int64 v26; // rax
  unsigned int v27; // ebx
  int v28; // esi
  __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // ebx
  __int64 v32; // kr38_8
  unsigned int v33; // ebx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // kr40_8
  unsigned int v36; // ebx
  unsigned __int64 v37; // rax
  unsigned int v38; // ebx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // kr48_8
  unsigned int v41; // esi
  int v42; // ebp
  unsigned __int64 v43; // rax
  unsigned int v44; // esi
  unsigned int v45; // ecx
  unsigned int v46; // esi
  unsigned __int64 v47; // kr58_8
  unsigned int v48; // esi
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // kr60_8
  unsigned int v51; // esi
  unsigned __int64 v52; // rax
  unsigned int v53; // esi
  __int64 v54; // rax
  unsigned int v55; // ebp
  int v56; // ebx
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // kr68_8
  unsigned int v59; // ebp
  unsigned __int64 v60; // rax
  unsigned int v61; // ebp
  unsigned int v62; // ecx
  unsigned int v63; // ebp
  unsigned __int64 v64; // kr78_8
  unsigned int v65; // ebp
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // kr80_8
  unsigned int v68; // ebp
  unsigned __int64 v69; // rax
  unsigned int v70; // ebp
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // kr88_8
  unsigned int v73; // ebx
  int v74; // esi
  unsigned __int64 v75; // rax
  unsigned int v76; // ebx
  unsigned int v77; // ecx
  unsigned int v78; // ebx
  unsigned __int64 v79; // kr98_8
  unsigned int v80; // ebx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // krA0_8
  unsigned int v83; // ebx
  unsigned __int64 v84; // rax
  unsigned int v85; // ebx
  unsigned int v86; // ecx
  unsigned int v87; // ebx
  unsigned __int64 v88; // krB0_8
  unsigned int v89; // ebx
  __int64 v90; // rax
  unsigned int v91; // esi
  int v92; // ebp
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // krB8_8
  unsigned int v95; // esi
  unsigned __int64 v96; // rax
  unsigned int v97; // esi
  unsigned int v98; // ecx
  unsigned int v99; // esi
  unsigned __int64 v100; // krC8_8
  unsigned int v101; // esi
  unsigned __int64 v102; // rax
  unsigned __int64 v103; // krD0_8
  unsigned int v104; // esi
  unsigned __int64 v105; // rax
  unsigned int v106; // esi
  unsigned __int64 v107; // rax
  unsigned __int64 v108; // krD8_8
  unsigned int v109; // ebp
  int v110; // ebx
  unsigned __int64 v111; // rax
  unsigned int v112; // ebp
  unsigned int v113; // ecx
  unsigned int v114; // ebp
  unsigned __int64 v115; // krE8_8
  unsigned int v116; // ebp
  unsigned __int64 v117; // rax
  unsigned __int64 v118; // krF0_8
  unsigned int v119; // ebp
  unsigned __int64 v120; // rax
  unsigned int v121; // ebp
  __int64 v122; // rax
  unsigned int v123; // ebx
  int v124; // esi
  __int64 v125; // rax
  unsigned int v126; // ecx
  unsigned int v127; // ebx
  __int64 v128; // kr100_8
  unsigned int v129; // ebx
  unsigned __int64 v130; // rax
  unsigned __int64 v131; // kr108_8
  unsigned int v132; // ebx
  unsigned __int64 v133; // rax
  unsigned int v134; // ebx
  unsigned __int64 v135; // rax
  unsigned __int64 v136; // kr110_8
  unsigned int v137; // esi
  int v138; // ebp
  unsigned __int64 v139; // rax
  unsigned int v140; // esi
  unsigned int v141; // ecx
  unsigned int v142; // esi
  unsigned __int64 v143; // kr120_8
  unsigned int v144; // esi
  __int64 v145; // rax
  unsigned int v146; // ebp
  int v147; // ebx
  unsigned __int64 v148; // rax
  unsigned __int64 v149; // kr128_8
  unsigned int v150; // ebp
  unsigned __int64 v151; // rax
  unsigned int v152; // ebp
  unsigned __int64 v154; // kr130_8
  unsigned int v155; // ebx
  BOOL v156; // eax
  unsigned __int64 v157; // kr138_8
  unsigned int v158; // ebx
  unsigned __int64 result; // rax
  __int64 v160; // [esp-8h] [ebp-1Ch]
  __int64 v161; // [esp-8h] [ebp-1Ch]
  __int64 v162; // [esp-8h] [ebp-1Ch]
  __int64 v163; // [esp-8h] [ebp-1Ch]
  __int64 v164; // [esp-8h] [ebp-1Ch]
  int v165; // [esp+18h] [ebp+4h]
  unsigned int v166; // [esp+1Ch] [ebp+8h]
  unsigned int v167; // [esp+1Ch] [ebp+8h]

  v3 = (*a2 * (unsigned __int64)*a2) >> 32;
  *(_DWORD *)a1 = *a2 * *a2;
  v4 = *a2 * (unsigned __int64)a2[1];
  v5 = v4 + v3;
  v6 = (unsigned int)v5 + v4;
  v7 = (unsigned int)(HIDWORD(v6) + HIDWORD(v5)) < HIDWORD(v6);
  *(_DWORD *)(a1 + 4) = v6;
  v8 = (unsigned int)(HIDWORD(v6) + HIDWORD(v5)) + a2[1] * (unsigned __int64)a2[1];
  v9 = HIDWORD(v8) + v7;
  v166 = v8;
  v10 = (unsigned int)(HIDWORD(v8) + v7) < HIDWORD(v8);
  v11 = *a2 * (unsigned __int64)a2[2];
  v12 = v11 + v166;
  v167 = v11 + v166;
  v13 = HIDWORD(v12) + v9;
  if ( v13 < HIDWORD(v12) )
    ++v10;
  v14 = v167 + v11;
  v15 = HIDWORD(v14) + v13;
  if ( v15 < HIDWORD(v14) )
    ++v10;
  *(_DWORD *)(a1 + 8) = v14;
  v16 = *a2 * (unsigned __int64)a2[3];
  v17 = v16 + v15;
  v18 = HIDWORD(v17) + v10;
  v19 = v18 < HIDWORD(v17);
  v20 = (unsigned int)v17 + v16;
  v21 = HIDWORD(v20) + v18;
  if ( v21 < HIDWORD(v20) )
    ++v19;
  HIDWORD(v20) = (a2[1] * (unsigned __int64)a2[2]) >> 32;
  v22 = ((unsigned int)v20 + a2[1] * (unsigned __int64)a2[2]) >> 32;
  LODWORD(v20) = v20 + a2[1] * a2[2];
  v23 = v22 + v21;
  if ( v23 < v22 )
    ++v19;
  v24 = v20 + a2[1] * a2[2];
  v25 = HIDWORD(v24) + v23;
  if ( v25 < HIDWORD(v24) )
    ++v19;
  *(_DWORD *)(a1 + 12) = v24;
  v160 = a2[2];
  v26 = v25 + v160 * v160;
  v27 = HIDWORD(v26) + v19;
  v28 = v27 < HIDWORD(v26);
  v30 = (v25 + (_DWORD)v160 * (_DWORD)v160 + a2[1] * (unsigned __int64)a2[3]) >> 32;
  v31 = v30 + v27;
  if ( v31 < v30 )
    ++v28;
  LODWORD(v29) = v25 + v160 * v160 + a2[1] * a2[3];
  HIDWORD(v29) = (a2[1] * (unsigned __int64)a2[3]) >> 32;
  v32 = v29 + a2[1] * a2[3];
  v33 = HIDWORD(v32) + v31;
  if ( v33 < HIDWORD(v32) )
    ++v28;
  v34 = *a2 * (unsigned __int64)a2[4];
  v35 = v34 + (unsigned int)v32;
  v36 = HIDWORD(v35) + v33;
  if ( v36 < HIDWORD(v35) )
    ++v28;
  v37 = (unsigned int)v35 + v34;
  v38 = HIDWORD(v37) + v36;
  if ( v38 < HIDWORD(v37) )
    ++v28;
  *(_DWORD *)(a1 + 16) = v37;
  v39 = *a2 * (unsigned __int64)a2[5];
  v40 = v39 + v38;
  v41 = HIDWORD(v40) + v28;
  v42 = v41 < HIDWORD(v40);
  v43 = (unsigned int)v40 + v39;
  v44 = HIDWORD(v43) + v41;
  if ( v44 < HIDWORD(v43) )
    ++v42;
  HIDWORD(v43) = (a2[1] * (unsigned __int64)a2[4]) >> 32;
  v45 = ((unsigned int)v43 + a2[1] * (unsigned __int64)a2[4]) >> 32;
  LODWORD(v43) = v43 + a2[1] * a2[4];
  v46 = v45 + v44;
  if ( v46 < v45 )
    ++v42;
  v47 = v43 + a2[1] * a2[4];
  v48 = HIDWORD(v47) + v46;
  if ( v48 < HIDWORD(v47) )
    ++v42;
  v49 = a2[3] * (unsigned __int64)a2[2];
  v50 = v49 + (unsigned int)v47;
  v51 = HIDWORD(v50) + v48;
  if ( v51 < HIDWORD(v50) )
    ++v42;
  v52 = (unsigned int)v50 + v49;
  v53 = HIDWORD(v52) + v51;
  if ( v53 < HIDWORD(v52) )
    ++v42;
  *(_DWORD *)(a1 + 20) = v52;
  v161 = a2[3];
  v54 = v53 + (unsigned int)v161 * v161;
  v55 = HIDWORD(v54) + v42;
  v56 = v55 < HIDWORD(v54);
  v57 = a2[4] * (unsigned __int64)a2[2];
  v58 = v57 + v53 + (_DWORD)v161 * (_DWORD)v161;
  v59 = HIDWORD(v58) + v55;
  if ( v59 < HIDWORD(v58) )
    ++v56;
  v60 = (unsigned int)v58 + v57;
  v61 = HIDWORD(v60) + v59;
  if ( v61 < HIDWORD(v60) )
    ++v56;
  HIDWORD(v60) = (a2[1] * (unsigned __int64)a2[5]) >> 32;
  v62 = ((unsigned int)v60 + a2[1] * (unsigned __int64)a2[5]) >> 32;
  LODWORD(v60) = v60 + a2[1] * a2[5];
  v63 = v62 + v61;
  if ( v63 < v62 )
    ++v56;
  v64 = v60 + a2[1] * a2[5];
  v65 = HIDWORD(v64) + v63;
  if ( v65 < HIDWORD(v64) )
    ++v56;
  v66 = *a2 * (unsigned __int64)a2[6];
  v67 = v66 + (unsigned int)v64;
  v68 = HIDWORD(v67) + v65;
  if ( v68 < HIDWORD(v67) )
    ++v56;
  v69 = (unsigned int)v67 + v66;
  v70 = HIDWORD(v69) + v68;
  if ( v70 < HIDWORD(v69) )
    ++v56;
  *(_DWORD *)(a1 + 24) = v69;
  v71 = a2[7] * (unsigned __int64)*a2;
  v72 = v71 + v70;
  v73 = HIDWORD(v72) + v56;
  v74 = v73 < HIDWORD(v72);
  v75 = (unsigned int)v72 + v71;
  v76 = HIDWORD(v75) + v73;
  if ( v76 < HIDWORD(v75) )
    ++v74;
  HIDWORD(v75) = (a2[1] * (unsigned __int64)a2[6]) >> 32;
  v77 = ((unsigned int)v75 + a2[1] * (unsigned __int64)a2[6]) >> 32;
  LODWORD(v75) = v75 + a2[1] * a2[6];
  v78 = v77 + v76;
  if ( v78 < v77 )
    ++v74;
  v79 = v75 + a2[1] * a2[6];
  v80 = HIDWORD(v79) + v78;
  if ( v80 < HIDWORD(v79) )
    ++v74;
  v81 = a2[2] * (unsigned __int64)a2[5];
  v82 = v81 + (unsigned int)v79;
  v83 = HIDWORD(v82) + v80;
  if ( v83 < HIDWORD(v82) )
    ++v74;
  v84 = (unsigned int)v82 + v81;
  v85 = HIDWORD(v84) + v83;
  if ( v85 < HIDWORD(v84) )
    ++v74;
  HIDWORD(v84) = (a2[3] * (unsigned __int64)a2[4]) >> 32;
  v86 = ((unsigned int)v84 + a2[3] * (unsigned __int64)a2[4]) >> 32;
  LODWORD(v84) = v84 + a2[3] * a2[4];
  v87 = v86 + v85;
  if ( v87 < v86 )
    ++v74;
  v88 = v84 + a2[3] * a2[4];
  v89 = HIDWORD(v88) + v87;
  if ( v89 < HIDWORD(v88) )
    ++v74;
  *(_DWORD *)(a1 + 28) = v88;
  v162 = a2[4];
  v90 = v89 + v162 * v162;
  v91 = HIDWORD(v90) + v74;
  v92 = v91 < HIDWORD(v90);
  v93 = a2[3] * (unsigned __int64)a2[5];
  v94 = v93 + v89 + (_DWORD)v162 * (_DWORD)v162;
  v95 = HIDWORD(v94) + v91;
  if ( v95 < HIDWORD(v94) )
    ++v92;
  v96 = (unsigned int)v94 + v93;
  v97 = HIDWORD(v96) + v95;
  if ( v97 < HIDWORD(v96) )
    ++v92;
  HIDWORD(v96) = (a2[6] * (unsigned __int64)a2[2]) >> 32;
  v98 = ((unsigned int)v96 + a2[6] * (unsigned __int64)a2[2]) >> 32;
  LODWORD(v96) = v96 + a2[6] * a2[2];
  v99 = v98 + v97;
  if ( v99 < v98 )
    ++v92;
  v100 = v96 + a2[6] * a2[2];
  v101 = HIDWORD(v100) + v99;
  if ( v101 < HIDWORD(v100) )
    ++v92;
  v102 = a2[7] * (unsigned __int64)a2[1];
  v103 = v102 + (unsigned int)v100;
  v104 = HIDWORD(v103) + v101;
  if ( v104 < HIDWORD(v103) )
    ++v92;
  v105 = (unsigned int)v103 + v102;
  v106 = HIDWORD(v105) + v104;
  if ( v106 < HIDWORD(v105) )
    ++v92;
  *(_DWORD *)(a1 + 32) = v105;
  v107 = a2[7] * (unsigned __int64)a2[2];
  v108 = v107 + v106;
  v109 = HIDWORD(v108) + v92;
  v110 = v109 < HIDWORD(v108);
  v111 = (unsigned int)v108 + v107;
  v112 = HIDWORD(v111) + v109;
  if ( v112 < HIDWORD(v111) )
    ++v110;
  HIDWORD(v111) = (a2[3] * (unsigned __int64)a2[6]) >> 32;
  v113 = ((unsigned int)v111 + a2[3] * (unsigned __int64)a2[6]) >> 32;
  LODWORD(v111) = v111 + a2[3] * a2[6];
  v114 = v113 + v112;
  if ( v114 < v113 )
    ++v110;
  v115 = v111 + a2[3] * a2[6];
  v116 = HIDWORD(v115) + v114;
  if ( v116 < HIDWORD(v115) )
    ++v110;
  v117 = a2[4] * (unsigned __int64)a2[5];
  v118 = v117 + (unsigned int)v115;
  v119 = HIDWORD(v118) + v116;
  if ( v119 < HIDWORD(v118) )
    ++v110;
  v120 = (unsigned int)v118 + v117;
  v121 = HIDWORD(v120) + v119;
  if ( v121 < HIDWORD(v120) )
    ++v110;
  *(_DWORD *)(a1 + 36) = v120;
  v163 = a2[5];
  v122 = v121 + (unsigned int)v163 * v163;
  v123 = HIDWORD(v122) + v110;
  v124 = v123 < HIDWORD(v122);
  v126 = (v121 + (_DWORD)v163 * (_DWORD)v163 + a2[4] * (unsigned __int64)a2[6]) >> 32;
  v127 = v126 + v123;
  if ( v127 < v126 )
    ++v124;
  LODWORD(v125) = v121 + v163 * v163 + a2[4] * a2[6];
  HIDWORD(v125) = (a2[4] * (unsigned __int64)a2[6]) >> 32;
  v128 = v125 + a2[4] * a2[6];
  v129 = HIDWORD(v128) + v127;
  if ( v129 < HIDWORD(v128) )
    ++v124;
  v130 = a2[7] * (unsigned __int64)a2[3];
  v131 = v130 + (unsigned int)v128;
  v132 = HIDWORD(v131) + v129;
  if ( v132 < HIDWORD(v131) )
    ++v124;
  v133 = (unsigned int)v131 + v130;
  v134 = HIDWORD(v133) + v132;
  if ( v134 < HIDWORD(v133) )
    ++v124;
  *(_DWORD *)(a1 + 40) = v133;
  v135 = a2[7] * (unsigned __int64)a2[4];
  v136 = v135 + v134;
  v137 = HIDWORD(v136) + v124;
  v138 = v137 < HIDWORD(v136);
  v139 = (unsigned int)v136 + v135;
  v140 = HIDWORD(v139) + v137;
  if ( v140 < HIDWORD(v139) )
    ++v138;
  HIDWORD(v139) = (a2[6] * (unsigned __int64)a2[5]) >> 32;
  v141 = ((unsigned int)v139 + a2[6] * (unsigned __int64)a2[5]) >> 32;
  LODWORD(v139) = v139 + a2[6] * a2[5];
  v142 = v141 + v140;
  if ( v142 < v141 )
    ++v138;
  v143 = v139 + a2[6] * a2[5];
  v144 = HIDWORD(v143) + v142;
  if ( v144 < HIDWORD(v143) )
    ++v138;
  *(_DWORD *)(a1 + 44) = v143;
  v164 = a2[6];
  v145 = v144 + v164 * v164;
  v146 = HIDWORD(v145) + v138;
  v147 = v146 < HIDWORD(v145);
  v148 = a2[7] * (unsigned __int64)a2[5];
  v149 = v148 + v144 + (_DWORD)v164 * (_DWORD)v164;
  v150 = HIDWORD(v149) + v146;
  if ( v150 < HIDWORD(v149) )
    ++v147;
  v151 = (unsigned int)v149 + v148;
  v152 = HIDWORD(v151) + v150;
  if ( v152 < HIDWORD(v151) )
    ++v147;
  *(_DWORD *)(a1 + 48) = v151;
  v154 = a2[7] * (unsigned __int64)a2[6] + v152;
  v155 = HIDWORD(v154) + v147;
  v156 = v155 < HIDWORD(v154);
  v157 = (unsigned int)v154 + a2[7] * (unsigned __int64)a2[6];
  v158 = HIDWORD(v157) + v155;
  v165 = v156;
  if ( v158 < HIDWORD(v157) )
    v165 = v156 + 1;
  *(_DWORD *)(a1 + 52) = v157;
  result = __PAIR64__(v165, v158) + a2[7] * (unsigned __int64)a2[7];
  *(_QWORD *)(a1 + 56) = result;
  return result;
}
