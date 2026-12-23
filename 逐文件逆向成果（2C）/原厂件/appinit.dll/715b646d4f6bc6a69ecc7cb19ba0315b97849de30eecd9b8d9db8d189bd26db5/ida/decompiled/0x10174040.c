int __cdecl sub_10174040(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  unsigned __int8 v4; // bl
  unsigned __int8 v5; // bl
  unsigned __int64 v6; // kr00_8
  int v7; // et2
  unsigned __int64 v8; // kr108_8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // kr130_8
  unsigned __int64 v11; // kr160_8
  unsigned __int64 v12; // kr180_8
  unsigned __int64 v13; // kr198_8
  unsigned __int64 v14; // krD0_8
  __int64 v15; // rcx
  unsigned __int64 v16; // krD8_8
  unsigned __int64 v17; // kr258_8
  unsigned __int64 v18; // kr290_8
  unsigned __int64 v19; // krE0_8
  unsigned __int64 v20; // kr2A0_8
  unsigned __int64 v21; // kr2A8_8
  unsigned int v22; // edi
  unsigned __int64 v23; // krE8_8
  unsigned __int64 v24; // kr2C8_8
  unsigned __int64 v25; // krF0_8
  unsigned __int64 v26; // kr2D8_8
  unsigned __int64 v27; // krF8_8
  unsigned __int64 v28; // kr2E8_8
  unsigned __int64 v29; // kr2F0_8
  unsigned __int64 v30; // kr100_8
  __int64 v31; // kr318_8
  unsigned __int64 v32; // kr110_8
  unsigned __int64 v33; // kr118_8
  unsigned __int64 v34; // kr120_8
  unsigned __int64 v35; // kr128_8
  unsigned __int64 v36; // kr138_8
  unsigned __int64 v37; // kr140_8
  unsigned __int64 v38; // kr388_8
  __int64 v39; // rcx
  unsigned __int64 v40; // kr148_8
  unsigned __int64 v41; // kr150_8
  unsigned __int64 v42; // kr3A0_8
  unsigned __int64 v43; // kr158_8
  unsigned __int64 v44; // kr3B8_8
  unsigned __int64 v45; // kr168_8
  unsigned __int64 v46; // kr170_8
  unsigned __int64 v47; // kr3E0_8
  unsigned __int64 v48; // kr178_8
  unsigned __int64 v49; // kr188_8
  unsigned __int64 v50; // kr420_8
  unsigned __int64 v51; // kr438_8
  unsigned __int64 v52; // kr190_8
  bool v53; // cf
  unsigned __int64 v54; // kr1A0_8
  unsigned __int64 v55; // kr458_8
  unsigned __int64 v56; // kr460_8
  unsigned __int64 v57; // kr1A8_8
  unsigned __int64 v58; // kr1B0_8
  unsigned __int64 v59; // kr480_8
  unsigned __int64 v60; // kr488_8
  unsigned __int64 v61; // kr498_8
  __int64 v62; // rax
  unsigned int v63; // et2
  unsigned __int64 v64; // kr4A0_8
  __int64 v65; // kr4A8_8
  signed __int64 v66; // kr4B0_8
  __int64 v67; // kr4B8_8
  signed __int64 v68; // kr4C8_8
  signed __int64 v69; // kr4D0_8
  signed __int64 v70; // kr4D8_8
  __int64 v71; // kr4E0_8
  signed __int64 v72; // kr4E8_8
  __int64 v73; // kr4F0_8
  __int64 v74; // kr4F8_8
  __int64 v75; // rax
  __int64 v76; // rdi
  unsigned __int64 v77; // kr510_8
  unsigned __int64 v78; // kr518_8
  __int64 v79; // kr520_8
  signed __int64 v80; // kr530_8
  unsigned __int64 v81; // kr538_8
  __int64 v82; // kr550_8
  unsigned __int64 v83; // kr558_8
  unsigned __int64 v84; // kr1B8_8
  __int64 v85; // kr578_8
  unsigned __int64 v86; // kr580_8
  unsigned __int64 v87; // kr590_8
  int result; // eax
  unsigned int v89; // [esp+10h] [ebp-17Ch]
  unsigned int v90; // [esp+14h] [ebp-178h]
  unsigned int v91; // [esp+14h] [ebp-178h]
  unsigned int v92; // [esp+18h] [ebp-174h]
  unsigned int v93; // [esp+18h] [ebp-174h]
  unsigned int v94; // [esp+18h] [ebp-174h]
  unsigned int v95; // [esp+18h] [ebp-174h]
  int v96; // [esp+18h] [ebp-174h]
  unsigned int v97; // [esp+1Ch] [ebp-170h]
  unsigned int v98; // [esp+1Ch] [ebp-170h]
  unsigned int v99; // [esp+20h] [ebp-16Ch]
  unsigned int v100; // [esp+24h] [ebp-168h]
  unsigned int v101; // [esp+24h] [ebp-168h]
  unsigned int v102; // [esp+28h] [ebp-164h]
  unsigned int v103; // [esp+28h] [ebp-164h]
  unsigned int v104; // [esp+2Ch] [ebp-160h]
  unsigned int v105; // [esp+2Ch] [ebp-160h]
  unsigned int v106; // [esp+2Ch] [ebp-160h]
  unsigned int v107; // [esp+30h] [ebp-15Ch]
  unsigned int v108; // [esp+30h] [ebp-15Ch]
  unsigned int v109; // [esp+30h] [ebp-15Ch]
  unsigned int v110; // [esp+38h] [ebp-154h]
  int v111; // [esp+38h] [ebp-154h]
  unsigned int v112; // [esp+38h] [ebp-154h]
  unsigned int v113; // [esp+38h] [ebp-154h]
  unsigned int v114; // [esp+38h] [ebp-154h]
  unsigned int v115; // [esp+3Ch] [ebp-150h]
  unsigned int v116; // [esp+3Ch] [ebp-150h]
  unsigned int v117; // [esp+40h] [ebp-14Ch]
  unsigned int v118; // [esp+40h] [ebp-14Ch]
  unsigned int v119; // [esp+44h] [ebp-148h]
  unsigned int v120; // [esp+44h] [ebp-148h]
  int v121; // [esp+4Ch] [ebp-140h]
  unsigned int v122; // [esp+4Ch] [ebp-140h]
  unsigned __int64 v123; // [esp+50h] [ebp-13Ch]
  unsigned __int64 v124; // [esp+50h] [ebp-13Ch]
  unsigned __int64 v125; // [esp+50h] [ebp-13Ch]
  unsigned int v126; // [esp+58h] [ebp-134h]
  unsigned int v127; // [esp+58h] [ebp-134h]
  unsigned int v128; // [esp+5Ch] [ebp-130h]
  unsigned int v129; // [esp+5Ch] [ebp-130h]
  int v130; // [esp+60h] [ebp-12Ch]
  int v131; // [esp+64h] [ebp-128h]
  unsigned int v132; // [esp+64h] [ebp-128h]
  unsigned int v133; // [esp+68h] [ebp-124h]
  unsigned int v134; // [esp+68h] [ebp-124h]
  unsigned int v135; // [esp+68h] [ebp-124h]
  int v136; // [esp+6Ch] [ebp-120h]
  unsigned int v137; // [esp+6Ch] [ebp-120h]
  unsigned int v138; // [esp+70h] [ebp-11Ch]
  int v139; // [esp+70h] [ebp-11Ch]
  int v140; // [esp+70h] [ebp-11Ch]
  unsigned int v141; // [esp+70h] [ebp-11Ch]
  unsigned int v142; // [esp+70h] [ebp-11Ch]
  unsigned int v143; // [esp+74h] [ebp-118h]
  int v144; // [esp+78h] [ebp-114h]
  unsigned int v145; // [esp+78h] [ebp-114h]
  unsigned int v146; // [esp+78h] [ebp-114h]
  int v147; // [esp+7Ch] [ebp-110h]
  unsigned int v148; // [esp+80h] [ebp-10Ch]
  unsigned int v149; // [esp+80h] [ebp-10Ch]
  unsigned int v150; // [esp+88h] [ebp-104h]
  unsigned int v151; // [esp+8Ch] [ebp-100h]
  unsigned int v152; // [esp+90h] [ebp-FCh]
  int v153; // [esp+98h] [ebp-F4h]
  int v154; // [esp+98h] [ebp-F4h]
  unsigned int v155; // [esp+9Ch] [ebp-F0h]
  unsigned int v156; // [esp+9Ch] [ebp-F0h]
  unsigned int v157; // [esp+A0h] [ebp-ECh]
  unsigned int v158; // [esp+A0h] [ebp-ECh]
  unsigned int v159; // [esp+A4h] [ebp-E8h]
  unsigned int v160; // [esp+A8h] [ebp-E4h]
  int v161; // [esp+ACh] [ebp-E0h]
  unsigned int v162; // [esp+B0h] [ebp-DCh]
  unsigned int v163; // [esp+B8h] [ebp-D4h]
  unsigned int v164; // [esp+B8h] [ebp-D4h]
  unsigned int v165; // [esp+BCh] [ebp-D0h]
  int v166; // [esp+BCh] [ebp-D0h]
  unsigned int v167; // [esp+C0h] [ebp-CCh]
  unsigned int v168; // [esp+C0h] [ebp-CCh]
  unsigned int v169; // [esp+C0h] [ebp-CCh]
  unsigned int v170; // [esp+C4h] [ebp-C8h]
  unsigned int v171; // [esp+C4h] [ebp-C8h]
  int v172; // [esp+C8h] [ebp-C4h]
  int v173; // [esp+D4h] [ebp-B8h]
  unsigned int v174; // [esp+D4h] [ebp-B8h]
  unsigned int v175; // [esp+D4h] [ebp-B8h]
  unsigned int v176; // [esp+D8h] [ebp-B4h]
  unsigned int v177; // [esp+D8h] [ebp-B4h]
  unsigned int v178; // [esp+E4h] [ebp-A8h]
  int v179; // [esp+E8h] [ebp-A4h]
  int v180; // [esp+F4h] [ebp-98h]
  int v181; // [esp+F4h] [ebp-98h]
  int v182; // [esp+F8h] [ebp-94h]
  int v183; // [esp+FCh] [ebp-90h]
  int v184; // [esp+100h] [ebp-8Ch]
  int v185; // [esp+104h] [ebp-88h]
  int v186; // [esp+110h] [ebp-7Ch]
  int v187; // [esp+118h] [ebp-74h]
  int v188; // [esp+11Ch] [ebp-70h]
  int v189; // [esp+124h] [ebp-68h]
  unsigned int v190; // [esp+128h] [ebp-64h]
  unsigned int v191; // [esp+128h] [ebp-64h]
  int v192; // [esp+12Ch] [ebp-60h]
  int v193; // [esp+13Ch] [ebp-50h]
  int v194; // [esp+144h] [ebp-48h]
  int v195; // [esp+148h] [ebp-44h]
  int v196; // [esp+154h] [ebp-38h]
  int v197; // [esp+158h] [ebp-34h]
  unsigned int v198; // [esp+16Ch] [ebp-20h]
  __int64 v199; // [esp+170h] [ebp-1Ch]
  unsigned __int64 v200; // 0:^58.4,4:ebp.4

  v186 = *a2 | ((*(_WORD *)(a2 + 1) & 0x1FFF) << 8);
  v188 = ((a2[7] & 0x7F) << 14) | (a2[5] >> 2) | (a2[6] << 6);
  v195 = (a2[2] >> 5) | (8 * a2[3]) | ((a2[4] | ((a2[5] & 3) << 8)) << 11);
  v196 = (a2[7] >> 7) | (2 * a2[8]) | ((a2[9] | ((a2[10] & 0xF) << 8)) << 9);
  v130 = (a2[10] >> 4) | (16 * a2[11]) | ((a2[12] | ((a2[13] & 1) << 8)) << 12);
  v189 = ((a2[15] & 0x3F) << 15) | (a2[13] >> 1) | (a2[14] << 7);
  v183 = (a2[20] << 13) | (a2[18] >> 3) | (32 * a2[19]);
  v180 = (a2[15] >> 6) | (4 * a2[16]) | ((a2[17] | ((a2[18] & 7) << 8)) << 10);
  v179 = a2[21] | ((*((_WORD *)a2 + 11) & 0x1FFF) << 8);
  v161 = ((a2[28] & 0x7F) << 14) | (a2[26] >> 2) | (a2[27] << 6);
  v182 = (a2[28] >> 7) | (2 * ((a2[31] << 16) | a2[29] | (a2[30] << 8)));
  v4 = a3[2];
  v172 = (a2[23] >> 5) | (8 * a2[24]) | ((a2[25] | ((a2[26] & 3) << 8)) << 11);
  v197 = *a3 | ((a3[1] | (v4 << 8) & 0x1FFF) << 8);
  v136 = ((a3[7] & 0x7F) << 14) | (a3[5] >> 2) | (a3[6] << 6);
  v131 = (v4 >> 5) | (8 * a3[3]) | ((a3[4] | ((a3[5] & 3) << 8)) << 11);
  v194 = (a3[7] >> 7) | (2 * a3[8]) | ((a3[9] | ((a3[10] & 0xF) << 8)) << 9);
  v147 = ((a3[15] & 0x3F) << 15) | (a3[13] >> 1) | (a3[14] << 7);
  v192 = (a3[10] >> 4) | (16 * a3[11]) | ((a3[12] | ((a3[13] & 1) << 8)) << 12);
  v187 = (a3[15] >> 6) | (4 * a3[16]) | ((a3[17] | ((a3[18] & 7) << 8)) << 10);
  v144 = (a3[20] << 13) | (a3[18] >> 3) | (32 * a3[19]);
  v185 = a3[21] | ((*((_WORD *)a3 + 11) & 0x1FFF) << 8);
  v184 = ((a3[28] & 0x7F) << 14) | (a3[26] >> 2) | (a3[27] << 6);
  v193 = (a3[23] >> 5) | (8 * a3[24]) | ((a3[25] | ((a3[26] & 3) << 8)) << 11);
  v153 = (a3[28] >> 7) | (2 * ((a3[31] << 16) | a3[29] | (a3[30] << 8)));
  v5 = a4[2];
  v6 = (unsigned int)v197 * (unsigned __int64)(unsigned int)v186
     + (*a4 | ((unsigned __int16)(a4[1] | (v5 << 8) & 0x1FFF) << 8));
  v121 = v136 * v186 + v131 * v195 + v197 * v188 + (((a4[7] & 0x7F) << 14) | (a4[5] >> 2) | (a4[6] << 6));
  v170 = ((unsigned int)v136 * (unsigned __int64)(unsigned int)v186
        + (unsigned int)v131 * (unsigned __int64)(unsigned int)v195
        + (unsigned int)v197 * (unsigned __int64)(unsigned int)v188
        + (((a4[7] & 0x7F) << 14) | (a4[5] >> 2) | (a4[6] << 6))) >> 32;
  v7 = v192 * v186
     + v194 * v195
     + v136 * v188
     + v131 * v196
     + v197 * v130
     + ((a4[10] >> 4) | (16 * a4[11]) | ((a4[12] | ((a4[13] & 1) << 8)) << 12));
  v176 = ((unsigned int)v192 * (unsigned __int64)(unsigned int)v186
        + (unsigned int)v194 * (unsigned __int64)(unsigned int)v195
        + (unsigned int)v136 * (unsigned __int64)(unsigned int)v188
        + (unsigned int)v131 * (unsigned __int64)(unsigned int)v196
        + (unsigned int)v197 * (unsigned __int64)(unsigned int)v130
        + ((a4[10] >> 4) | (16 * a4[11]) | ((a4[12] | ((unsigned __int8)(a4[13] & 1) << 8)) << 12))) >> 32;
  v8 = (unsigned int)v147 * (unsigned __int64)(unsigned int)v195
     + (unsigned int)v192 * (unsigned __int64)(unsigned int)v188
     + (unsigned int)v194 * (unsigned __int64)(unsigned int)v196
     + (unsigned int)v136 * (unsigned __int64)(unsigned int)v130
     + (unsigned int)v131 * (unsigned __int64)(unsigned int)v189
     + (unsigned int)v197 * (unsigned __int64)(unsigned int)v180
     + ((a4[15] >> 6) | (4 * a4[16]) | ((a4[17] | ((unsigned __int8)(a4[18] & 7) << 8)) << 10));
  v9 = (unsigned int)v187 * (unsigned __int64)(unsigned int)v186;
  v10 = (unsigned int)v185 * (unsigned __int64)(unsigned int)v186
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v195
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v188
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v179
      + (a4[21] | ((unsigned __int16)(a4[22] | (a4[23] << 8) & 0x1FFF) << 8));
  v11 = (unsigned int)v184 * (unsigned __int64)(unsigned int)v186
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v195
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v188
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v161
      + (((a4[28] & 0x7F) << 14) | (a4[26] >> 2) | (a4[27] << 6));
  v123 = (unsigned int)v153 * (unsigned __int64)(unsigned int)v195
       + (unsigned int)v184 * (unsigned __int64)(unsigned int)v188
       + (unsigned int)v193 * (unsigned __int64)(unsigned int)v196
       + (unsigned int)v185 * (unsigned __int64)(unsigned int)v130
       + (unsigned int)v144 * (unsigned __int64)(unsigned int)v189
       + (unsigned int)v187 * (unsigned __int64)(unsigned int)v180
       + (unsigned int)v147 * (unsigned __int64)(unsigned int)v183
       + (unsigned int)v192 * (unsigned __int64)(unsigned int)v179
       + (unsigned int)v194 * (unsigned __int64)(unsigned int)v172
       + (unsigned int)v136 * (unsigned __int64)(unsigned int)v161
       + (unsigned int)v131 * (unsigned __int64)(unsigned int)v182;
  v12 = (unsigned int)v153 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v182;
  v13 = (unsigned int)v153 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v182;
  v14 = (unsigned int)v153 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v182;
  v165 = HIDWORD(v14);
  v162 = v14;
  HIDWORD(v200) = ((unsigned int)v153 * (unsigned __int64)(unsigned int)v172
                 + (unsigned int)v184 * (unsigned __int64)(unsigned int)v161
                 + (unsigned int)v193 * (unsigned __int64)(unsigned int)v182) >> 32;
  LODWORD(v200) = v153 * v172 + v184 * v161 + v193 * v182;
  v173 = v153 * v182;
  v190 = ((unsigned int)v153 * (unsigned __int64)(unsigned int)v182) >> 32;
  v163 = (((__int64)(v6 + 0x100000) >> 21)
        + (unsigned int)v131 * (unsigned __int64)(unsigned int)v186
        + (unsigned int)v197 * (unsigned __int64)(unsigned int)v195
        + ((v5 >> 5) | (8 * a4[3]) | ((a4[4] | ((unsigned __int8)(a4[5] & 3) << 8)) << 11))) >> 32;
  v148 = ((__int64)(v6 + 0x100000) >> 21)
       + v131 * v186
       + v197 * v195
       + ((v5 >> 5) | (8 * a4[3]) | ((a4[4] | ((a4[5] & 3) << 8)) << 11));
  LODWORD(v15) = v194 * v186
               + v136 * v195
               + v131 * v188
               + v197 * v196
               + ((a4[7] >> 7) | (2 * a4[8]) | ((a4[9] | ((a4[10] & 0xF) << 8)) << 9));
  HIDWORD(v15) = (int)(((unsigned int)v136 * (unsigned __int64)(unsigned int)v186
                      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v195
                      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v188
                      + (((a4[7] & 0x7F) << 14) | (a4[5] >> 2) | (a4[6] << 6))
                      + 0x100000) >> 32) >> 21;
  v138 = (__PAIR64__(
            ((unsigned int)v194 * (unsigned __int64)(unsigned int)v186
           + (unsigned int)v136 * (unsigned __int64)(unsigned int)v195
           + (unsigned int)v131 * (unsigned __int64)(unsigned int)v188
           + (unsigned int)v197 * (unsigned __int64)(unsigned int)v196
           + ((a4[7] >> 7) | (2 * a4[8]) | ((a4[9] | ((unsigned __int8)(a4[10] & 0xF) << 8)) << 9))) >> 32,
            ((unsigned int)v136 * (unsigned __int64)(unsigned int)v186
           + (unsigned int)v131 * (unsigned __int64)(unsigned int)v195
           + (unsigned int)v197 * (unsigned __int64)(unsigned int)v188
           + (((a4[7] & 0x7F) << 14) | (a4[5] >> 2) | (a4[6] << 6))
           + 0x100000) >> 21)
        + v15) >> 32;
  v110 = (((unsigned int)v136 * (unsigned __int64)(unsigned int)v186
         + (unsigned int)v131 * (unsigned __int64)(unsigned int)v195
         + (unsigned int)v197 * (unsigned __int64)(unsigned int)v188
         + (((a4[7] & 0x7F) << 14) | (a4[5] >> 2) | (a4[6] << 6))
         + 0x100000) >> 21)
       + v15;
  LODWORD(v15) = v147 * v186
               + v192 * v195
               + v194 * v188
               + v136 * v196
               + v131 * v130
               + v197 * v189
               + (((a4[15] & 0x3F) << 15) | (a4[13] >> 1) | (a4[14] << 7));
  HIDWORD(v15) = (int)(((unsigned int)v192 * (unsigned __int64)(unsigned int)v186
                      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v195
                      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v188
                      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v196
                      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v130
                      + ((a4[10] >> 4) | (16 * a4[11]) | ((a4[12] | ((unsigned __int8)(a4[13] & 1) << 8)) << 12))
                      + 0x100000) >> 32) >> 21;
  v133 = (__PAIR64__(
            ((unsigned int)v147 * (unsigned __int64)(unsigned int)v186
           + (unsigned int)v192 * (unsigned __int64)(unsigned int)v195
           + (unsigned int)v194 * (unsigned __int64)(unsigned int)v188
           + (unsigned int)v136 * (unsigned __int64)(unsigned int)v196
           + (unsigned int)v131 * (unsigned __int64)(unsigned int)v130
           + (unsigned int)v197 * (unsigned __int64)(unsigned int)v189
           + (((a4[15] & 0x3F) << 15) | (a4[13] >> 1) | (a4[14] << 7))) >> 32,
            ((unsigned int)v192 * (unsigned __int64)(unsigned int)v186
           + (unsigned int)v194 * (unsigned __int64)(unsigned int)v195
           + (unsigned int)v136 * (unsigned __int64)(unsigned int)v188
           + (unsigned int)v131 * (unsigned __int64)(unsigned int)v196
           + (unsigned int)v197 * (unsigned __int64)(unsigned int)v130
           + ((a4[10] >> 4) | (16 * a4[11]) | ((a4[12] | ((unsigned __int8)(a4[13] & 1) << 8)) << 12))
           + 0x100000) >> 21)
        + v15) >> 32;
  v115 = (((unsigned int)v192 * (unsigned __int64)(unsigned int)v186
         + (unsigned int)v194 * (unsigned __int64)(unsigned int)v195
         + (unsigned int)v136 * (unsigned __int64)(unsigned int)v188
         + (unsigned int)v131 * (unsigned __int64)(unsigned int)v196
         + (unsigned int)v197 * (unsigned __int64)(unsigned int)v130
         + ((a4[10] >> 4) | (16 * a4[11]) | ((a4[12] | ((unsigned __int8)(a4[13] & 1) << 8)) << 12))
         + 0x100000) >> 21)
       + v15;
  LODWORD(v15) = v144 * v186
               + v187 * v195
               + v147 * v188
               + v192 * v196
               + v194 * v130
               + v136 * v189
               + v131 * v180
               + v197 * v183
               + ((a4[20] << 13) | (a4[18] >> 3) | (32 * a4[19]));
  HIDWORD(v15) = (int)((v9 + v8 + 0x100000) >> 32) >> 21;
  v16 = __PAIR64__(
          ((unsigned int)v144 * (unsigned __int64)(unsigned int)v186
         + (unsigned int)v187 * (unsigned __int64)(unsigned int)v195
         + (unsigned int)v147 * (unsigned __int64)(unsigned int)v188
         + (unsigned int)v192 * (unsigned __int64)(unsigned int)v196
         + (unsigned int)v194 * (unsigned __int64)(unsigned int)v130
         + (unsigned int)v136 * (unsigned __int64)(unsigned int)v189
         + (unsigned int)v131 * (unsigned __int64)(unsigned int)v180
         + (unsigned int)v197 * (unsigned __int64)(unsigned int)v183
         + ((a4[20] << 13) | (a4[18] >> 3) | (32 * (unsigned int)a4[19]))) >> 32,
          (v9 + v8 + 0x100000) >> 21)
      + v15;
  v167 = HIDWORD(v16);
  v104 = v16;
  v17 = (unsigned int)v185 * (unsigned __int64)(unsigned int)v195
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v188
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v172
      + ((a4[23] >> 5) | (8 * a4[24]) | ((a4[25] | ((unsigned __int8)(a4[26] & 3) << 8)) << 11));
  LODWORD(v15) = v193 * v186 + v17;
  HIDWORD(v15) = (int)((v10 + 0x100000) >> 32) >> 21;
  v117 = (__PAIR64__(((unsigned int)v193 * (unsigned __int64)(unsigned int)v186 + v17) >> 32, (v10 + 0x100000) >> 21)
        + v15) >> 32;
  v100 = ((v10 + 0x100000) >> 21) + v15;
  v18 = (unsigned int)v184 * (unsigned __int64)(unsigned int)v195
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v188
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v131 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v197 * (unsigned __int64)(unsigned int)v182
      + ((a4[28] >> 7) | (2 * ((a4[31] << 16) | (unsigned int)*(unsigned __int16 *)(a4 + 29))));
  LODWORD(v15) = v153 * v186 + v18;
  HIDWORD(v15) = (int)((v11 + 0x100000) >> 32) >> 21;
  v19 = __PAIR64__(((unsigned int)v153 * (unsigned __int64)(unsigned int)v186 + v18) >> 32, (v11 + 0x100000) >> 21)
      + v15;
  v102 = HIDWORD(v19);
  v90 = v19;
  v20 = ((__int64)(v123 + 0x100000) >> 21)
      + (unsigned int)v153 * (unsigned __int64)(unsigned int)v188
      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v196
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v194 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v136 * (unsigned __int64)(unsigned int)v182;
  v21 = ((__int64)(v12 + 0x100000) >> 21)
      + (unsigned int)v153 * (unsigned __int64)(unsigned int)v130
      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v189
      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v180
      + (unsigned int)v185 * (unsigned __int64)(unsigned int)v183
      + (unsigned int)v144 * (unsigned __int64)(unsigned int)v179
      + (unsigned int)v187 * (unsigned __int64)(unsigned int)v172
      + (unsigned int)v147 * (unsigned __int64)(unsigned int)v161
      + (unsigned int)v192 * (unsigned __int64)(unsigned int)v182;
  v155 = (((__int64)(v13 + 0x100000) >> 21)
        + (unsigned int)v153 * (unsigned __int64)(unsigned int)v180
        + (unsigned int)v184 * (unsigned __int64)(unsigned int)v183
        + (unsigned int)v193 * (unsigned __int64)(unsigned int)v179
        + (unsigned int)v185 * (unsigned __int64)(unsigned int)v172
        + (unsigned int)v144 * (unsigned __int64)(unsigned int)v161
        + (unsigned int)v187 * (unsigned __int64)(unsigned int)v182) >> 32;
  v157 = ((__int64)(v13 + 0x100000) >> 21)
       + v153 * v180
       + v184 * v183
       + v193 * v179
       + v185 * v172
       + v144 * v161
       + v187 * v182;
  v22 = ((__int64)(__PAIR64__(v165, v162) + 0x100000) >> 21) + v153 * v179 + v184 * v172 + v193 * v161 + v185 * v182;
  v160 = (((__int64)(__PAIR64__(v165, v162) + 0x100000) >> 21)
        + (unsigned int)v153 * (unsigned __int64)(unsigned int)v179
        + (unsigned int)v184 * (unsigned __int64)(unsigned int)v172
        + (unsigned int)v193 * (unsigned __int64)(unsigned int)v161
        + (unsigned int)v185 * (unsigned __int64)(unsigned int)v182) >> 32;
  HIDWORD(v15) = (int)(((unsigned int)v153 * (unsigned __int64)(unsigned int)v172
                      + (unsigned int)v184 * (unsigned __int64)(unsigned int)v161
                      + (unsigned int)v193 * (unsigned __int64)(unsigned int)v182
                      + 0x100000) >> 32) >> 21;
  LODWORD(v15) = v153 * v161 + v184 * v182;
  v23 = __PAIR64__(
          ((unsigned int)v153 * (unsigned __int64)(unsigned int)v161
         + (unsigned int)v184 * (unsigned __int64)(unsigned int)v182) >> 32,
          ((unsigned int)v153 * (unsigned __int64)(unsigned int)v172
         + (unsigned int)v184 * (unsigned __int64)(unsigned int)v161
         + (unsigned int)v193 * (unsigned __int64)(unsigned int)v182
         + 0x100000) >> 21)
      + v15;
  v132 = HIDWORD(v23);
  v145 = v23;
  v159 = ((unsigned int)v153 * (unsigned __int64)(unsigned int)v182 + 0x100000) >> 21;
  v154 = (int)(((unsigned int)v153 * (unsigned __int64)(unsigned int)v182 + 0x100000) >> 32) >> 21;
  v178 = (__PAIR64__(v138, v110) + 0x100000) >> 21;
  v181 = (int)((__PAIR64__(v138, v110) + 0x100000) >> 32) >> 21;
  v24 = ((__int64)(__PAIR64__(v155, v157) + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v165, v162) + 0x100000) >> 21 << 21)
      + __PAIR64__(v165, v162);
  v25 = ((__int64)(__PAIR64__(v160, v22) + 0x100000) >> 21) - ((__int64)(v200 + 0x100000) >> 21 << 21) + v200;
  v152 = HIDWORD(v25);
  LODWORD(v200) = v25;
  v26 = -2097152 * ((__int64)(__PAIR64__(v160, v22) + 0x100000) >> 21) + __PAIR64__(v160, v22);
  v27 = ((__int64)(__PAIR64__(v132, v145) + 0x100000) >> 21) - (__PAIR64__(v154, v159) << 21) + __PAIR64__(v190, v173);
  v191 = HIDWORD(v27);
  v174 = v27;
  v28 = -2097152 * ((__int64)(__PAIR64__(v132, v145) + 0x100000) >> 21) + __PAIR64__(v132, v145);
  v146 = -2097152 * ((__int64)(__PAIR64__(v132, v145) + 0x100000) >> 21) + v145;
  v29 = ((__int64)(v21 + 0x100000) >> 21)
      + -683901LL * __PAIR64__(v154, v159)
      - ((__int64)(v13 + 0x100000) >> 21 << 21)
      + v13;
  v30 = ((__int64)(v20 + 0x100000) >> 21)
      + 136657 * __PAIR64__(v191, v174)
      + -997805LL * __PAIR64__(v154, v159)
      - 683901 * v28
      - ((__int64)(v12 + 0x100000) >> 21 << 21)
      + v12;
  v126 = HIDWORD(v30);
  v128 = v30;
  v124 = ((__int64)(__PAIR64__(v102, v90) + 0x100000) >> 21)
       + 654183 * __PAIR64__(v191, v174)
       + 136657 * __PAIR64__(v152, v200)
       + 470296 * __PAIR64__(v154, v159)
       - 683901 * v26
       - 997805 * __PAIR64__(HIDWORD(v28), v146)
       - ((__int64)(v123 + 0x100000) >> 21 << 21)
       + v123;
  v31 = ((__int64)(__PAIR64__(v133, v115) + 0x100000) >> 21)
      + 666643 * v24
      - ((__int64)(v9 + v8 + 0x100000) >> 21 << 21)
      + v9
      + v8;
  v32 = ((__int64)(__PAIR64__(v167, v104) + 0x100000) >> 21)
      + 654183 * v24
      + 666643 * __PAIR64__(v152, v200)
      + 470296 * v26
      - ((__int64)(v10 + 0x100000) >> 21 << 21)
      + v10;
  v107 = HIDWORD(v32);
  v92 = v32;
  v33 = ((__int64)(__PAIR64__(v117, v100) + 0x100000) >> 21)
      + 654183 * __PAIR64__(v152, v200)
      + 136657 * v24
      + 666643 * __PAIR64__(v191, v174)
      + 470296 * __PAIR64__(HIDWORD(v28), v146)
      - 997805 * v26
      - ((__int64)(v11 + 0x100000) >> 21 << 21)
      + v11;
  v99 = HIDWORD(v33);
  v89 = v33;
  v34 = ((v31 + 0x100000) >> 21)
      + 666643 * v26
      + 470296 * v24
      - ((__int64)(__PAIR64__(v167, v104) + 0x100000) >> 21 << 21)
      + __PAIR64__(v167, v104);
  v168 = HIDWORD(v34);
  v105 = v34;
  v35 = ((__int64)(__PAIR64__(v107, v92) + 0x100000) >> 21)
      + 654183 * v26
      + 666643 * __PAIR64__(HIDWORD(v28), v146)
      + 470296 * __PAIR64__(v152, v200)
      - 997805 * v24
      - ((__int64)(__PAIR64__(v117, v100) + 0x100000) >> 21 << 21)
      + __PAIR64__(v117, v100);
  v118 = HIDWORD(v35);
  v101 = v35;
  v36 = ((__int64)(__PAIR64__(v99, v89) + 0x100000) >> 21)
      + 654183 * __PAIR64__(HIDWORD(v28), v146)
      + 136657 * v26
      + 470296 * __PAIR64__(v191, v174)
      + 666643 * __PAIR64__(v154, v159)
      - 683901 * v24
      - 997805 * __PAIR64__(v152, v200)
      - ((__int64)(__PAIR64__(v102, v90) + 0x100000) >> 21 << 21)
      + __PAIR64__(v102, v90);
  v103 = HIDWORD(v36);
  v91 = v36;
  v37 = ((__int64)(v124 + 0x100000) >> 21)
      + 654183 * __PAIR64__(v154, v159)
      + 136657 * __PAIR64__(HIDWORD(v28), v146)
      + -997805LL * __PAIR64__(v191, v174)
      - 683901 * __PAIR64__(v152, v200)
      - ((__int64)(v20 + 0x100000) >> 21 << 21)
      + v20;
  v143 = HIDWORD(v37);
  v137 = v37;
  v38 = ((__int64)(__PAIR64__(v126, v128) + 0x100000) >> 21)
      + 136657 * __PAIR64__(v154, v159)
      - 683901 * __PAIR64__(v191, v174)
      - ((__int64)(v21 + 0x100000) >> 21 << 21)
      + v21;
  v39 = (__int64)(v29 + 0x100000) >> 21;
  v40 = v39 - ((__int64)(__PAIR64__(v155, v157) + 0x100000) >> 21 << 21) + __PAIR64__(v155, v157);
  v156 = HIDWORD(v40);
  v158 = v40;
  v125 = ((__int64)(__PAIR64__(v103, v91) + 0x100000) >> 21) - ((__int64)(v124 + 0x100000) >> 21 << 21) + v124;
  v41 = ((__int64)(__PAIR64__(v143, v137) + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v126, v128) + 0x100000) >> 21 << 21)
      + __PAIR64__(v126, v128);
  v127 = HIDWORD(v41);
  v129 = v41;
  v42 = -2097152 * ((__int64)(__PAIR64__(v143, v137) + 0x100000) >> 21) + __PAIR64__(v143, v137);
  v43 = ((__int64)(v38 + 0x100000) >> 21) - (__PAIR64__(HIDWORD(v39), (v29 + 0x100000) >> 21) << 21) + v29;
  v150 = HIDWORD(v43);
  v151 = v43;
  v44 = ((__int64)(__PAIR64__(v118, v101) + 0x100000) >> 21)
      + -2097152 * ((__int64)(__PAIR64__(v99, v89) + 0x100000) >> 21)
      - 683901 * __PAIR64__(v156, v158)
      + __PAIR64__(v99, v89);
  v45 = ((__int64)(__PAIR64__(v168, v105) + 0x100000) >> 21)
      + 136657 * __PAIR64__(v150, v151)
      + -997805LL * __PAIR64__(v156, v158)
      - 683901 * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      - ((__int64)(__PAIR64__(v107, v92) + 0x100000) >> 21 << 21)
      + __PAIR64__(v107, v92);
  v108 = HIDWORD(v45);
  v93 = v45;
  v46 = 654183 * __PAIR64__(v150, v151)
      + 136657 * __PAIR64__(v127, v129)
      + 470296 * __PAIR64__(v156, v158)
      + -997805LL * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      - 683901 * v42
      - ((v31 + 0x100000) >> 21 << 21)
      + v31;
  v119 = HIDWORD(v46);
  v97 = v46;
  v47 = 666643 * v125 - ((__int64)(v6 + 0x100000) >> 21 << 21) + v6;
  v48 = ((__int64)(__PAIR64__(v163, v148) + 0x100000) >> 21)
      + 654183 * v125
      + 666643 * __PAIR64__(v127, v129)
      + 470296 * v42
      - ((__int64)(__PAIR64__(v170, v121) + 0x100000) >> 21 << 21)
      + __PAIR64__(v170, v121);
  v171 = HIDWORD(v48);
  v122 = v48;
  v49 = 654183 * v42
      + 666643 * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      + 470296 * __PAIR64__(v127, v129)
      - 997805 * v125
      - ((__int64)(__PAIR64__(v138, v110) + 0x100000) >> 21 << 21)
      + __PAIR64__(v138, v110);
  v139 = HIDWORD(v49);
  v111 = v49;
  v50 = __PAIR64__(v181, v178)
      + 654183 * __PAIR64__(v127, v129)
      + 136657 * v125
      + 666643 * __PAIR64__(v150, v151)
      + 470296 * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      - 997805 * v42
      - ((__int64)(__PAIR64__(v176, v7) + 0x100000) >> 21 << 21);
  v177 = (v50 + __PAIR64__(v176, v7)) >> 32;
  v51 = 654183 * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      + 136657 * v42
      + 666643 * __PAIR64__(v156, v158)
      + 470296 * __PAIR64__(v150, v151)
      + -997805LL * __PAIR64__(v127, v129)
      - 683901 * v125
      - ((__int64)(__PAIR64__(v133, v115) + 0x100000) >> 21 << 21);
  LODWORD(v39) = (v47 + 0x100000) >> 21;
  v52 = __PAIR64__((int)((v47 + 0x100000) >> 32) >> 21, v39)
      + 666643 * v42
      + 470296 * v125
      - ((__int64)(__PAIR64__(v163, v148) + 0x100000) >> 21 << 21)
      + __PAIR64__(v163, v148);
  v164 = HIDWORD(v52);
  v149 = v52;
  LODWORD(v39) = (__PAIR64__(v171, v122) + 0x100000) >> 21;
  v53 = __CFADD__((_DWORD)v39, v111);
  v112 = v39 + v111;
  v140 = ((int)((__PAIR64__(v171, v122) + 0x100000) >> 32) >> 21) + v53 + v139;
  HIDWORD(v9) = (((__int64)(__PAIR64__(v177, (int)v50 + v7) + 0x100000) >> 21) + v51 + __PAIR64__(v133, v115)) >> 32;
  v116 = ((__int64)(__PAIR64__(v177, (int)v50 + v7) + 0x100000) >> 21) + v51 + v115;
  v134 = HIDWORD(v9);
  v54 = ((__int64)(__PAIR64__(v119, v97) + 0x100000) >> 21)
      + 654183 * __PAIR64__(v156, v158)
      + 136657 * (-2097152 * ((__int64)(v38 + 0x100000) >> 21) + v38)
      + -997805LL * __PAIR64__(v150, v151)
      - 683901 * __PAIR64__(v127, v129)
      - ((__int64)(__PAIR64__(v168, v105) + 0x100000) >> 21 << 21)
      + __PAIR64__(v168, v105);
  v169 = HIDWORD(v54);
  v106 = v54;
  v55 = ((__int64)(__PAIR64__(v108, v93) + 0x100000) >> 21)
      + 136657 * __PAIR64__(v156, v158)
      - 683901 * __PAIR64__(v150, v151)
      - ((__int64)(__PAIR64__(v118, v101) + 0x100000) >> 21 << 21)
      + __PAIR64__(v118, v101);
  v56 = ((__int64)(v44 + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v103, v91) + 0x100000) >> 21 << 21)
      + __PAIR64__(v103, v91);
  v199 = (__int64)(__PAIR64__(v140, v112) + 0x100000) >> 21;
  v166 = (int)((__PAIR64__(HIDWORD(v9), v116) + 0x100000) >> 32) >> 21;
  v198 = (__PAIR64__(HIDWORD(v9), v116) + 0x100000) >> 21;
  v57 = ((__int64)(__PAIR64__(HIDWORD(v9), v116) + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v119, v97) + 0x100000) >> 21 << 21)
      + __PAIR64__(v119, v97);
  v120 = HIDWORD(v57);
  v98 = v57;
  v58 = ((__int64)(__PAIR64__(v169, v106) + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v108, v93) + 0x100000) >> 21 << 21)
      + __PAIR64__(v108, v93);
  v109 = HIDWORD(v58);
  v94 = v58;
  v175 = (v56 + 0x100000) >> 21;
  v59 = 470296 * ((__int64)(v56 + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v164, v149) + 0x100000) >> 21 << 21)
      + __PAIR64__(v164, v149);
  v60 = ((__int64)(__PAIR64__(v164, v149) + 0x100000) >> 21)
      + 654183 * ((__int64)(v56 + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v171, v122) + 0x100000) >> 21 << 21)
      + __PAIR64__(v171, v122);
  v61 = v199
      + 136657 * ((__int64)(v56 + 0x100000) >> 21)
      - ((__int64)(__PAIR64__(v177, (int)v50 + v7) + 0x100000) >> 21 << 21)
      + __PAIR64__(v177, (int)v50 + v7);
  v62 = -683901 * ((__int64)(v56 + 0x100000) >> 21);
  v63 = v62 - (v198 << 21) + v116;
  v135 = (v62 - (__PAIR64__(v166, v198) << 21) + __PAIR64__(v134, v116)) >> 32;
  v64 = ((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21) - ((__int64)(v47 + 0x100000) >> 21 << 21) + v47) >> 21)
      + v59;
  v65 = (__SPAIR64__(
           HIDWORD(v64),
           (unsigned int)((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21)
                                  - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                  + v47) >> 21)
         + (unsigned int)v59) >> 21)
      + v60;
  v66 = (v65 >> 21) + -2097152 * v199 - 997805 * ((__int64)(v56 + 0x100000) >> 21) + __PAIR64__(v140, v112);
  v67 = (v66 >> 21) + v61;
  v68 = ((__int64)((v67 >> 21) + __PAIR64__(v135, v63)) >> 21) + __PAIR64__(v120, v98);
  v69 = (v68 >> 21) - ((__int64)(__PAIR64__(v169, v106) + 0x100000) >> 21 << 21) + __PAIR64__(v169, v106);
  v70 = (v69 >> 21) + __PAIR64__(v109, v94);
  v71 = (v70 >> 21) - ((__int64)(v55 + 0x100000) >> 21 << 21) + v55;
  v72 = (v71 >> 21)
      + ((__int64)(v55 + 0x100000) >> 21)
      - __PAIR64__(
          (unsigned __int64)((__int64)(v44 + 0x100000) >> 21) >> 11,
          (unsigned int)((v44 + 0x100000) >> 21) << 21)
      + v44;
  v73 = (v72 >> 21) - (__PAIR64__((int)((v56 + 0x100000) >> 32) >> 21, v175) << 21) + v56;
  LODWORD(v200) = (unsigned __int64)v73 >> 21;
  v74 = 666643 * (v73 >> 21)
      - ((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21) - ((__int64)(v47 + 0x100000) >> 21 << 21) + v47) >> 21 << 21)
      + 666643 * ((__int64)(v56 + 0x100000) >> 21)
      - ((__int64)(v47 + 0x100000) >> 21 << 21)
      + v47;
  v75 = (v74 >> 21)
      + 470296 * (v73 >> 21)
      - (__SPAIR64__(
           HIDWORD(v64),
           (unsigned int)((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21)
                                  - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                  + v47) >> 21)
         + (unsigned int)v59) >> 21 << 21);
  v76 = (__int64)(v75 + v64) >> 21;
  v77 = -2097152 * v76 + v75 + v64;
  v141 = (unsigned __int64)(((__int64)(v76
                                     + 654183 * (v73 >> 21)
                                     - (v65 >> 21 << 21)
                                     + __PAIR64__(
                                         HIDWORD(v65),
                                         (unsigned int)(__PAIR64__(
                                                          HIDWORD(v64),
                                                          (unsigned int)((__int64)(666643
                                                                                 * ((__int64)(v56 + 0x100000) >> 21)
                                                                                 - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                                                                 + v47) >> 21)
                                                        + (unsigned int)v59) >> 21)
                                       + (unsigned int)v60)) >> 21)
                          + -2097152 * (v66 >> 21)
                          - 997805 * (v73 >> 21)
                          + v66) >> 32;
  v113 = ((v76
         + 654183 * (v73 >> 21)
         - (v65 >> 21 << 21)
         + __PAIR64__(
             HIDWORD(v65),
             (unsigned int)(__PAIR64__(
                              HIDWORD(v64),
                              (unsigned int)((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21)
                                                     - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                                     + v47) >> 21)
                            + (unsigned int)v59) >> 21)
           + (unsigned int)v60)) >> 21)
       + -2097152 * (v66 >> 21)
       - 997805 * v200
       + v66;
  v78 = -2097152
      * ((__int64)(v76
                 + 654183 * (v73 >> 21)
                 - (v65 >> 21 << 21)
                 + __PAIR64__(
                     HIDWORD(v65),
                     (unsigned int)(__PAIR64__(
                                      HIDWORD(v64),
                                      (unsigned int)((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21)
                                                             - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                                             + v47) >> 21)
                                    + (unsigned int)v59) >> 21)
                   + (unsigned int)v60)) >> 21)
      + v76
      + 654183 * (v73 >> 21)
      - (v65 >> 21 << 21)
      + __PAIR64__(
          HIDWORD(v65),
          (unsigned int)(__PAIR64__(
                           HIDWORD(v64),
                           (unsigned int)((__int64)(666643 * ((__int64)(v56 + 0x100000) >> 21)
                                                  - ((__int64)(v47 + 0x100000) >> 21 << 21)
                                                  + v47) >> 21)
                         + (unsigned int)v59) >> 21)
        + (unsigned int)v60);
  v79 = (__SPAIR64__(v141, v113) >> 21) + 136657 * (v73 >> 21) - (v67 >> 21 << 21) + v67;
  HIDWORD(v200) = (-2097152 * (__SPAIR64__(v141, v113) >> 21) + __PAIR64__(v141, v113)) >> 32;
  v114 = -2097152 * (__SPAIR64__(v141, v113) >> 21) + v113;
  v142 = HIDWORD(v200);
  v80 = (v79 >> 21)
      + -683901 * (v73 >> 21)
      - ((__int64)((v67 >> 21) + __PAIR64__(v135, v63)) >> 21 << 21)
      + __PAIR64__(((v67 >> 21) + __PAIR64__(v135, v63)) >> 32, (unsigned int)((unsigned __int64)v67 >> 21) + v63);
  v81 = -2097152 * (v79 >> 21) + v79;
  LODWORD(v76) = (v80 >> 21) - ((unsigned int)((unsigned __int64)v68 >> 21) << 21) + v68;
  HIDWORD(v39) = (unsigned __int64)((v80 >> 21) - (v68 >> 21 << 21) + v68) >> 32;
  v82 = (__SPAIR64__(HIDWORD(v39), v76) >> 21) - (v69 >> 21 << 21) + v69;
  v83 = -2097152 * (__SPAIR64__(HIDWORD(v39), v76) >> 21) + (v80 >> 21) - (v68 >> 21 << 21) + v68;
  v84 = (v82 >> 21) - (v70 >> 21 << 21) + v70;
  HIDWORD(v39) = HIDWORD(v84);
  v95 = v84;
  HIDWORD(v200) = (__SPAIR64__(HIDWORD(v39), v95) >> 21)
                - ((unsigned int)((unsigned __int64)v71 >> 21) << 21)
                + (v70 >> 21)
                - ((unsigned int)((__int64)(v55 + 0x100000) >> 21) << 21)
                + v55;
  LODWORD(v76) = (unsigned __int64)((__SPAIR64__(HIDWORD(v39), v95) >> 21) - (v71 >> 21 << 21) + v71) >> 32;
  v96 = -2097152 * (__SPAIR64__(HIDWORD(v39), v95) >> 21) + v95;
  v85 = (__SPAIR64__(v76, HIDWORD(v200)) >> 21) - (v72 >> 21 << 21);
  v86 = -2097152 * (__SPAIR64__(v76, HIDWORD(v200)) >> 21) + __PAIR64__(v76, HIDWORD(v200));
  HIDWORD(v200) = ((v85 + v72) >> 21) - ((_DWORD)v200 << 21) + (v72 >> 21) - (v175 << 21) + v56;
  HIDWORD(v39) = (unsigned __int64)(((v85 + v72) >> 21) - (v73 >> 21 << 21) + v73) >> 32;
  v87 = -2097152 * ((v85 + v72) >> 21) + v85 + v72;
  *(_WORD *)a1 = v74;
  *(_BYTE *)(a1 + 2) = ((-2097152 * (unsigned int)(v74 >> 21) + (unsigned int)v74) >> 16) | (32 * (v75 + v64));
  *(_BYTE *)(a1 + 3) = v77 >> 3;
  *(_BYTE *)(a1 + 4) = v77 >> 11;
  *(_BYTE *)(a1 + 5) = (4 * v78) | (v77 >> 19);
  *(_BYTE *)(a1 + 6) = v78 >> 6;
  *(_BYTE *)(a1 + 7) = (v78 >> 14) | ((_BYTE)v114 << 7);
  *(_BYTE *)(a1 + 8) = __PAIR64__(v142, v114) >> 1;
  *(_BYTE *)(a1 + 9) = __PAIR64__(v142, v114) >> 9;
  *(_BYTE *)(a1 + 10) = (16 * v79) | (__PAIR64__(v142, v114) >> 17);
  *(_BYTE *)(a1 + 11) = v81 >> 4;
  *(_BYTE *)(a1 + 12) = v81 >> 12;
  *(_BYTE *)(a1 + 13) = (2 * v80) | (v81 >> 20);
  *(_BYTE *)(a1 + 14) = (unsigned __int64)(-2097152 * (v80 >> 21) + v80) >> 7;
  *(_BYTE *)(a1 + 15) = ((unsigned __int64)(-2097152 * (v80 >> 21) + v80) >> 15) | ((_BYTE)v83 << 6);
  *(_BYTE *)(a1 + 16) = v83 >> 2;
  *(_BYTE *)(a1 + 17) = v83 >> 10;
  *(_BYTE *)(a1 + 18) = (8 * v82) | (v83 >> 18);
  *(_BYTE *)(a1 + 20) = (unsigned __int64)(-2097152 * (v82 >> 21) + v82) >> 13;
  *(_BYTE *)(a1 + 21) = v96;
  *(_BYTE *)(a1 + 19) = (unsigned __int64)(-2097152 * (v82 >> 21) + v82) >> 5;
  *(_BYTE *)(a1 + 22) = BYTE1(v96);
  *(_BYTE *)(a1 + 23) = BYTE2(v96) | (32 * v86);
  *(_BYTE *)(a1 + 24) = v86 >> 3;
  *(_BYTE *)(a1 + 25) = v86 >> 11;
  *(_BYTE *)(a1 + 26) = (4 * (v85 + (v71 >> 21) + ((__int64)(v55 + 0x100000) >> 21) + v44)) | (v86 >> 19);
  *(_BYTE *)(a1 + 27) = v87 >> 6;
  *(_BYTE *)(a1 + 28) = (v87 >> 14)
                      | (((unsigned __int8)((v85 + v72) >> 21) + (unsigned __int8)(v72 >> 21) + (_BYTE)v56) << 7);
  *(_BYTE *)(a1 + 29) = __PAIR64__(HIDWORD(v39), HIDWORD(v200)) >> 1;
  result = __PAIR64__(HIDWORD(v39), HIDWORD(v200)) >> 17;
  *(_BYTE *)(a1 + 30) = __PAIR64__(HIDWORD(v39), HIDWORD(v200)) >> 9;
  *(_BYTE *)(a1 + 31) = result;
  return result;
}
