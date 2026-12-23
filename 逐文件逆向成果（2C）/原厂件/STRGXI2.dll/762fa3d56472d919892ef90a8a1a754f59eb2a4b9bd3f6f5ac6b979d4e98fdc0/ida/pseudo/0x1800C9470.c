__int64 __fastcall sub_1800C9470(unsigned int a1, _BYTE *a2, _BYTE *a3, char *a4, int a5, char a6)
{
  unsigned int v9; // r13d
  _BYTE *v10; // r14
  _BYTE *v12; // r12
  char *v13; // rdx
  int v14; // edx
  char *v15; // rcx
  int *v16; // rax
  int *v17; // rsi
  _OWORD *v18; // rdx
  _OWORD *v19; // rcx
  __int64 i; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  char *v35; // rdx
  int v36; // eax
  int v37; // ecx
  _OWORD *v38; // rcx
  int *v39; // rdx
  __int64 j; // rax
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rax
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  _BYTE *v55; // rax
  void *v56; // rbx
  _OWORD *v57; // rcx
  int *v58; // rdx
  __int64 k; // rax
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int64 v69; // rax
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  _BYTE *v74; // rax
  void *v75; // rbx
  _OWORD *v76; // rcx
  int *v77; // rdx
  __int64 m; // rax
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int64 v88; // rax
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  _BYTE *v93; // rax
  void *v94; // rbx
  _OWORD *v95; // rcx
  int *v96; // rdx
  __int64 n; // rax
  __int128 v98; // xmm0
  __int128 v99; // xmm1
  __int128 v100; // xmm0
  __int128 v101; // xmm1
  __int128 v102; // xmm0
  __int128 v103; // xmm1
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int128 v106; // xmm1
  __int64 v107; // rax
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  __int128 v110; // xmm0
  __int128 v111; // xmm1
  int v112; // r15d
  _OWORD *v113; // rcx
  int *v114; // rdx
  __int64 ii; // rax
  __int128 v116; // xmm0
  __int128 v117; // xmm1
  __int128 v118; // xmm0
  __int128 v119; // xmm1
  __int128 v120; // xmm0
  __int128 v121; // xmm1
  __int128 v122; // xmm0
  __int128 v123; // xmm1
  __int128 v124; // xmm1
  __int64 v125; // rax
  __int128 v126; // xmm0
  __int128 v127; // xmm1
  __int128 v128; // xmm0
  __int128 v129; // xmm1
  void *v130; // rax
  _OWORD *v131; // rdx
  int *v132; // rax
  __int64 jj; // rcx
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  __int128 v136; // xmm0
  __int128 v137; // xmm1
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  __int128 v140; // xmm0
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  __int128 v143; // xmm0
  __int128 v144; // xmm1
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  __int64 v147; // rax
  void *v148; // rax
  _OWORD *v149; // rdx
  int *v150; // rax
  __int64 kk; // rcx
  __int128 v152; // xmm0
  __int128 v153; // xmm1
  __int128 v154; // xmm0
  __int128 v155; // xmm1
  __int128 v156; // xmm0
  __int128 v157; // xmm1
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int128 v160; // xmm1
  __int128 v161; // xmm0
  __int128 v162; // xmm1
  __int128 v163; // xmm0
  __int128 v164; // xmm1
  __int64 v165; // rax
  void *v166; // rax
  _OWORD *v167; // rdx
  int *v168; // rax
  __int64 mm; // rcx
  __int128 v170; // xmm0
  __int128 v171; // xmm1
  __int128 v172; // xmm0
  __int128 v173; // xmm1
  __int128 v174; // xmm0
  __int128 v175; // xmm1
  __int128 v176; // xmm0
  __int128 v177; // xmm1
  __int128 v178; // xmm1
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  __int128 v181; // xmm0
  __int128 v182; // xmm1
  __int64 v183; // rax
  void *v184; // rax
  _OWORD *v185; // rdx
  void *v186; // r12
  int *v187; // rax
  __int64 nn; // rcx
  __int128 v189; // xmm0
  __int128 v190; // xmm1
  __int128 v191; // xmm0
  __int128 v192; // xmm1
  __int128 v193; // xmm0
  __int128 v194; // xmm1
  __int128 v195; // xmm0
  __int128 v196; // xmm1
  __int128 v197; // xmm1
  __int128 v198; // xmm0
  __int128 v199; // xmm1
  __int128 v200; // xmm0
  __int128 v201; // xmm1
  __int64 v202; // rax
  void *v203; // rax
  _OWORD *v204; // rdx
  void *v205; // r13
  int *v206; // rax
  __int64 i1; // rcx
  __int128 v208; // xmm0
  __int128 v209; // xmm1
  __int128 v210; // xmm0
  __int128 v211; // xmm1
  __int128 v212; // xmm0
  __int128 v213; // xmm1
  __int128 v214; // xmm0
  __int128 v215; // xmm1
  __int128 v216; // xmm1
  __int128 v217; // xmm0
  __int128 v218; // xmm1
  __int128 v219; // xmm0
  __int128 v220; // xmm1
  __int64 v221; // rax
  int v222; // eax
  _OWORD *v223; // rdx
  int v224; // r14d
  int *v225; // rax
  __int64 i2; // rcx
  __int128 v227; // xmm0
  __int128 v228; // xmm1
  __int128 v229; // xmm0
  __int128 v230; // xmm1
  __int128 v231; // xmm0
  __int128 v232; // xmm1
  __int128 v233; // xmm0
  __int128 v234; // xmm1
  __int128 v235; // xmm1
  __int128 v236; // xmm0
  __int128 v237; // xmm1
  __int128 v238; // xmm0
  __int128 v239; // xmm1
  __int64 v240; // rax
  int v241; // ebx
  int v242; // eax
  char *v243; // r15
  char *v244; // r14
  char *v245; // rbx
  char *v246; // rax
  char *v247; // r12
  const char *v248; // rdx
  int v249; // ebx
  int v250; // r14d
  int v251; // r15d
  const char *v252; // rdx
  int v253; // r8d
  int v254; // eax
  int v255; // eax
  char *v256; // [rsp+20h] [rbp-110h]
  char *v257; // [rsp+28h] [rbp-108h]
  void *v258; // [rsp+48h] [rbp-E8h]
  int v259; // [rsp+B0h] [rbp-80h] BYREF
  int v260; // [rsp+B4h] [rbp-7Ch]
  int v261; // [rsp+B8h] [rbp-78h] BYREF
  void *v262; // [rsp+C0h] [rbp-70h]
  int v263; // [rsp+C8h] [rbp-68h]
  void *v264; // [rsp+D0h] [rbp-60h]
  void *Block; // [rsp+D8h] [rbp-58h]
  __int64 v266; // [rsp+E0h] [rbp-50h] BYREF
  unsigned int v267; // [rsp+E8h] [rbp-48h]
  void *Src; // [rsp+F0h] [rbp-40h] BYREF
  void *v269; // [rsp+F8h] [rbp-38h]
  int v270[4]; // [rsp+100h] [rbp-30h] BYREF
  _BYTE v271[240]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v272[3]; // [rsp+200h] [rbp+D0h] BYREF
  char Buffer; // [rsp+218h] [rbp+E8h] BYREF
  __int64 v274; // [rsp+219h] [rbp+E9h]
  __int16 v275; // [rsp+221h] [rbp+F1h]
  char v276; // [rsp+223h] [rbp+F3h]
  char String[16]; // [rsp+228h] [rbp+F8h] BYREF
  _BYTE v278[16]; // [rsp+238h] [rbp+108h] BYREF
  _BYTE v279[16]; // [rsp+248h] [rbp+118h] BYREF
  char v280[24]; // [rsp+258h] [rbp+128h] BYREF
  _BYTE v281[112]; // [rsp+270h] [rbp+140h] BYREF
  char v282[128]; // [rsp+2E0h] [rbp+1B0h] BYREF
  char v283[128]; // [rsp+360h] [rbp+230h] BYREF
  char v284[128]; // [rsp+3E0h] [rbp+2B0h] BYREF
  char v285[1600]; // [rsp+460h] [rbp+330h] BYREF

  v9 = a1;
  v267 = a1;
  Src = nullptr;
  v10 = nullptr;
  v259 = 0;
  Buffer = 0;
  v274 = 0;
  v275 = 0;
  v276 = 0;
  if ( a3 == nullptr )
    return 1;
  v260 = sub_180062180(a1);
  if ( v260 != 0 )
    sub_1800621E0(v9);
  sub_18002F740(a3, asc_1804A73F0, 7500);
  memset(a3 + 31153, 0, 0x400u);
  v12 = sub_180025470(0x1D4Cu);
  if ( v12 != nullptr )
  {
    if ( a5 != 0 )
    {
      if ( (unsigned int)sub_180034910(
                           (__int64)asc_1804A7418,
                           11,
                           a2,
                           v278,
                           v279,
                           v12,
                           String,
                           a3 + 30001,
                           a3 + 30129,
                           v280,
                           v285,
                           v282,
                           v283,
                           v284) != 0 )
      {
        sub_180025630(4u, off_1804A73B0[0], 442, (const char *)0x10);
        v13 = aSplitFailed_44;
        goto LABEL_10;
      }
      v14 = strcmp(v282, aReserved1_6);
      v15 = v282;
      if ( v14 == 0 )
        v15 = (char *)&unk_180532B80;
      sub_1800C12C0(v15);
      memset(a3 + 31153, 0, 0x400u);
    }
    else if ( (unsigned int)sub_180034910((__int64)asc_1804A73F4, 4, a2, v278, v279, v12, String) != 0 )
    {
      sub_180025630(4u, off_1804A73B0[0], 397, (const char *)0x10);
      v13 = aSplitFailed_43;
LABEL_10:
      sub_18002F740(a3, v13, 7500);
      free(v12);
      return 1;
    }
    v16 = sub_1800513B0(v12, a5 == 2);
    v17 = v16;
    if ( v16 == nullptr )
    {
      sub_18002F740(a3, aCreateKeyFaile_1, 7500);
      return 1;
    }
    sub_180070D50((__int64)v16, v9, &Src);
    v18 = Src;
    if ( Src != nullptr )
    {
      v19 = v271;
      if ( (((unsigned __int8)v271 | (unsigned __int8)Src) & 0xF) != 0 )
      {
        memmove(v271, Src, 0xE8u);
      }
      else
      {
        for ( i = 1; i != 0; --i )
        {
          v21 = *v18;
          v22 = v18[1];
          v19 += 8;
          v18 += 8;
          *(v19 - 8) = v21;
          v23 = *(v18 - 6);
          *(v19 - 7) = v22;
          v24 = *(v18 - 5);
          *(v19 - 6) = v23;
          v25 = *(v18 - 4);
          *(v19 - 5) = v24;
          v26 = *(v18 - 3);
          *(v19 - 4) = v25;
          v27 = *(v18 - 2);
          *(v19 - 3) = v26;
          v28 = *(v18 - 1);
          *(v19 - 2) = v27;
          *(v19 - 1) = v28;
        }
        v29 = v18[1];
        v30 = *((_QWORD *)v18 + 12);
        *v19 = *v18;
        v31 = v18[2];
        v19[1] = v29;
        v32 = v18[3];
        v19[2] = v31;
        v33 = v18[4];
        v19[3] = v32;
        v34 = v18[5];
        v19[4] = v33;
        v19[5] = v34;
        *((_QWORD *)v19 + 12) = v30;
      }
      v10 = sub_1800710E0((__int64)v271);
    }
    sub_18002F740(v281, a4, 101);
    if ( strcmp(a4, (const char *)&unk_180532B81) == 0 )
      goto LABEL_30;
    v35 = (char *)(asc_1804A741C - a4);
    do
    {
      v36 = (unsigned __int8)v35[(_QWORD)a4];
      v37 = (unsigned __int8)*a4 - v36;
      if ( v37 != 0 )
        break;
      ++a4;
    }
    while ( v36 != 0 );
    if ( v37 == 0 )
    {
LABEL_30:
      if ( v10 == nullptr )
        goto LABEL_35;
      if ( *v10 != 0 )
        sub_18002F740(v281, v10, 101);
    }
    if ( v10 != nullptr )
      free(v10);
LABEL_35:
    v38 = v271;
    v39 = v17;
    if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
    {
      memmove(v271, v17, 0xE8u);
    }
    else
    {
      for ( j = 1; j != 0; --j )
      {
        v41 = *(_OWORD *)v39;
        v42 = *((_OWORD *)v39 + 1);
        v38 += 8;
        v39 += 32;
        *(v38 - 8) = v41;
        v43 = *((_OWORD *)v39 - 6);
        *(v38 - 7) = v42;
        v44 = *((_OWORD *)v39 - 5);
        *(v38 - 6) = v43;
        v45 = *((_OWORD *)v39 - 4);
        *(v38 - 5) = v44;
        v46 = *((_OWORD *)v39 - 3);
        *(v38 - 4) = v45;
        v47 = *((_OWORD *)v39 - 2);
        *(v38 - 3) = v46;
        v48 = *((_OWORD *)v39 - 1);
        *(v38 - 2) = v47;
        *(v38 - 1) = v48;
      }
      v49 = *((_OWORD *)v39 + 1);
      v50 = *((_QWORD *)v39 + 12);
      *v38 = *(_OWORD *)v39;
      v51 = *((_OWORD *)v39 + 2);
      v38[1] = v49;
      v52 = *((_OWORD *)v39 + 3);
      v38[2] = v51;
      v53 = *((_OWORD *)v39 + 4);
      v38[3] = v52;
      v54 = *((_OWORD *)v39 + 5);
      v38[4] = v53;
      v38[5] = v54;
      *((_QWORD *)v38 + 12) = v50;
    }
    v55 = sub_180070F40((__int64)v271);
    v56 = v55;
    if ( v55 != nullptr )
    {
      sub_18002F740(a3 + 7501, v55, 7500);
      free(v56);
    }
    v57 = v271;
    v58 = v17;
    if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
    {
      memmove(v271, v17, 0xE8u);
    }
    else
    {
      for ( k = 1; k != 0; --k )
      {
        v60 = *(_OWORD *)v58;
        v61 = *((_OWORD *)v58 + 1);
        v57 += 8;
        v58 += 32;
        *(v57 - 8) = v60;
        v62 = *((_OWORD *)v58 - 6);
        *(v57 - 7) = v61;
        v63 = *((_OWORD *)v58 - 5);
        *(v57 - 6) = v62;
        v64 = *((_OWORD *)v58 - 4);
        *(v57 - 5) = v63;
        v65 = *((_OWORD *)v58 - 3);
        *(v57 - 4) = v64;
        v66 = *((_OWORD *)v58 - 2);
        *(v57 - 3) = v65;
        v67 = *((_OWORD *)v58 - 1);
        *(v57 - 2) = v66;
        *(v57 - 1) = v67;
      }
      v68 = *((_OWORD *)v58 + 1);
      v69 = *((_QWORD *)v58 + 12);
      *v57 = *(_OWORD *)v58;
      v70 = *((_OWORD *)v58 + 2);
      v57[1] = v68;
      v71 = *((_OWORD *)v58 + 3);
      v57[2] = v70;
      v72 = *((_OWORD *)v58 + 4);
      v57[3] = v71;
      v73 = *((_OWORD *)v58 + 5);
      v57[4] = v72;
      v57[5] = v73;
      *((_QWORD *)v57 + 12) = v69;
    }
    v74 = sub_180070EC0((__int64)v271);
    v75 = v74;
    if ( v74 != nullptr )
    {
      sub_18002F740(a3 + 22501, v74, 7500);
      free(v75);
    }
    v76 = v271;
    v77 = v17;
    if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
    {
      memmove(v271, v17, 0xE8u);
    }
    else
    {
      for ( m = 1; m != 0; --m )
      {
        v79 = *(_OWORD *)v77;
        v80 = *((_OWORD *)v77 + 1);
        v76 += 8;
        v77 += 32;
        *(v76 - 8) = v79;
        v81 = *((_OWORD *)v77 - 6);
        *(v76 - 7) = v80;
        v82 = *((_OWORD *)v77 - 5);
        *(v76 - 6) = v81;
        v83 = *((_OWORD *)v77 - 4);
        *(v76 - 5) = v82;
        v84 = *((_OWORD *)v77 - 3);
        *(v76 - 4) = v83;
        v85 = *((_OWORD *)v77 - 2);
        *(v76 - 3) = v84;
        v86 = *((_OWORD *)v77 - 1);
        *(v76 - 2) = v85;
        *(v76 - 1) = v86;
      }
      v87 = *((_OWORD *)v77 + 1);
      v88 = *((_QWORD *)v77 + 12);
      *v76 = *(_OWORD *)v77;
      v89 = *((_OWORD *)v77 + 2);
      v76[1] = v87;
      v90 = *((_OWORD *)v77 + 3);
      v76[2] = v89;
      v91 = *((_OWORD *)v77 + 4);
      v76[3] = v90;
      v92 = *((_OWORD *)v77 + 5);
      v76[4] = v91;
      v76[5] = v92;
      *((_QWORD *)v76 + 12) = v88;
    }
    v93 = sub_180070FF0((__int64)v271);
    v94 = v93;
    if ( v93 != nullptr )
    {
      sub_18002F740(a3 + 15001, v93, 7500);
      free(v94);
    }
    free(v12);
    if ( a5 != 0 && (unsigned int)sub_18012D7B0(2, v9, v17, a3) == 101 )
      return 3;
    v95 = v271;
    v96 = v17;
    if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
    {
      memmove(v271, v17, 0xE8u);
    }
    else
    {
      for ( n = 1; n != 0; --n )
      {
        v98 = *(_OWORD *)v96;
        v99 = *((_OWORD *)v96 + 1);
        v95 += 8;
        v96 += 32;
        *(v95 - 8) = v98;
        v100 = *((_OWORD *)v96 - 6);
        *(v95 - 7) = v99;
        v101 = *((_OWORD *)v96 - 5);
        *(v95 - 6) = v100;
        v102 = *((_OWORD *)v96 - 4);
        *(v95 - 5) = v101;
        v103 = *((_OWORD *)v96 - 3);
        *(v95 - 4) = v102;
        v104 = *((_OWORD *)v96 - 2);
        *(v95 - 3) = v103;
        v105 = *((_OWORD *)v96 - 1);
        *(v95 - 2) = v104;
        *(v95 - 1) = v105;
      }
      v106 = *((_OWORD *)v96 + 1);
      v107 = *((_QWORD *)v96 + 12);
      *v95 = *(_OWORD *)v96;
      v108 = *((_OWORD *)v96 + 2);
      v95[1] = v106;
      v109 = *((_OWORD *)v96 + 3);
      v95[2] = v108;
      v110 = *((_OWORD *)v96 + 4);
      v95[3] = v109;
      v111 = *((_OWORD *)v96 + 5);
      v95[4] = v110;
      v95[5] = v111;
      *((_QWORD *)v95 + 12) = v107;
    }
    v112 = sub_1800710D0((__int64)v271);
    if ( atoi_0(String) != 0 && atoi_0(String) < v112 )
    {
      v113 = v271;
      v114 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( ii = 1; ii != 0; --ii )
        {
          v116 = *(_OWORD *)v114;
          v117 = *((_OWORD *)v114 + 1);
          v113 += 8;
          v114 += 32;
          *(v113 - 8) = v116;
          v118 = *((_OWORD *)v114 - 6);
          *(v113 - 7) = v117;
          v119 = *((_OWORD *)v114 - 5);
          *(v113 - 6) = v118;
          v120 = *((_OWORD *)v114 - 4);
          *(v113 - 5) = v119;
          v121 = *((_OWORD *)v114 - 3);
          *(v113 - 4) = v120;
          v122 = *((_OWORD *)v114 - 2);
          *(v113 - 3) = v121;
          v123 = *((_OWORD *)v114 - 1);
          *(v113 - 2) = v122;
          *(v113 - 1) = v123;
        }
        v124 = *((_OWORD *)v114 + 1);
        v125 = *((_QWORD *)v114 + 12);
        *v113 = *(_OWORD *)v114;
        v126 = *((_OWORD *)v114 + 2);
        v113[1] = v124;
        v127 = *((_OWORD *)v114 + 3);
        v113[2] = v126;
        v128 = *((_OWORD *)v114 + 4);
        v113[3] = v127;
        v129 = *((_OWORD *)v114 + 5);
        v113[4] = v128;
        v113[5] = v129;
        *((_QWORD *)v113 + 12) = v125;
      }
      v130 = sub_180070F40((__int64)v271);
      v131 = v271;
      Block = v130;
      v132 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( jj = 1; jj != 0; --jj )
        {
          v134 = *(_OWORD *)v132;
          v135 = *((_OWORD *)v132 + 1);
          v131 += 8;
          v132 += 32;
          *(v131 - 8) = v134;
          v136 = *((_OWORD *)v132 - 6);
          *(v131 - 7) = v135;
          v137 = *((_OWORD *)v132 - 5);
          *(v131 - 6) = v136;
          v138 = *((_OWORD *)v132 - 4);
          *(v131 - 5) = v137;
          v139 = *((_OWORD *)v132 - 3);
          *(v131 - 4) = v138;
          v140 = *((_OWORD *)v132 - 2);
          *(v131 - 3) = v139;
          v141 = *((_OWORD *)v132 - 1);
          *(v131 - 2) = v140;
          *(v131 - 1) = v141;
        }
        v142 = *((_OWORD *)v132 + 1);
        *v131 = *(_OWORD *)v132;
        v143 = *((_OWORD *)v132 + 2);
        v131[1] = v142;
        v144 = *((_OWORD *)v132 + 3);
        v131[2] = v143;
        v145 = *((_OWORD *)v132 + 4);
        v131[3] = v144;
        v146 = *((_OWORD *)v132 + 5);
        v131[4] = v145;
        v147 = *((_QWORD *)v132 + 12);
        v131[5] = v146;
        *((_QWORD *)v131 + 12) = v147;
      }
      v148 = sub_180070EC0((__int64)v271);
      v149 = v271;
      v262 = v148;
      v150 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( kk = 1; kk != 0; --kk )
        {
          v152 = *(_OWORD *)v150;
          v153 = *((_OWORD *)v150 + 1);
          v149 += 8;
          v150 += 32;
          *(v149 - 8) = v152;
          v154 = *((_OWORD *)v150 - 6);
          *(v149 - 7) = v153;
          v155 = *((_OWORD *)v150 - 5);
          *(v149 - 6) = v154;
          v156 = *((_OWORD *)v150 - 4);
          *(v149 - 5) = v155;
          v157 = *((_OWORD *)v150 - 3);
          *(v149 - 4) = v156;
          v158 = *((_OWORD *)v150 - 2);
          *(v149 - 3) = v157;
          v159 = *((_OWORD *)v150 - 1);
          *(v149 - 2) = v158;
          *(v149 - 1) = v159;
        }
        v160 = *((_OWORD *)v150 + 1);
        *v149 = *(_OWORD *)v150;
        v161 = *((_OWORD *)v150 + 2);
        v149[1] = v160;
        v162 = *((_OWORD *)v150 + 3);
        v149[2] = v161;
        v163 = *((_OWORD *)v150 + 4);
        v149[3] = v162;
        v164 = *((_OWORD *)v150 + 5);
        v149[4] = v163;
        v165 = *((_QWORD *)v150 + 12);
        v149[5] = v164;
        *((_QWORD *)v149 + 12) = v165;
      }
      v166 = sub_180071030((__int64)v271);
      v167 = v271;
      v264 = v166;
      v168 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( mm = 1; mm != 0; --mm )
        {
          v170 = *(_OWORD *)v168;
          v171 = *((_OWORD *)v168 + 1);
          v167 += 8;
          v168 += 32;
          *(v167 - 8) = v170;
          v172 = *((_OWORD *)v168 - 6);
          *(v167 - 7) = v171;
          v173 = *((_OWORD *)v168 - 5);
          *(v167 - 6) = v172;
          v174 = *((_OWORD *)v168 - 4);
          *(v167 - 5) = v173;
          v175 = *((_OWORD *)v168 - 3);
          *(v167 - 4) = v174;
          v176 = *((_OWORD *)v168 - 2);
          *(v167 - 3) = v175;
          v177 = *((_OWORD *)v168 - 1);
          *(v167 - 2) = v176;
          *(v167 - 1) = v177;
        }
        v178 = *((_OWORD *)v168 + 1);
        *v167 = *(_OWORD *)v168;
        v179 = *((_OWORD *)v168 + 2);
        v167[1] = v178;
        v180 = *((_OWORD *)v168 + 3);
        v167[2] = v179;
        v181 = *((_OWORD *)v168 + 4);
        v167[3] = v180;
        v182 = *((_OWORD *)v168 + 5);
        v167[4] = v181;
        v183 = *((_QWORD *)v168 + 12);
        v167[5] = v182;
        *((_QWORD *)v167 + 12) = v183;
      }
      v184 = sub_180071070((__int64)v271);
      v185 = v271;
      v186 = v184;
      v269 = v184;
      v187 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( nn = 1; nn != 0; --nn )
        {
          v189 = *(_OWORD *)v187;
          v190 = *((_OWORD *)v187 + 1);
          v185 += 8;
          v187 += 32;
          *(v185 - 8) = v189;
          v191 = *((_OWORD *)v187 - 6);
          *(v185 - 7) = v190;
          v192 = *((_OWORD *)v187 - 5);
          *(v185 - 6) = v191;
          v193 = *((_OWORD *)v187 - 4);
          *(v185 - 5) = v192;
          v194 = *((_OWORD *)v187 - 3);
          *(v185 - 4) = v193;
          v195 = *((_OWORD *)v187 - 2);
          *(v185 - 3) = v194;
          v196 = *((_OWORD *)v187 - 1);
          *(v185 - 2) = v195;
          *(v185 - 1) = v196;
        }
        v197 = *((_OWORD *)v187 + 1);
        *v185 = *(_OWORD *)v187;
        v198 = *((_OWORD *)v187 + 2);
        v185[1] = v197;
        v199 = *((_OWORD *)v187 + 3);
        v185[2] = v198;
        v200 = *((_OWORD *)v187 + 4);
        v185[3] = v199;
        v201 = *((_OWORD *)v187 + 5);
        v185[4] = v200;
        v202 = *((_QWORD *)v187 + 12);
        v185[5] = v201;
        *((_QWORD *)v185 + 12) = v202;
      }
      v203 = sub_180070FF0((__int64)v271);
      v204 = v271;
      v205 = v203;
      v206 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( i1 = 1; i1 != 0; --i1 )
        {
          v208 = *(_OWORD *)v206;
          v209 = *((_OWORD *)v206 + 1);
          v204 += 8;
          v206 += 32;
          *(v204 - 8) = v208;
          v210 = *((_OWORD *)v206 - 6);
          *(v204 - 7) = v209;
          v211 = *((_OWORD *)v206 - 5);
          *(v204 - 6) = v210;
          v212 = *((_OWORD *)v206 - 4);
          *(v204 - 5) = v211;
          v213 = *((_OWORD *)v206 - 3);
          *(v204 - 4) = v212;
          v214 = *((_OWORD *)v206 - 2);
          *(v204 - 3) = v213;
          v215 = *((_OWORD *)v206 - 1);
          *(v204 - 2) = v214;
          *(v204 - 1) = v215;
        }
        v216 = *((_OWORD *)v206 + 1);
        *v204 = *(_OWORD *)v206;
        v217 = *((_OWORD *)v206 + 2);
        v204[1] = v216;
        v218 = *((_OWORD *)v206 + 3);
        v204[2] = v217;
        v219 = *((_OWORD *)v206 + 4);
        v204[3] = v218;
        v220 = *((_OWORD *)v206 + 5);
        v204[4] = v219;
        v221 = *((_QWORD *)v206 + 12);
        v204[5] = v220;
        *((_QWORD *)v204 + 12) = v221;
      }
      v222 = sub_1800710C0((__int64)v271);
      v223 = v271;
      v224 = v222;
      v225 = v17;
      if ( (((unsigned __int8)v271 | (unsigned __int8)v17) & 0xF) != 0 )
      {
        memmove(v271, v17, 0xE8u);
      }
      else
      {
        for ( i2 = 1; i2 != 0; --i2 )
        {
          v227 = *(_OWORD *)v225;
          v228 = *((_OWORD *)v225 + 1);
          v223 += 8;
          v225 += 32;
          *(v223 - 8) = v227;
          v229 = *((_OWORD *)v225 - 6);
          *(v223 - 7) = v228;
          v230 = *((_OWORD *)v225 - 5);
          *(v223 - 6) = v229;
          v231 = *((_OWORD *)v225 - 4);
          *(v223 - 5) = v230;
          v232 = *((_OWORD *)v225 - 3);
          *(v223 - 4) = v231;
          v233 = *((_OWORD *)v225 - 2);
          *(v223 - 3) = v232;
          v234 = *((_OWORD *)v225 - 1);
          *(v223 - 2) = v233;
          *(v223 - 1) = v234;
        }
        v235 = *((_OWORD *)v225 + 1);
        *v223 = *(_OWORD *)v225;
        v236 = *((_OWORD *)v225 + 2);
        v223[1] = v235;
        v237 = *((_OWORD *)v225 + 3);
        v223[2] = v236;
        v238 = *((_OWORD *)v225 + 4);
        v223[3] = v237;
        v239 = *((_OWORD *)v225 + 5);
        v223[4] = v238;
        v240 = *((_QWORD *)v225 + 12);
        v223[5] = v239;
        *((_QWORD *)v223 + 12) = v240;
      }
      v241 = sub_1800710B0((__int64)v271);
      v242 = atoi_0(String);
      v243 = sub_18009EF30(v112 - v242);
      v244 = sub_18009EF30(v224);
      v245 = sub_18009EF30(v241);
      snprintf(&Buffer, 0xBu, "%d", 1);
      v276 = 0;
      v263 = sub_180070C50();
      v258 = v186;
      if ( v263 >= 853 )
      {
        v257 = asc_1804A746C;
        v256 = asc_1804A747C;
        v246 = sub_180035770(asc_1804A7480, 19, (__int64)v278, (__int64)Block);
      }
      else
      {
        v257 = asc_1804A7454;
        v256 = asc_1804A7458;
        v246 = sub_180035770(asc_1804A745C, 12, (__int64)v278, (__int64)Block);
      }
      v247 = v246;
      if ( Block != nullptr )
        free(Block);
      if ( v262 != nullptr )
        free(v262);
      if ( v264 != nullptr )
        free(v264);
      if ( v269 != nullptr )
        free(v269);
      if ( v205 != nullptr )
        free(v205);
      if ( v244 != nullptr )
        free(v244);
      if ( v245 != nullptr )
        free(v245);
      if ( v243 != nullptr )
        free(v243);
      if ( v247 == nullptr )
      {
        sub_180025630(
          4u,
          off_1804A73B0[0],
          662,
          (const char *)0x26,
          v256,
          v257,
          v262,
          v279,
          v264,
          v258,
          v205,
          v244,
          v245,
          v243);
        v248 = aConstructFaile_8;
LABEL_183:
        strncpy(a3, v248, 0x1D4Bu);
        a3[7499] = 0;
        sub_180050D30(v17);
        return 1;
      }
      v9 = v267;
      v249 = sub_180072A30((__int64)v17, v267, (__int64)v281, -1);
      atoi_0(String);
      sub_18000EBF0(1);
      v250 = sub_1800BE330(v267, v247, a3, (__int64)v281, v263 >= 853, &v261, v270, v272, 1, 0, 1);
      sub_18000EBF0(0);
      sub_1800C12C0(&unk_180532B82);
      free(v247);
      if ( v250 != 0 )
      {
        strncpy(a3, asc_1804A749C, 0x1D4Bu);
        a3[7499] = 0;
      }
      v251 = 1;
