int __cdecl sub_101B7C10(unsigned int *a1, _DWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // ebp
  __int16 v6; // bp
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // ebx
  int v21; // eax
  int v22; // edi
  unsigned int v23; // ebp
  unsigned __int16 v24; // si
  int v25; // ebx
  unsigned int v26; // ebp
  int v27; // ebx
  int v28; // eax
  unsigned int v29; // edi
  unsigned int v30; // eax
  unsigned int v31; // esi
  unsigned int v32; // ebp
  unsigned int v33; // ebp
  unsigned int v34; // eax
  unsigned int v35; // esi
  unsigned int v36; // esi
  unsigned int v37; // esi
  unsigned int v38; // ebp
  int v39; // eax
  int v40; // esi
  unsigned int v41; // ebx
  unsigned __int16 v42; // di
  int v43; // ebp
  unsigned int v44; // ebx
  int v45; // ebp
  int v46; // eax
  unsigned int v47; // esi
  unsigned int v48; // eax
  unsigned int v49; // edi
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  unsigned int v52; // eax
  unsigned int v53; // edi
  unsigned int v54; // edi
  unsigned int v55; // edi
  unsigned int v56; // ebx
  int v57; // eax
  int v58; // edi
  unsigned int v59; // ebp
  unsigned __int16 v60; // si
  int v61; // ebx
  unsigned int v62; // ebp
  int v63; // ebx
  int v64; // eax
  unsigned int v65; // edi
  unsigned int v66; // eax
  unsigned int v67; // esi
  unsigned int v68; // ebp
  unsigned int v69; // ebp
  unsigned int v70; // eax
  unsigned int v71; // esi
  unsigned int v72; // esi
  unsigned int v73; // esi
  unsigned int v74; // ebp
  int v75; // eax
  int v76; // esi
  unsigned int v77; // ebx
  unsigned __int16 v78; // di
  int v79; // ebp
  unsigned int v80; // ebx
  int v81; // ebp
  int v82; // eax
  unsigned int v83; // esi
  unsigned int v84; // eax
  unsigned int v85; // edi
  unsigned int v86; // ebx
  unsigned int v87; // ebx
  unsigned int v88; // eax
  unsigned int v89; // edi
  unsigned int v90; // edi
  unsigned int v91; // edi
  unsigned int v92; // ebx
  int v93; // eax
  int v94; // edi
  unsigned int v95; // ebp
  unsigned __int16 v96; // si
  int v97; // ebx
  unsigned int v98; // ebp
  int v99; // ebx
  int v100; // eax
  unsigned int v101; // edi
  unsigned int v102; // eax
  unsigned int v103; // esi
  unsigned int v104; // ebp
  unsigned int v105; // ebp
  unsigned int v106; // eax
  unsigned int v107; // esi
  unsigned int v108; // esi
  unsigned int v109; // esi
  unsigned int v110; // ebp
  int v111; // eax
  int v112; // esi
  unsigned int v113; // ebx
  unsigned __int16 v114; // di
  int v115; // ebp
  unsigned int v116; // ebx
  int v117; // ebp
  int v118; // eax
  unsigned int v119; // esi
  unsigned int v120; // eax
  unsigned int v121; // edi
  unsigned int v122; // ebx
  unsigned int v123; // ebx
  unsigned int v124; // eax
  unsigned int v125; // edi
  unsigned int v126; // edi
  unsigned int v127; // edi
  unsigned int v128; // ebx
  int v129; // eax
  int v130; // edi
  unsigned int v131; // ebp
  unsigned __int16 v132; // si
  int v133; // ebx
  unsigned int v134; // ebp
  int v135; // ebx
  int v136; // eax
  unsigned int v137; // edi
  unsigned int v138; // eax
  unsigned int v139; // esi
  unsigned int v140; // ebp
  unsigned int v141; // ebp
  unsigned int v142; // eax
  unsigned int v143; // esi
  unsigned int v144; // esi
  unsigned int v145; // esi
  unsigned int v146; // ebp
  int v147; // esi
  unsigned int v148; // ebx
  unsigned __int16 v149; // di
  int v150; // ebp
  unsigned int v151; // esi
  int v152; // ebx
  int v153; // eax
  int v154; // ebp
  unsigned int v155; // edx
  int v157; // [esp+10h] [ebp-8h]
  __int16 v158; // [esp+10h] [ebp-8h]
  __int16 v159; // [esp+10h] [ebp-8h]
  __int16 v160; // [esp+10h] [ebp-8h]
  __int16 v161; // [esp+10h] [ebp-8h]
  __int16 v162; // [esp+10h] [ebp-8h]
  __int16 v163; // [esp+10h] [ebp-8h]
  __int16 v164; // [esp+10h] [ebp-8h]
  int v165; // [esp+14h] [ebp-4h]
  int v166; // [esp+20h] [ebp+8h]
  int v167; // [esp+20h] [ebp+8h]
  int v168; // [esp+20h] [ebp+8h]
  int v169; // [esp+20h] [ebp+8h]
  int v170; // [esp+20h] [ebp+8h]
  int v171; // [esp+20h] [ebp+8h]
  int v172; // [esp+20h] [ebp+8h]
  int v173; // [esp+20h] [ebp+8h]

  v2 = HIWORD(*a1);
  v3 = v2 * *a2;
  if ( v3 != 0 )
  {
    v4 = (unsigned __int16)v3 - HIWORD(v3);
    v2 = HIWORD(v4);
  }
  else
  {
    v4 = 1 - *a2;
  }
  v6 = v4 - v2;
  v7 = a2[3];
  v8 = a2[2] + HIWORD(a1[1]);
  v166 = a2[1] + *a1;
  v9 = (unsigned __int16)a1[1];
  v157 = v8;
  if ( v9 * v7 != 0 )
  {
    v10 = (unsigned __int16)(v9 * v7) - ((unsigned int)(v9 * v7) >> 16);
    v11 = v10 - HIWORD(v10);
  }
  else
  {
    LOWORD(v11) = 1 - v7 - v9;
  }
  v12 = (unsigned __int16)(v6 ^ v8);
  v13 = v12 * a2[4];
  if ( v13 != 0 )
  {
    v14 = (unsigned __int16)v13 - HIWORD(v13);
    v12 = HIWORD(v14);
  }
  else
  {
    v14 = 1 - a2[4];
  }
  v15 = v14 - v12;
  v16 = (unsigned __int16)(v15 + (v166 ^ v11));
  v17 = v16 * a2[5];
  if ( v17 != 0 )
  {
    v18 = (unsigned __int16)v17 - HIWORD(v17);
    v16 = HIWORD(v18);
  }
  else
  {
    v18 = 1 - a2[5];
  }
  v19 = v18 - v16;
  v20 = v19 + v15;
  v21 = v157 ^ v19;
  v22 = (unsigned __int16)(v6 ^ v19);
  v23 = v22 * a2[6];
  v24 = v20 ^ v11;
  v25 = v166 ^ v20;
  if ( v23 != 0 )
    v26 = (unsigned __int16)v23 - HIWORD(v23) - ((unsigned int)((unsigned __int16)v23 - HIWORD(v23)) >> 16);
  else
    v26 = 1 - a2[6] - v22;
  v27 = a2[8] + v25;
  v167 = a2[7] + v21;
  v28 = a2[9];
  v158 = v26;
  if ( v24 * v28 != 0 )
    v29 = (unsigned __int16)(v24 * v28)
        - (((unsigned int)v24 * v28) >> 16)
        - (((unsigned __int16)(v24 * v28) - (((unsigned int)v24 * v28) >> 16)) >> 16);
  else
    LOWORD(v29) = 1 - v28 - v24;
  v30 = (unsigned __int16)(v26 ^ v27);
  v31 = v30 * a2[10];
  if ( v31 != 0 )
  {
    v32 = (unsigned __int16)v31 - HIWORD(v31);
    v30 = HIWORD(v32);
  }
  else
  {
    v32 = 1 - a2[10];
  }
  v33 = v32 - v30;
  v34 = (unsigned __int16)(v33 + (v167 ^ v29));
  v35 = v34 * a2[11];
  if ( v35 != 0 )
  {
    v36 = (unsigned __int16)v35 - HIWORD(v35);
    v34 = HIWORD(v36);
  }
  else
  {
    v36 = 1 - a2[11];
  }
  v37 = v36 - v34;
  v38 = v37 + v33;
  v39 = v27 ^ v37;
  v40 = (unsigned __int16)(v158 ^ v37);
  v41 = v40 * a2[12];
  v42 = v38 ^ v29;
  v43 = v167 ^ v38;
  if ( v41 != 0 )
    v44 = (unsigned __int16)v41 - HIWORD(v41) - ((unsigned int)((unsigned __int16)v41 - HIWORD(v41)) >> 16);
  else
    v44 = 1 - a2[12] - v40;
  v45 = a2[14] + v43;
  v168 = a2[13] + v39;
  v46 = a2[15];
  v159 = v44;
  if ( v42 * v46 != 0 )
    v47 = (unsigned __int16)(v42 * v46)
        - (((unsigned int)v42 * v46) >> 16)
        - (((unsigned __int16)(v42 * v46) - (((unsigned int)v42 * v46) >> 16)) >> 16);
  else
    LOWORD(v47) = 1 - v46 - v42;
  v48 = (unsigned __int16)(v44 ^ v45);
  v49 = v48 * a2[16];
  if ( v49 != 0 )
  {
    v50 = (unsigned __int16)v49 - HIWORD(v49);
    v48 = HIWORD(v50);
  }
  else
  {
    v50 = 1 - a2[16];
  }
  v51 = v50 - v48;
  v52 = (unsigned __int16)(v51 + (v168 ^ v47));
  v53 = v52 * a2[17];
  if ( v53 != 0 )
  {
    v54 = (unsigned __int16)v53 - HIWORD(v53);
    v52 = HIWORD(v54);
  }
  else
  {
    v54 = 1 - a2[17];
  }
  v55 = v54 - v52;
  v56 = v55 + v51;
  v57 = v45 ^ v55;
  v58 = (unsigned __int16)(v159 ^ v55);
  v59 = v58 * a2[18];
  v60 = v56 ^ v47;
  v61 = v168 ^ v56;
  if ( v59 != 0 )
    v62 = (unsigned __int16)v59 - HIWORD(v59) - ((unsigned int)((unsigned __int16)v59 - HIWORD(v59)) >> 16);
  else
    v62 = 1 - a2[18] - v58;
  v63 = a2[20] + v61;
  v169 = a2[19] + v57;
  v64 = a2[21];
  v160 = v62;
  if ( v60 * v64 != 0 )
    v65 = (unsigned __int16)(v60 * v64)
        - (((unsigned int)v60 * v64) >> 16)
        - (((unsigned __int16)(v60 * v64) - (((unsigned int)v60 * v64) >> 16)) >> 16);
  else
    LOWORD(v65) = 1 - v64 - v60;
  v66 = (unsigned __int16)(v62 ^ v63);
  v67 = v66 * a2[22];
  if ( v67 != 0 )
  {
    v68 = (unsigned __int16)v67 - HIWORD(v67);
    v66 = HIWORD(v68);
  }
  else
  {
    v68 = 1 - a2[22];
  }
  v69 = v68 - v66;
  v70 = (unsigned __int16)(v69 + (v169 ^ v65));
  v71 = v70 * a2[23];
  if ( v71 != 0 )
  {
    v72 = (unsigned __int16)v71 - HIWORD(v71);
    v70 = HIWORD(v72);
  }
  else
  {
    v72 = 1 - a2[23];
  }
  v73 = v72 - v70;
  v74 = v73 + v69;
  v75 = v63 ^ v73;
  v76 = (unsigned __int16)(v160 ^ v73);
  v77 = v76 * a2[24];
  v78 = v74 ^ v65;
  v79 = v169 ^ v74;
  if ( v77 != 0 )
    v80 = (unsigned __int16)v77 - HIWORD(v77) - ((unsigned int)((unsigned __int16)v77 - HIWORD(v77)) >> 16);
  else
    v80 = 1 - a2[24] - v76;
  v81 = a2[26] + v79;
  v170 = a2[25] + v75;
  v82 = a2[27];
  v161 = v80;
  if ( v78 * v82 != 0 )
    v83 = (unsigned __int16)(v78 * v82)
        - (((unsigned int)v78 * v82) >> 16)
        - (((unsigned __int16)(v78 * v82) - (((unsigned int)v78 * v82) >> 16)) >> 16);
  else
    LOWORD(v83) = 1 - v82 - v78;
  v84 = (unsigned __int16)(v80 ^ v81);
  v85 = v84 * a2[28];
  if ( v85 != 0 )
  {
    v86 = (unsigned __int16)v85 - HIWORD(v85);
    v84 = HIWORD(v86);
  }
  else
  {
    v86 = 1 - a2[28];
  }
  v87 = v86 - v84;
  v88 = (unsigned __int16)(v87 + (v170 ^ v83));
  v89 = v88 * a2[29];
  if ( v89 != 0 )
  {
    v90 = (unsigned __int16)v89 - HIWORD(v89);
    v88 = HIWORD(v90);
  }
  else
  {
    v90 = 1 - a2[29];
  }
  v91 = v90 - v88;
  v92 = v91 + v87;
  v93 = v81 ^ v91;
  v94 = (unsigned __int16)(v161 ^ v91);
  v95 = v94 * a2[30];
  v96 = v92 ^ v83;
  v97 = v170 ^ v92;
  if ( v95 != 0 )
    v98 = (unsigned __int16)v95 - HIWORD(v95) - ((unsigned int)((unsigned __int16)v95 - HIWORD(v95)) >> 16);
  else
    v98 = 1 - a2[30] - v94;
  v99 = a2[32] + v97;
  v171 = a2[31] + v93;
  v100 = a2[33];
  v162 = v98;
  if ( v96 * v100 != 0 )
    v101 = (unsigned __int16)(v96 * v100)
         - (((unsigned int)v96 * v100) >> 16)
         - (((unsigned __int16)(v96 * v100) - (((unsigned int)v96 * v100) >> 16)) >> 16);
  else
    LOWORD(v101) = 1 - v100 - v96;
  v102 = (unsigned __int16)(v98 ^ v99);
  v103 = v102 * a2[34];
  if ( v103 != 0 )
  {
    v104 = (unsigned __int16)v103 - HIWORD(v103);
    v102 = HIWORD(v104);
  }
  else
  {
    v104 = 1 - a2[34];
  }
  v105 = v104 - v102;
  v106 = (unsigned __int16)(v105 + (v171 ^ v101));
  v107 = v106 * a2[35];
  if ( v107 != 0 )
  {
    v108 = (unsigned __int16)v107 - HIWORD(v107);
    v106 = HIWORD(v108);
  }
  else
  {
    v108 = 1 - a2[35];
  }
  v109 = v108 - v106;
  v110 = v109 + v105;
  v111 = v99 ^ v109;
  v112 = (unsigned __int16)(v162 ^ v109);
  v113 = v112 * a2[36];
  v114 = v110 ^ v101;
  v115 = v171 ^ v110;
  if ( v113 != 0 )
    v116 = (unsigned __int16)v113 - HIWORD(v113) - ((unsigned int)((unsigned __int16)v113 - HIWORD(v113)) >> 16);
  else
    v116 = 1 - a2[36] - v112;
  v117 = a2[38] + v115;
  v172 = a2[37] + v111;
  v118 = a2[39];
  v163 = v116;
  if ( v114 * v118 != 0 )
    v119 = (unsigned __int16)(v114 * v118)
         - (((unsigned int)v114 * v118) >> 16)
         - (((unsigned __int16)(v114 * v118) - (((unsigned int)v114 * v118) >> 16)) >> 16);
  else
    LOWORD(v119) = 1 - v118 - v114;
  v120 = (unsigned __int16)(v116 ^ v117);
  v121 = v120 * a2[40];
  if ( v121 != 0 )
  {
    v122 = (unsigned __int16)v121 - HIWORD(v121);
    v120 = HIWORD(v122);
  }
  else
  {
    v122 = 1 - a2[40];
  }
  v123 = v122 - v120;
  v124 = (unsigned __int16)(v123 + (v172 ^ v119));
  v125 = v124 * a2[41];
  if ( v125 != 0 )
  {
    v126 = (unsigned __int16)v125 - HIWORD(v125);
    v124 = HIWORD(v126);
  }
  else
  {
    v126 = 1 - a2[41];
  }
  v127 = v126 - v124;
  v128 = v127 + v123;
  v129 = v117 ^ v127;
  v130 = (unsigned __int16)(v163 ^ v127);
  v131 = v130 * a2[42];
  v132 = v128 ^ v119;
  v133 = v172 ^ v128;
  if ( v131 != 0 )
    v134 = (unsigned __int16)v131 - HIWORD(v131) - ((unsigned int)((unsigned __int16)v131 - HIWORD(v131)) >> 16);
  else
    v134 = 1 - a2[42] - v130;
  v135 = a2[44] + v133;
  v173 = a2[43] + v129;
  v136 = a2[45];
  v164 = v134;
  if ( v132 * v136 != 0 )
    v137 = (unsigned __int16)(v132 * v136)
         - (((unsigned int)v132 * v136) >> 16)
         - (((unsigned __int16)(v132 * v136) - (((unsigned int)v132 * v136) >> 16)) >> 16);
  else
    LOWORD(v137) = 1 - v136 - v132;
  v138 = (unsigned __int16)(v134 ^ v135);
  v139 = v138 * a2[46];
  if ( v139 != 0 )
  {
    v140 = (unsigned __int16)v139 - HIWORD(v139);
    v138 = HIWORD(v140);
  }
  else
  {
    v140 = 1 - a2[46];
  }
  v141 = v140 - v138;
  v142 = (unsigned __int16)(v141 + (v173 ^ v137));
  v143 = v142 * a2[47];
  if ( v143 != 0 )
  {
    v144 = (unsigned __int16)v143 - HIWORD(v143);
    v142 = HIWORD(v144);
  }
  else
  {
    v144 = 1 - a2[47];
  }
  v145 = v144 - v142;
  v146 = v145 + v141;
  v165 = v135 ^ v145;
  v147 = (unsigned __int16)(v164 ^ v145);
  v148 = v147 * a2[48];
  v149 = v146 ^ v137;
  v150 = v173 ^ v146;
  if ( v148 != 0 )
    v151 = (unsigned __int16)v148 - HIWORD(v148) - ((unsigned int)((unsigned __int16)v148 - HIWORD(v148)) >> 16);
  else
    v151 = 1 - a2[48] - v147;
  v152 = v165 + a2[50];
  v153 = v150 + a2[49];
  v154 = a2[51];
  if ( v149 * v154 != 0 )
    v155 = (unsigned __int16)(v149 * v154)
         - (((unsigned int)v149 * v154) >> 16)
         - (((unsigned __int16)(v149 * v154) - (((unsigned int)v149 * v154) >> 16)) >> 16);
  else
    LOWORD(v155) = 1 - v154 - v149;
  *a1 = (v151 << 16) | (unsigned __int16)v153;
  a1[1] = (unsigned __int16)v155 | (v152 << 16);
  return (unsigned __int16)v155;
}
