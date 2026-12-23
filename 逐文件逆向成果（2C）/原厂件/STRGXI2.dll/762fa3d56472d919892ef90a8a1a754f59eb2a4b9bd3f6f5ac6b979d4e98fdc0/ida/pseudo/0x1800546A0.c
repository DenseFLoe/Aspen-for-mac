__int64 __fastcall sub_1800546A0(
        char *a1,
        const char *a2,
        int *a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        char *a9,
        int a10,
        char *a11,
        int a12,
        int *a13,
        __int64 a14,
        __int64 *a15,
        char *a16,
        int *a17,
        int *a18,
        int *a19,
        int *a20,
        void *a21,
        _DWORD *a22,
        _DWORD *a23)
{
  void *v23; // r14
  __int64 result; // rax
  int v27; // eax
  char *v28; // rcx
  char *v29; // rax
  int v30; // eax
  bool v31; // zf
  int v32; // eax
  int v33; // r9d
  int v34; // r9d
  void *v35; // rax
  char *v36; // rcx
  char *v37; // rax
  void *v38; // rax
  char *v39; // rcx
  char *v40; // rbx
  int v41; // r8d
  int *v42; // r14
  int v43; // eax
  char *v44; // rax
  char *v45; // rcx
  char *v46; // rax
  char *v47; // rbx
  const char *v48; // rax
  char *v49; // rbx
  __int64 v50; // rax
  void *v51; // rbx
  _BYTE *v52; // rdi
  int v53; // ebx
  __int64 v54; // rbx
  char *v55; // rax
  int v56; // ecx
  int v57; // edx
  char *v58; // rax
  int v59; // ecx
  int v60; // edx
  char *v61; // rax
  int v62; // ecx
  int v63; // edx
  char *v64; // rax
  int v65; // ecx
  int v66; // edx
  char *v67; // rax
  int v68; // ecx
  int v69; // edx
  char *v70; // rax
  int v71; // ecx
  int v72; // edx
  char *v73; // rax
  int v74; // ecx
  int v75; // edx
  char *v76; // rax
  int v77; // ecx
  int v78; // edx
  char *v79; // rax
  int v80; // ecx
  int v81; // edx
  char *v82; // rax
  int v83; // ecx
  int v84; // edx
  char *v85; // rax
  int v86; // ecx
  int v87; // edx
  char *v88; // rax
  int v89; // ecx
  int v90; // edx
  int v91; // eax
  char *v92; // rax
  int v93; // ecx
  int v94; // edx
  char *v95; // rax
  int v96; // ecx
  int v97; // edx
  unsigned int v98; // eax
  int v99; // edi
  unsigned int v100; // ebx
  char *v101; // rax
  int v102; // ecx
  int v103; // edx
  char *v104; // rax
  int v105; // ecx
  int v106; // edx
  char *v107; // rax
  int v108; // ecx
  int v109; // edx
  int v110; // eax
  int v111; // ebx
  __int64 v112; // rdi
  _QWORD *v113; // rax
  __int64 *v114; // rbx
  int v115; // eax
  __int64 v116; // rax
  unsigned int v117; // ebx
  int v118; // eax
  int v119; // eax
  __int64 v120; // rax
  __int64 v121; // rax
  int v122; // ecx
  unsigned int v123; // edx
  unsigned int *v124; // rax
  char *v125; // [rsp+20h] [rbp-130h]
  char *Str; // [rsp+28h] [rbp-128h]
  char *v127; // [rsp+30h] [rbp-120h]
  char *v128; // [rsp+38h] [rbp-118h]
  char *v129; // [rsp+40h] [rbp-110h]
  char *v130; // [rsp+48h] [rbp-108h]
  char *v131; // [rsp+50h] [rbp-100h]
  char *v132; // [rsp+78h] [rbp-D8h]
  void *v133; // [rsp+80h] [rbp-D0h]
  char *v134; // [rsp+90h] [rbp-C0h]
  char *v135; // [rsp+A8h] [rbp-A8h]
  char *v136; // [rsp+B0h] [rbp-A0h]
  void *v137; // [rsp+B8h] [rbp-98h]
  char *v138; // [rsp+C0h] [rbp-90h]
  int v140; // [rsp+D8h] [rbp-78h]
  int v142; // [rsp+E8h] [rbp-68h]
  int v143; // [rsp+ECh] [rbp-64h]
  __int64 v144; // [rsp+F0h] [rbp-60h] BYREF
  int *v145; // [rsp+F8h] [rbp-58h]
  int *v146; // [rsp+100h] [rbp-50h]
  char *v147; // [rsp+108h] [rbp-48h]
  __int64 v148; // [rsp+110h] [rbp-40h]
  char *v149; // [rsp+118h] [rbp-38h]
  int v150; // [rsp+120h] [rbp-30h] BYREF
  unsigned int *v151; // [rsp+128h] [rbp-28h]
  unsigned int v152; // [rsp+130h] [rbp-20h] BYREF
  int *v153; // [rsp+138h] [rbp-18h]
  int *v154; // [rsp+140h] [rbp-10h]
  __int64 *v155; // [rsp+148h] [rbp-8h]
  _DWORD *v156; // [rsp+150h] [rbp+0h]
  __time64_t v157; // [rsp+158h] [rbp+8h] BYREF
  __int64 *v158; // [rsp+160h] [rbp+10h]
  _DWORD *v159; // [rsp+168h] [rbp+18h]
  __int64 *v160; // [rsp+170h] [rbp+20h]
  int v161[852]; // [rsp+180h] [rbp+30h] BYREF
  int v162[852]; // [rsp+ED0h] [rbp+D80h] BYREF
  char v163[8]; // [rsp+1C20h] [rbp+1AD0h] BYREF
  char v164[8]; // [rsp+1C28h] [rbp+1AD8h] BYREF
  __int16 v165; // [rsp+1C30h] [rbp+1AE0h]
  char String[8]; // [rsp+1C38h] [rbp+1AE8h] BYREF
  int v167; // [rsp+1C40h] [rbp+1AF0h]
  char v168[16]; // [rsp+1C48h] [rbp+1AF8h] BYREF
  char v169[16]; // [rsp+1C58h] [rbp+1B08h] BYREF
  char v170[16]; // [rsp+1C68h] [rbp+1B18h] BYREF
  char v171[16]; // [rsp+1C78h] [rbp+1B28h] BYREF
  char v172[16]; // [rsp+1C88h] [rbp+1B38h] BYREF
  char v173[8]; // [rsp+1C98h] [rbp+1B48h] BYREF
  int v174; // [rsp+1CA0h] [rbp+1B50h]
  char v175[8]; // [rsp+1CA8h] [rbp+1B58h] BYREF
  int v176; // [rsp+1CB0h] [rbp+1B60h]
  char v177[8]; // [rsp+1CB8h] [rbp+1B68h] BYREF
  int v178; // [rsp+1CC0h] [rbp+1B70h]
  char v179[16]; // [rsp+1CC8h] [rbp+1B78h] BYREF
  char v180[16]; // [rsp+1CD8h] [rbp+1B88h] BYREF
  _QWORD v181[4]; // [rsp+1CE8h] [rbp+1B98h] BYREF
  __int16 v182; // [rsp+1D08h] [rbp+1BB8h]
  char v183; // [rsp+1D0Ah] [rbp+1BBAh]
  char v184[16]; // [rsp+1D10h] [rbp+1BC0h] BYREF
  char v185[16]; // [rsp+1D20h] [rbp+1BD0h] BYREF
  char v186[16]; // [rsp+1D30h] [rbp+1BE0h] BYREF
  char v187[16]; // [rsp+1D40h] [rbp+1BF0h] BYREF
  char v188[16]; // [rsp+1D50h] [rbp+1C00h] BYREF
  char v189[16]; // [rsp+1D60h] [rbp+1C10h] BYREF
  char v190[24]; // [rsp+1D70h] [rbp+1C20h] BYREF
  char v191[24]; // [rsp+1D88h] [rbp+1C38h] BYREF
  char v192[32]; // [rsp+1DA0h] [rbp+1C50h] BYREF
  char v193[64]; // [rsp+1DC0h] [rbp+1C70h] BYREF
  _QWORD v194[8]; // [rsp+1E00h] [rbp+1CB0h] BYREF
  _QWORD v195[8]; // [rsp+1E40h] [rbp+1CF0h] BYREF
  _QWORD v196[8]; // [rsp+1E80h] [rbp+1D30h] BYREF
  char v197[16]; // [rsp+1EC0h] [rbp+1D70h] BYREF
  char v198[32]; // [rsp+1ED0h] [rbp+1D80h] BYREF
  _QWORD v199[8]; // [rsp+1EF0h] [rbp+1DA0h] BYREF
  char v200[32]; // [rsp+1F30h] [rbp+1DE0h] BYREF
  char v201[48]; // [rsp+1F50h] [rbp+1E00h] BYREF
  char v202[112]; // [rsp+1F80h] [rbp+1E30h] BYREF
  char v203[16]; // [rsp+1FF0h] [rbp+1EA0h] BYREF
  char v204[64]; // [rsp+2000h] [rbp+1EB0h] BYREF
  char v205[64]; // [rsp+2040h] [rbp+1EF0h] BYREF
  char Buffer[96]; // [rsp+2080h] [rbp+1F30h] BYREF
  char v207[96]; // [rsp+20E0h] [rbp+1F90h] BYREF
  char v208[112]; // [rsp+2140h] [rbp+1FF0h] BYREF
  _BYTE v209[64]; // [rsp+21B0h] [rbp+2060h] BYREF
  CHAR v210[208]; // [rsp+21F0h] [rbp+20A0h] BYREF
  CHAR FileName[1040]; // [rsp+22C0h] [rbp+2170h] BYREF
  char v212[1024]; // [rsp+26D0h] [rbp+2580h] BYREF
  char Destination[1616]; // [rsp+2AD0h] [rbp+2980h] BYREF
  char Source[7504]; // [rsp+3120h] [rbp+2FD0h] BYREF
  char v215[7504]; // [rsp+4E70h] [rbp+4D20h] BYREF
  char v216[7504]; // [rsp+6BC0h] [rbp+6A70h] BYREF
  char v217[7504]; // [rsp+8910h] [rbp+87C0h] BYREF
  char v218[7504]; // [rsp+A660h] [rbp+A510h] BYREF

  v23 = a21;
  v158 = a7;
  v155 = a8;
  v149 = a9;
  v160 = a15;
  v147 = a16;
  v146 = a18;
  v153 = a19;
  v148 = a5;
  v154 = a20;
  v156 = a23;
  v163[0] = byte_1804FC581;
  v145 = a13;
  v159 = a22;
  v152 = 61;
  v151 = nullptr;
  *(_DWORD *)&v163[1] = 0;
  *(_WORD *)&v163[5] = 0;
  v163[7] = 0;
  *(_QWORD *)v164 = 0;
  v165 = 0;
  *(_QWORD *)v173 = 0;
  v174 = 0;
  *(_QWORD *)v175 = 0;
  v176 = 0;
  *(_QWORD *)v177 = 0;
  v178 = 0;
  if ( a13 == nullptr )
    return 11;
  v143 = *a13;
  if ( a22 == nullptr || (v27 = 1, *a22 != 1) )
    v27 = 0;
  v142 = v27;
  if ( a22 != nullptr )
    *a22 = 0;
  snprintf(v173, 0xBu, "%ld", v27);
  HIBYTE(v174) = 0;
  memset(v217, 0, 0x1D4Cu);
  v28 = (char *)a2;
  if ( a2 == nullptr )
    v28 = aNull_42;
  v29 = a1;
  if ( a1 == nullptr )
    v29 = aNull_41;
  sub_180025630(2u, off_1804981D0[0], 2638, aEnteredFeature_3, v29, v28);
  memset(v181, 0, sizeof(v181));
  v182 = 0;
  v183 = 0;
  if ( (*(_BYTE *)v145 & 2) != 0 && a14 == 0 )
    return 11;
  sub_180058BD0(a14, v181, 35);
  *(_QWORD *)String = 0;
  v167 = 0;
  if ( (unsigned int)sub_18001B2F0() != 0 )
  {
    if ( (unsigned int)sub_1800560E0() == 1 )
      v30 = sub_18000F130(0x3FFF, byte_180573A00, nullptr, 0);
    else
      v30 = sub_18000F130(16255, byte_180573A00, nullptr, 0);
  }
  else
  {
    v30 = sub_18000BA70((__int64)byte_180573A00);
  }
  if ( v30 != 0 || (unsigned int)sub_18000DB10((__int64)byte_180573A00, (__int64)Destination, 1613) != 0 )
  {
    memset(Destination, 0, 0x64Du);
    strncpy(Destination, aReserved_0, 0x64Cu);
  }
  sub_18002F740(v207, a1, 84);
  result = sub_1800340D0(v207, 84);
  if ( (_DWORD)result != 0 )
    return result;
  result = sub_180034150((__int64)a2, v207, 84);
  if ( (_DWORD)result != 0 )
    return result;
  snprintf(v170, 0xBu, "%ld", *a3);
  v31 = *a17 == 0;
  v170[11] = 0;
  if ( !v31 && v146 != nullptr && v153 != nullptr )
  {
    snprintf(v175, 0xBu, "%lu", *v146);
    snprintf(v177, 0xBu, "%lu", *v153);
    sub_18002F740(v197, a0_4, 12);
  }
  v32 = sub_1800092B0();
  snprintf(v184, 0xBu, "%ld", v32);
  sub_18002F740(v209, aVLicense, 64);
  snprintf(v187, 0xBu, "%d", a10);
  snprintf(v200, 0x1Fu, "%lu", a12);
  if ( (unsigned int)sub_180025230(&v157) == -1 )
  {
    sub_180025630(4u, off_1804981D0[0], 2779, (const char *)3);
    return 13;
  }
  snprintf(v198, 0x14u, "%I64d", v157);
  memset(v208, 0, 0x64u);
  memset(v196, 0, sizeof(v196));
  memset(v194, 0, sizeof(v194));
  memset(v195, 0, sizeof(v195));
  sub_180028DE0(2, v208, 32, 1);
  sub_180028DE0(1, (char *)v196, 32, 1);
  sub_180028DE0(3, (char *)v194, 32, 0);
  sub_180028DE0(4, (char *)v195, 32, 0);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(
      2u,
      off_1804981D0[0],
      2813,
      "Shared IDs - Host: %s, User: %s, X-display: %s, Vendor defined:%s",
      v208,
      (const char *)v196,
      (const char *)v194,
      (const char *)v195);
  snprintf(v191, 0x14u, "%d", *(_DWORD *)(a6 + 88));
  v33 = *(_DWORD *)(a6 + 92);
  v191[20] = 0;
  snprintf(v190, 0x14u, "%ld", v33);
  v190[20] = 0;
  if ( v148 != 0 )
  {
    if ( *(_DWORD *)(v148 + 8) <= 0x1Eu )
    {
      snprintf(v169, 0xBu, "%ld", *(_DWORD *)v148);
      snprintf(v172, 0xBu, "%ld", *(_DWORD *)(v148 + 4));
      snprintf(v171, 0xBu, "%ld", *(_DWORD *)(v148 + 8));
      if ( (unsigned int)sub_1800507D0((unsigned __int8 *)(v148 + 12), *(unsigned int *)(v148 + 8), v204, &v152) == 0 )
      {
        v140 = 1;
        goto LABEL_37;
      }
    }
    return 11;
  }
  strncpy(v169, aChallenge_35, 0xBu);
  strncpy(v172, aChallenge_36, 0xBu);
  strncpy(v171, aChallenge_37, 0xBu);
  strncpy(v204, aChallenge_38, 0x3Cu);
  v140 = 0;
LABEL_37:
  snprintf(v203, 0xBu, "%d", 2);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(
      2u,
      off_1804981D0[0],
      2882,
      "HOSTID: %s,  Units: %s, Hold time: %s, Queue wait time: %s",
      v200,
      v170,
      v190,
      v191);
  if ( a11 != nullptr )
  {
    snprintf(v168, 0xBu, "%d", 1024);
    a11[127] = 0;
    a11[1151] = 0;
  }
  else
  {
    snprintf(v168, 0xBu, "%d", 0);
  }
  v34 = *v145;
  v168[11] = 0;
  snprintf(v179, 0xBu, "%d", v34);
  v31 = *a17 == 0;
  v179[11] = 0;
  if ( v31 )
  {
    if ( a11 != nullptr )
    {
      v38 = a11 + 128;
      v39 = a11;
    }
    else
    {
      v38 = &unk_1804FC585;
      v39 = (char *)&unk_1804FC586;
    }
    v135 = v173;
    v134 = aReserved1_1;
    v133 = v38;
    v132 = v39;
    v131 = v208;
    v130 = (char *)v195;
    v129 = (char *)v194;
    v128 = v198;
    v127 = v200;
    Str = v187;
    v125 = v209;
    v37 = sub_180035770(asc_1804981B4, 20, (__int64)v184, (__int64)v196);
  }
  else
  {
    if ( a11 != nullptr )
    {
      v35 = a11 + 128;
      v36 = a11;
    }
    else
    {
      v35 = &unk_1804FC583;
      v36 = (char *)&unk_1804FC584;
    }
    if ( a21 == nullptr )
      v23 = &unk_1804FC582;
    v138 = v197;
    v137 = v23;
    v136 = v177;
    v135 = v175;
    v134 = aReserved1_0;
    v133 = v35;
    v132 = v36;
    v131 = v208;
    v130 = (char *)v195;
    v129 = (char *)v194;
    v128 = v198;
    v127 = v200;
    Str = v187;
    v125 = v209;
    v37 = sub_180035770(asc_180498174, 23, (__int64)v184, (__int64)v196);
  }
  v40 = v37;
  if ( v37 == nullptr )
  {
    v41 = 2988;
LABEL_55:
    sub_180025630(
      4u,
      off_1804981D0[0],
      v41,
      (const char *)0x26,
      v125,
      Str,
      v127,
      v128,
      v129,
      v130,
      v131,
      v191,
      v190,
      v170,
      Destination,
      v132,
      v133,
      v168,
      v134,
      v181,
      v179,
      v135,
      v136,
      v137,
      v138);
    return 3355447303LL;
  }
  strncpy(v216, v37, 0x1D4Bu);
  free(v40);
  memset(v202, 0, 0x65u);
  if ( a4 != nullptr )
  {
    v42 = v145;
    if ( (unsigned int)sub_18001FBC0(a4, *v145) == 1 )
      return sub_180026340(0xBu, 0);
    strncpy(v202, a4, 0x64u);
  }
  else
  {
    strncpy(v202, asc_1804981F4, 0x64u);
    v42 = v145;
  }
  v202[100] = 0;
  v43 = sub_18001E0F0();
  snprintf(v164, 9u, "%d", v43);
  v131 = v202;
  v130 = v204;
  v129 = v171;
  v128 = v172;
  v127 = v169;
  Str = v216;
  if ( *a17 != 0 )
  {
    v44 = aCapReqKey;
    v45 = asc_180498264;
  }
  else if ( v143 == 8 )
  {
    v44 = aGraceRequest;
    v45 = asc_180498274;
  }
  else
  {
    v44 = aQueuedRequest;
    v45 = asc_180498284;
  }
  v125 = v44;
  v46 = sub_180035770(v45, 9, (__int64)v207, (__int64)v164);
  v47 = v46;
  if ( v46 == nullptr )
  {
    v41 = 3164;
    goto LABEL_55;
  }
  strncpy(v218, v46, 0x1D4Bu);
  free(v47);
  v48 = (const char *)sub_180035A00((__int64)v218);
  v49 = (char *)v48;
  if ( v48 == nullptr )
  {
    v41 = 3176;
    goto LABEL_55;
  }
  strncpy(v218, v48, 0x1D4Bu);
  free(v49);
  v50 = sub_18001B2B0(v218, v149);
  v51 = (void *)v50;
  if ( v50 == 0 )
  {
    switch ( (unsigned int)sub_180008840() )
    {
      case 0x19u:
        result = 3;
        break;
      case 0x1Bu:
        result = 5;
        break;
      case 0x21u:
      case 0x22u:
      case 0x23u:
      case 0x24u:
        if ( (unsigned int)sub_180008840() != 34 && (unsigned int)sub_180008840() != 36 )
          goto LABEL_78;
        result = 14;
        break;
      default:
LABEL_78:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  v52 = (_BYTE *)sub_180035000(v50);
  free(v51);
  if ( v52 == nullptr )
    return 25;
  strncpy(v189, byte_1804FC590, 0xBu);
  strncpy(v201, byte_1804FC594, 0x20u);
  v53 = sub_180034910(
          (__int64)asc_180498294,
          4,
          v52,
          v193,
          Source,
          v189,
          v201,
          v172,
          v171,
          v204,
          v202,
          v191,
          v190,
          v170,
          Destination,
          v132,
          v133,
          v168,
          v134,
          v181,
          v179,
          v135);
  free(v52);
  if ( v53 == -1 )
    return 25;
  v54 = v148;
  if ( v140 != 0 )
  {
    v151 = (unsigned int *)v148;
    *(_DWORD *)v148 = 0;
  }
  v55 = v193;
  do
  {
    v56 = (unsigned __int8)v55[aGraceLicense - v193];
    v57 = (unsigned __int8)*v55 - v56;
    if ( v57 != 0 )
      break;
    ++v55;
  }
  while ( v56 != 0 );
  if ( v57 == 0 )
  {
    strncpy(v147, aNull_43, 7u);
    return 10001;
  }
  v58 = v193;
  do
  {
    v59 = (unsigned __int8)v58[aGraceExpired_0 - v193];
    v60 = (unsigned __int8)*v58 - v59;
    if ( v60 != 0 )
      break;
    ++v58;
  }
  while ( v59 != 0 );
  if ( v60 == 0 )
    return 10002;
  v61 = v193;
  do
  {
    v62 = (unsigned __int8)v61[aGraceInvalidSt - v193];
    v63 = (unsigned __int8)*v61 - v62;
    if ( v63 != 0 )
      break;
    ++v61;
  }
  while ( v62 != 0 );
  if ( v63 == 0 )
    return 10003;
  v64 = v193;
  do
  {
    v65 = (unsigned __int8)v64[aGraceHoursExha_0 - v193];
    v66 = (unsigned __int8)*v64 - v65;
    if ( v66 != 0 )
      break;
    ++v64;
  }
  while ( v65 != 0 );
  if ( v66 == 0 )
    return 10004;
  v67 = v193;
  do
  {
    v68 = (unsigned __int8)v67[aGraceLicenseNo - v193];
    v69 = (unsigned __int8)*v67 - v68;
    if ( v69 != 0 )
      break;
    ++v67;
  }
  while ( v68 != 0 );
  if ( v69 == 0 )
    return 10006;
  v70 = v193;
  do
  {
    v71 = (unsigned __int8)v70[aGraceCodeLengt - v193];
    v72 = (unsigned __int8)*v70 - v71;
    if ( v72 != 0 )
      break;
    ++v70;
  }
  while ( v71 != 0 );
  if ( v72 == 0 )
    return 210;
  v73 = v193;
  do
  {
    v74 = (unsigned __int8)v73[aLocalReqLockcr - v193];
    v75 = (unsigned __int8)*v73 - v74;
    if ( v75 != 0 )
      break;
    ++v73;
  }
  while ( v74 != 0 );
  if ( v75 == 0 )
  {
    v76 = Source;
    do
    {
      v77 = (unsigned __int8)v76[aRequiredLockFi - Source];
      v78 = (unsigned __int8)*v76 - v77;
      if ( v78 != 0 )
        break;
      ++v76;
    }
    while ( v77 != 0 );
    if ( v78 == 0 )
      return 125;
    v79 = Source;
    do
    {
      v80 = (unsigned __int8)v79[aNotEnoughLockF - Source];
      v81 = (unsigned __int8)*v79 - v80;
      if ( v81 != 0 )
        break;
      ++v79;
    }
    while ( v80 != 0 );
    if ( v81 == 0 )
      return 126;
  }
  v82 = v193;
  do
  {
    v83 = (unsigned __int8)v82[aKeyFollows_0 - v193];
    v84 = (unsigned __int8)*v82 - v83;
    if ( v84 != 0 )
      break;
    ++v82;
  }
  while ( v83 != 0 );
  if ( v84 != 0 )
  {
    v85 = v193;
    do
    {
      v86 = (unsigned __int8)v85[aQkeyFollows_0 - v193];
      v87 = (unsigned __int8)*v85 - v86;
      if ( v87 != 0 )
        break;
      ++v85;
    }
    while ( v86 != 0 );
    if ( v87 != 0 )
    {
      v88 = v193;
      do
      {
        v89 = (unsigned __int8)v88[aKeyNotAvailabl_0 - v193];
        v90 = (unsigned __int8)*v88 - v89;
        if ( v90 != 0 )
          break;
        ++v88;
      }
      while ( v89 != 0 );
      if ( v90 == 0 )
      {
        if ( (unsigned int)sub_180034910((__int64)asc_180498414, 2, Source, v205, v180) != -1 )
        {
          if ( strcmp(v205, aAllKeysInUse_0) == 0 )
          {
            *a3 = atoi_0(v180);
            return 3355447302LL;
          }
          else if ( strcmp(v205, aInsufficientTe_1) == 0 )
          {
            *v146 = atoi_0(v180);
            return 96;
          }
          else if ( strcmp(v205, aInsufficientUs_1) == 0 )
          {
            v91 = atoi_0(v180);
            *v153 = v91;
            return 94;
          }
          else
          {
            return sub_180035E40(v205, 1u);
          }
        }
        return 25;
      }
      v92 = v193;
      do
      {
        v93 = (unsigned __int8)v92[aFailedDueToHoo - v193];
        v94 = (unsigned __int8)*v92 - v93;
        if ( v94 != 0 )
          break;
        ++v92;
      }
      while ( v93 != 0 );
      if ( v94 == 0 )
      {
        if ( a11 != nullptr )
          strncpy(a11 + 1152, Source, 0x3FFu);
        return 1;
      }
      v95 = v193;
      do
      {
        v96 = (unsigned __int8)v95[aError_12 - v193];
        v97 = (unsigned __int8)*v95 - v96;
        if ( v97 != 0 )
          break;
        ++v95;
      }
      while ( v96 != 0 );
      if ( v97 != 0 )
      {
        sub_180025630(4u, off_1804981D0[0], 3848, (const char *)0x27);
        return 1;
      }
      if ( strcmp(Source, aPerpetualLicen) == 0 )
      {
        if ( (*(_BYTE *)v42 & 1) == 0 || *a17 != 0 )
          return 103;
        LODWORD(v144) = 0;
        v98 = sub_18000A760();
        if ( (unsigned int)sub_18000F130(0x3FFF, byte_180573A00, (int *)&v144, v98) != 0 )
          return 1;
        v150 = 0;
        v99 = sub_180008990();
        sub_180008900(0);
        v100 = sub_18009F930((int)a1, (int)a2, (int)a3, (int)&v150, (__int64)&v144, v202, v54, 1, 0, 0);
        sub_180008900(v99);
        if ( v100 == 0 )
          return 104;
        return v100;
      }
      else
      {
        v101 = Source;
        do
        {
          v102 = (unsigned __int8)v101[aInsufficientUn_1 - Source];
          v103 = (unsigned __int8)*v101 - v102;
          if ( v103 != 0 )
            break;
          ++v101;
        }
        while ( v102 != 0 );
        if ( v103 != 0 )
        {
          v104 = Source;
          do
          {
            v105 = (unsigned __int8)v104[aAllocationLimi_0 - Source];
            v106 = (unsigned __int8)*v104 - v105;
            if ( v106 != 0 )
              break;
            ++v104;
          }
          while ( v105 != 0 );
          if ( v106 != 0 )
          {
            if ( strcmp(Source, aVirtualMachine_0) == 0 )
              return 226;
            else
              return sub_180035E40(Source, 1u);
          }
          else
          {
            v161[0] = 3397;
            result = sub_180019F80(
                       (__int64)v149,
                       a1,
                       a2,
                       v146,
                       v161,
                       -1,
                       (__int64)&unk_1804FC59B,
                       nullptr,
                       v146 != nullptr);
            if ( (_DWORD)result == 0 )
            {
              *a3 = v161[37] - v161[42] - v161[41] - v161[38];
              return 3355447298LL;
            }
          }
        }
        else
        {
          v162[0] = 3397;
          if ( *a17 != 0 )
          {
            *a3 = 0;
            return 3355447298LL;
          }
          else
          {
            result = sub_180019F80((__int64)v149, a1, a2, nullptr, v162, -1, 0, nullptr, 0);
            if ( (_DWORD)result == 0 )
            {
              *a3 = v162[37];
              return 3355447298LL;
            }
          }
        }
      }
      return result;
    }
  }
  v107 = v193;
  do
  {
    v108 = (unsigned __int8)v107[aKeyFollows_1 - v193];
    v109 = (unsigned __int8)*v107 - v108;
    if ( v109 != 0 )
      break;
    ++v107;
  }
  while ( v108 != 0 );
  if ( v109 != 0 )
  {
    v111 = sub_180034910((__int64)asc_1804983B4, 4, Source, v215, String, v192, v212);
    strncpy(v147, aNull_44, 7u);
  }
  else
  {
    if ( *a17 != 0 )
      v110 = sub_180034910((__int64)asc_1804982F4, 8, Source, v215, v186, v185, v188, String, v192, v212, v147);
    else
      v110 = sub_180034910((__int64)asc_18049834C, 6, Source, v215, String, v192, v212, v217, v147);
    v111 = v110;
    if ( v110 == -1 )
      return 25;
    if ( v110 != 0 )
    {
      memset(v217, 0, 0x1D4Bu);
      v111 = sub_180034910((__int64)asc_18049836C, 5, Source, v215, String, v192, v212, v147);
    }
  }
  if ( v111 != -1 )
  {
    if ( a11 != nullptr )
      strncpy(a11 + 1152, v212, 0x3FFu);
    v112 = -1;
    if ( strcmp(v193, aKeyFollows_2) != 0 )
    {
      v120 = sub_180057930(v215);
      *v155 = v120;
      if ( v120 == 0 )
        return 3355447303LL;
      v121 = j__atoi64(v192);
      *v160 = v121;
      *v42 = 2;
      goto LABEL_235;
    }
    v113 = sub_180051AE0();
    v114 = v158;
    *v158 = (__int64)v113;
    if ( sub_180051C40((__int64)v113, v215, *a17 | 0x20u) == 0 && sub_180051C40(*v114, v215, *a17) == 0 )
      return 3355447303LL;
    *(_DWORD *)(*v114 + 116) = atoi(String);
    *v42 = 1;
    if ( *a17 != 0 )
    {
      if ( v186[0] != 0 )
        *v146 = atoi_0(v186);
      if ( *a17 != 0 )
      {
        if ( v185[0] != 0 )
          *a17 = atoi(v185);
        if ( *a17 != 0 && v188[0] != 0 )
        {
          v115 = atoi_0(v188);
          *v154 = v115;
        }
      }
    }
    v116 = -1;
    do
      ++v116;
    while ( v217[v116] != 0 );
    if ( v116 != 0 && v143 != 8 )
    {
      if ( (unsigned int)sub_1800A3C00(v217, 1) != 0 )
      {
        if ( v142 == 1 )
        {
          sprintf(Buffer, "%s ver %s", a1, a2);
          sub_180026340(0x80u, (__int64)Buffer);
        }
        if ( v159 != nullptr )
          *v159 = 128;
        goto LABEL_235;
      }
      if ( v156 != nullptr )
        *v156 = 2;
      strcpy(v163, "servdat");
      memset(v199, 0, sizeof(v199));
      v117 = sub_18001C970((__int64)&unk_180498440, 0);
      strncpy(FileName, v163, 0x410u);
      sub_180079830(v117, a1, v210, 200);
      sub_180094B00(v210, a2, FileName);
      if ( (unsigned int)sub_18001C430() == 2 )
      {
        if ( (unsigned int)sub_1800A87C0(FileName, v199, 63) != 0 )
          v118 = sub_1800A8640(FileName, &unk_1804FC59A, &unk_1804FC599);
        else
          v118 = sub_1800A84D0(FileName, &unk_1804FC598, &unk_1804FC597);
        if ( v118 == 0 )
          goto LABEL_235;
        sub_180025630(4u, off_1804981D0[0], 3515, (const char *)0x134);
        sprintf(Buffer, "%s ver %s", a1, a2);
      }
      else
      {
        v119 = sub_1800A8E20(FileName);
        if ( v119 == 0 )
        {
          v119 = sub_1800A8E20(FileName);
          if ( v119 == 0 )
            goto LABEL_235;
        }
        if ( v119 == 0x8000 )
          goto LABEL_235;
        sub_180025630(4u, off_1804981D0[0], 3537, (const char *)0x134);
        sprintf(Buffer, "%s ver %s", a1, a2);
      }
      sub_180026340(0xE3u, (__int64)Buffer);
    }
LABEL_235:
    if ( v140 != 0 )
    {
      v122 = atoi(v189);
      v123 = 2 * v122;
      do
        ++v112;
      while ( v201[v112] != 0 );
      v124 = v151;
      if ( v112 == v123 )
      {
        *v151 = v122;
        sub_180050860(v201, v123, (__int64)(v124 + 1), v124);
      }
      else
      {
        *v151 = 0;
      }
    }
    return 0;
  }
  return 25;
}