LABEL_132:
      if ( (unsigned int)sub_180061BD0(v9) != 0 )
        sub_180025630(4u, off_1804A73B0[0], 755, (const char *)0x49);
      if ( v249 != 0 )
      {
        if ( v249 == 2 )
        {
          strncpy(a3, aKeyHeld, 0x1D4Bu);
          a3[7499] = 0;
          sub_180050D30(v17);
          if ( v260 != 0 )
          {
            if ( (unsigned int)sub_180063560(v9, 0, &v266) != 0 )
            {
              v253 = 957;
              goto LABEL_163;
            }
            v255 = sub_1800B00E0(*(void **)(v266 + 64), 4u, nullptr);
            if ( v255 > 5005 )
            {
              if ( v255 == 5006 )
              {
                sub_180025630(4u, off_1804A73B0[0], 990, (const char *)0xAC);
                sub_18002F740(a3, aTrialDateRestr_7, 7500);
                return 2;
              }
              if ( v255 == 5010 )
              {
                sub_180025630(4u, off_1804A73B0[0], 982, (const char *)0xA9);
                sub_18002F740(a3, aTrialDataIncon_6, 7500);
                return 2;
              }
            }
            else
            {
              switch ( v255 )
              {
                case 5005:
                  sub_180025630(4u, off_1804A73B0[0], 999, (const char *)0xAE);
                  sub_18002F740(a3, aTrialInactive_8, 7500);
                  return 2;
                case 0:
                case 5001:
                  return 0;
                case 5002:
                  sub_180025630(4u, off_1804A73B0[0], 972, (const char *)0xAA);
                  sub_18002F740(a3, aNoResources_11, 7500);
                  return 2;
                default:
                  break;
              }
            }
            sub_180025630(4u, off_1804A73B0[0], 1012, (const char *)0xAB);
            sub_18002F740(a3, aTrialDataAcces_6, 7500);
            return 2;
          }
        }
        else
        {
          if ( v249 != 3 )
          {
            sub_180025630(4u, off_1804A73B0[0], 1048, (const char *)0x11);
            v248 = aDeleteKeyFaile;
            goto LABEL_183;
          }
          if ( v251 != 1 || v250 != 0 )
          {
            v248 = aKeyRemovedFrom_0;
            goto LABEL_183;
          }
          sub_180050D30(v17);
        }
      }
      else
      {
        if ( a5 != 0 )
          sub_18012D7B0(3, v9, v17, a3);
        sub_180050D30(v17);
        if ( sub_18005D7A0(v9) == 0 )
        {
          sub_18002F740(a3, aInternalError_45, 7500);
          return 1;
        }
        if ( sub_18005D7D0(v9) == 0 )
        {
          sub_18002F740(a3, aInternalError_46, 7500);
          return 1;
        }
        if ( (unsigned int)sub_1800632A0(v9, &v259) != 0 || v259 <= 0 )
        {
          v253 = 801;
          goto LABEL_163;
        }
        if ( v260 != 0 )
        {
          if ( (unsigned int)sub_180063560(v9, 0, &v266) != 0 )
          {
            v253 = 848;
LABEL_163:
            sub_180025630(4u, off_1804A73B0[0], v253, (const char *)0xAD);
            return 2;
          }
          v254 = sub_1800B00E0(*(void **)(v266 + 64), 4u, nullptr);
          if ( v254 > 5005 )
          {
            if ( v254 == 5006 )
            {
              sub_180025630(4u, off_1804A73B0[0], 881, (const char *)0xAC);
              sub_18002F740(a3, aTrialDateRestr_6, 7500);
              return 2;
            }
            if ( v254 == 5010 )
            {
              sub_180025630(4u, off_1804A73B0[0], 873, (const char *)0xA9);
              sub_18002F740(a3, aTrialDataIncon_5, 7500);
              return 2;
            }
LABEL_155:
            sub_180025630(4u, off_1804A73B0[0], 903, (const char *)0xAB);
            sub_18002F740(a3, aTrialDataAcces_5, 7500);
            return 2;
          }
          if ( v254 == 5005 )
          {
            sub_180025630(4u, off_1804A73B0[0], 890, (const char *)0xAE);
            sub_18002F740(a3, aTrialInactive_7, 7500);
            return 2;
          }
          if ( v254 != 0 && v254 != 5001 )
          {
            if ( v254 == 5002 )
            {
              sub_180025630(4u, off_1804A73B0[0], 863, (const char *)0xAA);
              sub_18002F740(a3, aNoResources_10, 7500);
              return 2;
            }
            goto LABEL_155;
          }
        }
      }
      return 0;
    }
    if ( (a6 & 8) != 0 )
    {
      v249 = sub_180072A30((__int64)v17, v9, (__int64)v281, -1);
      if ( v249 == 0 )
      {
        v252 = asc_1804A74A0;
LABEL_130:
        strncpy(a3, v252, 0x1D4Bu);
        a3[7499] = 0;
      }
    }
    else
    {
      v249 = sub_180071F00((__int64)v17, v9, (__int64)v281);
      if ( v249 == 0 )
      {
        v252 = asc_1804A74A4;
        goto LABEL_130;
      }
    }
    atoi_0(String);
    v250 = v261;
    v251 = 0;
    goto LABEL_132;
  }
  sub_180025630(4u, off_1804A73B0[0], 350, (const char *)0x12);
  sub_18002F740(a3, aMallocFailed_22, 7500);
  return 1;
}
