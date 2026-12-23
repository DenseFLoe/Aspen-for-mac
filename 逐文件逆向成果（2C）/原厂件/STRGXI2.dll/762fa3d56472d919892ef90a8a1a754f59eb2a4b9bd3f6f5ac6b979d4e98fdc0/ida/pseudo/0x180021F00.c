__int64 __fastcall sub_180021F00(
        const char *a1,
        const char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int *a8,
        __int64 a9,
        int *a10,
        int a11,
        char *a12,
        __int64 *a13,
        __int64 a14,
        int a15,
        int a16,
        unsigned int a17,
        __int64 a18,
        char *a19)
{
  const char *v21; // rcx
  const char *v23; // rax
  __int64 result; // rax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdi
  bool v28; // cc
  int v29; // edi
  int v30; // eax
  char *v31; // rax
  int v32; // ecx
  int v33; // edx
  char *v34; // rax
  int v35; // ecx
  int v36; // edx
  char *v37; // rax
  int v38; // ecx
  int v39; // edx
  char *v40; // rax
  int v41; // ecx
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rax
  void *v46; // rdi
  __int64 v47; // r8
  int v48; // eax
  char *v49; // rax
  char *v50; // rcx
  __int64 v51; // rax
  void *v52; // rdi
  __int64 v53; // rax
  void *v54; // rdi
  __int64 v55; // rax
  void *v56; // rdi
  void *v57; // rsi
  int v58; // eax
  int v59; // edi
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned __int8 *v63; // rax
  int v64; // ecx
  int v65; // edx
  char v66; // al
  __int64 v67; // r8
  unsigned __int8 *v68; // rax
  int v69; // ecx
  int v70; // edx
  char *v71; // rax
  int v72; // ecx
  int v73; // edx
  char *v74; // rax
  int v75; // ecx
  int v76; // edx
  char *v77; // rax
  int v78; // ecx
  int v79; // edx
  char *v80; // rax
  int v81; // ecx
  int v82; // edx
  char *v83; // rax
  int v84; // ecx
  int v85; // edx
  char *v86; // rax
  int v87; // ecx
  int v88; // edx
  char *v89; // rax
  int v90; // ecx
  int v91; // edx
  char *v92; // rax
  int v93; // ecx
  int v94; // edx
  char *v95; // rax
  int v96; // ecx
  int v97; // edx
  char *v98; // rax
  int v99; // ecx
  int v100; // edx
  char *v101; // rax
  int v102; // ecx
  int v103; // edx
  char *v104; // rax
  int v105; // ecx
  int v106; // edx
  unsigned __int8 *v107; // rax
  int v108; // ecx
  int v109; // edx
  char *v110; // rax
  int v111; // ecx
  int v112; // edx
  char *v113; // rax
  int v114; // ecx
  int v115; // edx
  char *v116; // rcx
  int v117; // edx
  int v118; // r8d
  char *v119; // rax
  int v120; // ecx
  int v121; // edx
  char *v122; // rax
  int v123; // ecx
  int v124; // edx
  char *v125; // rax
  int v126; // ecx
  int v127; // edx
  char *v128; // rax
  int v129; // ecx
  int v130; // edx
  char *v131; // rax
  int v132; // ecx
  int v133; // edx
  char *v134; // rax
  int v135; // ecx
  int v136; // edx
  char *v137; // rax
  int v138; // ecx
  int v139; // edx
  char *v140; // rax
  int v141; // ecx
  int v142; // edx
  char *v143; // rax
  int v144; // ecx
  int v145; // edx
  int v146; // eax
  char *v147; // rax
  int v148; // ecx
  int v149; // edx
  char *v150; // rax
  int v151; // ecx
  int v152; // edx
  char *v153; // rax
  int v154; // ecx
  int v155; // edx
  char *v156; // rax
  int v157; // ecx
  int v158; // edx
  char *v159; // rax
  int v160; // ecx
  int v161; // edx
  char *v162; // rax
  int v163; // ecx
  int v164; // edx
  char *v165; // rax
  int v166; // ecx
  int v167; // edx
  char *v168; // rax
  int v169; // ecx
  int v170; // edx
  char *v171; // rax
  int v172; // ecx
  int v173; // edx
  char *v174; // rax
  int v175; // ecx
  int v176; // edx
  char *v177; // rax
  int v178; // ecx
  int v179; // edx
  char *v180; // rax
  int v181; // ecx
  int v182; // edx
  char *v183; // rax
  int v184; // ecx
  int v185; // edx
  char *v186; // rax
  int v187; // ecx
  int v188; // edx
  char *v189; // rax
  int v190; // ecx
  int v191; // edx
  char *v192; // rax
  int v193; // ecx
  int v194; // edx
  char *v195; // rax
  int v196; // ecx
  int v197; // edx
  char *v198; // rax
  int v199; // ecx
  int v200; // edx
  unsigned __int8 *v201; // rax
  int v202; // ecx
  int v203; // edx
  char *v204; // rax
  int v205; // ecx
  int v206; // edx
  char *v207; // rax
  int v208; // ecx
  int v209; // edx
  unsigned __int8 *v210; // rax
  int v211; // ecx
  int v212; // edx
  unsigned __int8 *v213; // rax
  int v214; // ecx
  int v215; // edx
  unsigned __int8 *v216; // rax
  int v217; // ecx
  int v218; // edx
  char *v219; // rax
  int v220; // ecx
  int v221; // edx
  unsigned __int8 *v222; // rax
  int v223; // ecx
  int v224; // edx
  __int64 v225; // rax
  __int64 v226; // [rsp+20h] [rbp-E0h]
  _BYTE *v227; // [rsp+28h] [rbp-D8h]
  __int64 v228; // [rsp+28h] [rbp-D8h]
  __int64 v229; // [rsp+28h] [rbp-D8h]
  char *v230; // [rsp+30h] [rbp-D0h]
  __int64 v231; // [rsp+30h] [rbp-D0h]
  __int64 v232; // [rsp+30h] [rbp-D0h]
  char *v233; // [rsp+38h] [rbp-C8h]
  __int64 v234; // [rsp+38h] [rbp-C8h]
  __int64 v235; // [rsp+38h] [rbp-C8h]
  char *v236; // [rsp+40h] [rbp-C0h]
  __int64 v237; // [rsp+40h] [rbp-C0h]
  __int64 v238; // [rsp+40h] [rbp-C0h]
  char *v239; // [rsp+48h] [rbp-B8h]
  __int64 v240; // [rsp+48h] [rbp-B8h]
  __int64 v241; // [rsp+48h] [rbp-B8h]
  _BYTE *v242; // [rsp+50h] [rbp-B0h]
  __int64 v243; // [rsp+50h] [rbp-B0h]
  __int64 v244; // [rsp+50h] [rbp-B0h]
  char *v245; // [rsp+58h] [rbp-A8h]
  char *v246; // [rsp+60h] [rbp-A0h]
  char *v247; // [rsp+68h] [rbp-98h]
  int v248; // [rsp+70h] [rbp-90h]
  int v249; // [rsp+78h] [rbp-88h]
  int v250; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v251; // [rsp+80h] [rbp-80h]
  __int64 v252; // [rsp+88h] [rbp-78h]
  int *v253; // [rsp+90h] [rbp-70h]
  const char *v254; // [rsp+98h] [rbp-68h]
  __int64 v255; // [rsp+A0h] [rbp-60h]
  const char *v256; // [rsp+A8h] [rbp-58h]
  __int64 v257; // [rsp+B0h] [rbp-50h]
  __int64 v258; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v259; // [rsp+C0h] [rbp-40h]
  char v260[16]; // [rsp+C8h] [rbp-38h] BYREF
  char v261[16]; // [rsp+D8h] [rbp-28h] BYREF
  char v262[16]; // [rsp+E8h] [rbp-18h] BYREF
  char v263[16]; // [rsp+F8h] [rbp-8h] BYREF
  char v264[16]; // [rsp+108h] [rbp+8h] BYREF
  char v265[16]; // [rsp+118h] [rbp+18h] BYREF
  char String[16]; // [rsp+128h] [rbp+28h] BYREF
  char v267[16]; // [rsp+138h] [rbp+38h] BYREF
  char v268[24]; // [rsp+148h] [rbp+48h] BYREF
  char v269[64]; // [rsp+160h] [rbp+60h] BYREF
  char Buffer[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v271[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v272[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v273[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v274[64]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v275[40]; // [rsp+230h] [rbp+130h] BYREF
  char v276[64]; // [rsp+258h] [rbp+158h] BYREF
  char v277[24]; // [rsp+298h] [rbp+198h] BYREF
  _BYTE v278[96]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v279[16]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v280[112]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v281[80]; // [rsp+390h] [rbp+290h] BYREF
  char v282[7504]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v283[1024]; // [rsp+2130h] [rbp+2030h] BYREF
  _BYTE v284[1600]; // [rsp+2530h] [rbp+2430h] BYREF
  _BYTE v285[7504]; // [rsp+2B70h] [rbp+2A70h] BYREF
  _BYTE v286[7504]; // [rsp+48C0h] [rbp+47C0h] BYREF
  _BYTE v287[7504]; // [rsp+6610h] [rbp+6510h] BYREF
  _BYTE v288[7504]; // [rsp+8360h] [rbp+8260h] BYREF
  char v289[7504]; // [rsp+A0B0h] [rbp+9FB0h] BYREF

  v253 = a8;
  v256 = a1;
  v255 = a9;
  v259 = a13;
  v252 = a3;
  v257 = a14;
  v21 = a2;
  v254 = a2;
  if ( a2 == nullptr )
    v21 = aNull_7;
  v23 = a1;
  if ( a1 == nullptr )
    v23 = aNull_8;
  v251 = a4;
  v250 = 61;
  sub_180025630(2, off_180478C10[0], 1618, "Entered , Feature: %s, Version: %s", v23, v21);
  if ( (unsigned int)sub_180025230(&v258) == -1 )
  {
    sub_180025630(4, off_180478C10[0], 1627, (const char *)3);
    return 13;
  }
  v25 = 0;
  if ( a3 != 0 )
  {
    if ( a4 != 0 )
      return 11;
    v26 = 1;
  }
  else
  {
    if ( a4 == 0 )
      return 11;
    v26 = 0;
  }
  v248 = v26;
  if ( a18 == 0 )
    return 11;
  if ( v26 == 1 )
  {
    v27 = sub_180050980(a3);
    if ( v27 < 0 && a11 == 0 )
      return 1;
  }
  else
  {
    v27 = sub_1800589B0(v251);
    if ( v27 < 0 && a11 == 0 )
      return 1;
  }
  sub_180025630(2, off_180478C38, 2721, aVoid_9);
  if ( dword_1804F0F90 != 0 || v27 <= a5 )
  {
    v29 = v248;
  }
  else
  {
    v28 = v27 < a6;
    v29 = v248;
    if ( v28 && a15 == 0 && v248 == 1 )
    {
      dword_180478974 = 21;
      return 0;
    }
  }
  if ( a11 == 0 )
    return 1;
  v30 = sub_1800092B0();
  snprintf(v268, 0xBu, "%ld", v30);
  snprintf(v273, 0x14u, "%I64d", v258);
  snprintf(v265, 0xBu, "%ld", a7);
  snprintf(v264, 0xBu, "%ld", *v253);
  if ( a10 != nullptr )
  {
    if ( (unsigned int)a10[2] <= 0x1E )
    {
      snprintf(v261, 0xBu, "%ld", *a10);
      snprintf(v263, 0xBu, "%ld", a10[1]);
      snprintf(v262, 0xBu, "%ld", a10[2]);
      if ( (unsigned int)sub_1800507D0(a10 + 3, (unsigned int)a10[2], v276, &v250) == 0 )
      {
        v249 = 1;
        goto LABEL_32;
      }
    }
    return 11;
  }
  sub_18002F740(v261, aChallenge_27, 12);
  sub_18002F740(v263, aChallenge_28, 12);
  sub_18002F740(v262, aChallenge_29, 12);
  sub_18002F740(v276, aChallenge_30, 61);
  v249 = 0;
LABEL_32:
  if ( (unsigned int)sub_18000DB10(a18, (__int64)v284, 1599) != 0 )
    sub_18002F740(v284, aReserved, 1599);
  if ( v29 == 1 )
  {
    if ( *(_BYTE *)(v252 + 184) != 0 )
      goto LABEL_53;
    v31 = a12;
    do
    {
      v32 = (unsigned __int8)v31[aNoNet_28 - a12];
      v33 = (unsigned __int8)*v31 - v32;
      if ( v33 != 0 )
        break;
      ++v31;
    }
    while ( v32 != 0 );
    if ( v33 == 0 )
      goto LABEL_53;
    v34 = a12;
    do
    {
      v35 = (unsigned __int8)v34[aNoNet_29 - a12];
      v36 = (unsigned __int8)*v34 - v35;
      if ( v36 != 0 )
        break;
      ++v34;
    }
    while ( v35 != 0 );
    if ( v36 == 0 )
      goto LABEL_53;
    v37 = a12;
    do
    {
      v38 = (unsigned __int8)v37[aNoNet_30 - a12];
      v39 = (unsigned __int8)*v37 - v38;
      if ( v39 != 0 )
        break;
      ++v37;
    }
    while ( v38 != 0 );
    if ( v39 == 0 )
      goto LABEL_53;
    v40 = a12;
    do
    {
      v41 = (unsigned __int8)v40[aNoNet_31 - a12];
      v42 = (unsigned __int8)*v40 - v41;
      if ( v42 != 0 )
        break;
      ++v40;
    }
    while ( v41 != 0 );
    if ( v42 != 0 )
      v43 = a17;
    else
LABEL_53:
      v43 = a17 | 0x20;
    v44 = sub_180052230(&unk_1804F0FA0, v252, v43);
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(2, off_180478C10[0], 1778, "Units reqd: %s, consumed: %s", v264, v265);
  }
  else
  {
    v44 = sub_180058130(v251);
  }
  if ( a19 != nullptr )
  {
    snprintf(v267, 0xBu, "%d", 1024);
    a19[127] = 0;
    a19[1151] = 0;
  }
  else
  {
    snprintf(v267, 0xBu, "%d", 0);
  }
  v267[11] = 0;
  if ( a17 != 0 )
  {
    sprintf(Buffer, "%lu", a16);
    sprintf(v271, "%d", a17);
    if ( a19 != nullptr )
    {
      v247 = v267;
      v246 = a19 + 128;
      v245 = a19;
      v242 = v284;
      v239 = v271;
      v236 = Buffer;
      v233 = v264;
      v230 = v265;
      v227 = (_BYTE *)(a18 + 4);
      v226 = v44;
      v45 = sub_180035770(asc_1804785B4, 12, v268, v273);
    }
    else
    {
      v242 = v284;
      v239 = v271;
      v236 = Buffer;
      v233 = v264;
      v230 = v265;
      v227 = (_BYTE *)(a18 + 4);
      v226 = v44;
      v45 = sub_180035770(asc_1804785C4, 9, v268, v273);
    }
  }
  else if ( a19 != nullptr )
  {
    v245 = v267;
    v242 = a19 + 128;
    v239 = a19;
    v236 = v284;
    v233 = v264;
    v230 = v265;
    v227 = (_BYTE *)(a18 + 4);
    v226 = v44;
    v45 = sub_180035770(asc_1804785E8, 10, v268, v273);
  }
  else
  {
    v236 = v284;
    v233 = v264;
    v230 = v265;
    v227 = (_BYTE *)(a18 + 4);
    v226 = v44;
    v45 = sub_180035770(asc_1804785EC, 7, v268, v273);
  }
  v46 = (void *)v45;
  if ( v45 == 0 )
  {
    v47 = 1943;
LABEL_84:
    sub_180025630(
      4,
      off_180478C10[0],
      v47,
      (const char *)0x26,
      v226,
      v227,
      v230,
      v233,
      v236,
      v239,
      v242,
      v245,
      v246,
      v247);
    return 3355447303LL;
  }
  sub_18002F740(v288, v45, 7500);
  free(v46);
  sub_18002F740(v278, v256, 84);
  result = sub_1800340D0(v278, 84);
  if ( (_DWORD)result != 0 )
    return result;
  result = sub_180034150(v254, v278, 84);
  if ( (_DWORD)result != 0 )
    return result;
  v48 = sub_18001E0F0();
  snprintf(v260, 9u, "%d", v48);
  sub_1800347A0(v255, v280);
  v242 = v280;
  v239 = v276;
  v236 = v262;
  v233 = v263;
  v230 = v261;
  v227 = v288;
  if ( v248 == 1 )
  {
    if ( a17 != 0 )
    {
      if ( a19 != nullptr )
      {
        v49 = aCapRenKeyNew;
        v50 = asc_1804785F4;
      }
      else
      {
        v49 = aCapRenKey;
        v50 = asc_180478614;
      }
    }
    else if ( a19 != nullptr )
    {
      v49 = aRenKeyNew;
      v50 = asc_180478624;
    }
    else
    {
      v49 = aRenKey;
      v50 = asc_180478630;
    }
  }
  else
  {
    v49 = aRenQkey;
    v50 = asc_180478634;
  }
  v226 = (__int64)v49;
  v51 = sub_180035770(v50, 9, v278, v260);
  v52 = (void *)v51;
  if ( v51 == 0 )
  {
    v47 = 2118;
    goto LABEL_84;
  }
  sub_18002F740(v285, v51, 7500);
  free(v52);
  v53 = sub_180035A00(v285);
  v54 = (void *)v53;
  if ( v53 == 0 )
  {
    v47 = 2137;
    goto LABEL_84;
  }
  sub_18002F740(v285, v53, 7500);
  free(v54);
  v55 = sub_18001B2B0(v285, a12);
  v56 = (void *)v55;
  if ( v55 == 0 )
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
        result = 14;
        break;
      default:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  v57 = (void *)sub_180035000(v55);
  free(v56);
  if ( v57 == nullptr )
    return 25;
  if ( a19 != nullptr )
  {
    v58 = sub_180034910(asc_180478644, 6, v57, v281, v274, v282, String, v275, v283, v276, v280);
    v59 = v58;
    if ( v58 != 0 )
    {
      if ( v58 == 4 )
        v59 = sub_180034910(asc_180478648, 5, v57, v274, v282, String, v275, v283, v237, v240, v243);
      if ( v59 == 4 )
        v59 = sub_180034910(asc_18047864C, 4, v57, v281, v274, v282, v283, v234, v237, v240, v243);
    }
    sub_18002F740(a19 + 1152, v283, 1024);
  }
  else
  {
    v59 = sub_180034910(asc_180478650, 5, v57, v281, v274, v282, String, v275, v262, v276, v280);
    if ( v59 == 4 )
      v59 = sub_180034910(asc_180478654, 4, v57, v274, v282, String, v275, v234, v237, v240, v243);
  }
  free(v57);
  if ( v59 == -1 )
    return 25;
  if ( v249 != 0 )
  {
    *a10 = 0;
    v60 = atoi(String);
    v61 = -1;
    v62 = (unsigned int)(2 * v60);
    do
      ++v61;
    while ( v275[v61] != 0 );
    if ( v61 == (unsigned int)v62 )
    {
      *a10 = v60;
      sub_180050860(v275, v62, a10 + 1, a10);
    }
    else
    {
      *a10 = 0;
    }
  }
  v63 = v274;
  dword_180478974 = 22;
  do
  {
    v64 = v63[aKeyFollows - v274];
    v65 = *v63 - v64;
    if ( v65 != 0 )
      break;
    ++v63;
  }
  while ( v64 != 0 );
  if ( v65 == 0 )
  {
    if ( a17 != 0 )
    {
      do
      {
        v66 = v282[v25++];
        v288[v25 + 7503] = v66;
      }
      while ( v66 != 0 );
      if ( (unsigned int)sub_180034910(asc_180478664, 4, v289, v282, Buffer, v271, v279, v234, v237, v240, v243) == -1 )
        return 25;
    }
    if ( sub_180051C40(v252, v282, a17) == 0 )
    {
      v67 = 2327;
LABEL_371:
      sub_180025630(4, off_180478C10[0], v67, (const char *)0x28);
      return 1;
    }
    return 0;
  }
  if ( v248 != 1 )
    goto LABEL_360;
  v68 = v274;
  do
  {
    v69 = v68[aError_3 - v274];
    v70 = *v68 - v69;
    if ( v70 != 0 )
      break;
    ++v68;
  }
  while ( v69 != 0 );
  if ( v70 == 0 )
  {
    v71 = v282;
    do
    {
      v72 = (unsigned __int8)v71[aMojorityRuleFa - v282];
      v73 = (unsigned __int8)*v71 - v72;
      if ( v73 != 0 )
        break;
      ++v71;
    }
    while ( v72 != 0 );
    if ( v73 != 0 )
    {
      if ( strcmp(v282, aInternalError) == 0 )
        return 12;
      v74 = v282;
      do
      {
        v75 = (unsigned __int8)v74[aTerminalServer - v282];
        v76 = (unsigned __int8)*v74 - v75;
        if ( v76 != 0 )
          break;
        ++v74;
      }
      while ( v75 != 0 );
      if ( v76 == 0 )
        return 88;
      v77 = v282;
      do
      {
        v78 = (unsigned __int8)v77[aRemoteDesktopS - v282];
        v79 = (unsigned __int8)*v77 - v78;
        if ( v79 != 0 )
          break;
        ++v77;
      }
      while ( v78 != 0 );
      if ( v79 == 0 )
        return 234;
      v80 = v282;
      do
      {
        v81 = (unsigned __int8)v80[aTeamLimitExhau - v282];
        v82 = (unsigned __int8)*v80 - v81;
        if ( v82 != 0 )
          break;
        ++v80;
      }
      while ( v81 != 0 );
      if ( v82 != 0 )
      {
        v83 = v282;
        do
        {
          v84 = (unsigned __int8)v83[aSplitFailed - v282];
          v85 = (unsigned __int8)*v83 - v84;
          if ( v85 != 0 )
            break;
          ++v83;
        }
        while ( v84 != 0 );
        if ( v85 == 0 )
          return 25;
        v86 = v282;
        do
        {
          v87 = (unsigned __int8)v86[aDifferentAppli_3 - v282];
          v88 = (unsigned __int8)*v86 - v87;
          if ( v88 != 0 )
            break;
          ++v86;
        }
        while ( v87 != 0 );
        if ( v88 != 0 )
        {
          v89 = v282;
          do
          {
            v90 = (unsigned __int8)v89[aTrialDateRestr - v282];
            v91 = (unsigned __int8)*v89 - v90;
            if ( v91 != 0 )
              break;
            ++v89;
          }
          while ( v90 != 0 );
          if ( v91 != 0 )
          {
            v92 = v282;
            do
            {
              v93 = (unsigned __int8)v92[aTrialDataIncon - v282];
              v94 = (unsigned __int8)*v92 - v93;
              if ( v94 != 0 )
                break;
              ++v92;
            }
            while ( v93 != 0 );
            if ( v94 != 0 )
            {
              v95 = v282;
              do
              {
                v96 = (unsigned __int8)v95[aTrialInactive - v282];
                v97 = (unsigned __int8)*v95 - v96;
                if ( v97 != 0 )
                  break;
                ++v95;
              }
              while ( v96 != 0 );
              if ( v97 != 0 )
              {
                v98 = v282;
                do
                {
                  v99 = (unsigned __int8)v98[aTrialDataAcces - v282];
                  v100 = (unsigned __int8)*v98 - v99;
                  if ( v100 != 0 )
                    break;
                  ++v98;
                }
                while ( v99 != 0 );
                if ( v100 != 0 )
                {
                  v101 = v282;
                  do
                  {
                    v102 = (unsigned __int8)v101[aTrialLicenseDu - v282];
                    v103 = (unsigned __int8)*v101 - v102;
                    if ( v103 != 0 )
                      break;
                    ++v101;
                  }
                  while ( v102 != 0 );
                  if ( v103 != 0 )
                  {
                    v104 = v282;
                    do
                    {
                      v105 = (unsigned __int8)v104[aClkTamper_1 - v282];
                      v106 = (unsigned __int8)*v104 - v105;
                      if ( v106 != 0 )
                        break;
                      ++v104;
                    }
                    while ( v105 != 0 );
                    if ( v106 != 0 )
                    {
                      if ( strcmp(v282, aVirtualMachine) == 0 )
                        return 226;
                      else
                        return sub_180035E40(v282, 1);
                    }
                    return 26;
                  }
                  return 37;
                }
                return 153;
              }
              return 156;
            }
            return 154;
          }
          return 155;
        }
        return 18;
      }
      return 95;
    }
    return 63;
  }
  v107 = v274;
  do
  {
    v108 = v107[aRenewalKeyExpi - v274];
    v109 = *v107 - v108;
    if ( v109 != 0 )
      break;
    ++v107;
  }
  while ( v108 != 0 );
  if ( v109 != 0 )
  {
    v201 = v274;
    do
    {
      v202 = v201[aKeyNotAvailabl - v274];
      v203 = *v201 - v202;
      if ( v203 != 0 )
        break;
      ++v201;
    }
    while ( v202 != 0 );
    if ( v203 != 0 )
    {
      v210 = v274;
      do
      {
        v211 = v210[aGraceHoursExha - v274];
        v212 = *v210 - v211;
        if ( v212 != 0 )
          break;
        ++v210;
      }
      while ( v211 != 0 );
      if ( v212 == 0 )
        return 3355447314LL;
      v213 = v274;
      do
      {
        v214 = v213[aGraceExpired - v274];
        v215 = *v213 - v214;
        if ( v215 != 0 )
          break;
        ++v213;
      }
      while ( v214 != 0 );
      if ( v215 == 0 )
        return 3355447312LL;
    }
    else
    {
      if ( (unsigned int)sub_180034910(asc_1804787BC, 2, v282, v269, v272, v228, v231, v234, v237, v240, v243) == -1 )
        return 25;
      v204 = v269;
      do
      {
        v205 = (unsigned __int8)v204[aInsufficientTe_0 - v269];
        v206 = (unsigned __int8)*v204 - v205;
        if ( v206 != 0 )
          break;
        ++v204;
      }
      while ( v205 != 0 );
      if ( v206 == 0 )
        return 96;
      v207 = v269;
      do
      {
        v208 = (unsigned __int8)v207[aInsufficientUs_0 - v269];
        v209 = (unsigned __int8)*v207 - v208;
        if ( v209 != 0 )
          break;
        ++v207;
      }
      while ( v208 != 0 );
      if ( v209 == 0 )
        return 94;
    }
    v216 = v274;
    do
    {
      v217 = v216[aError_4 - v274];
      v218 = *v216 - v217;
      if ( v218 != 0 )
        break;
      ++v216;
    }
    while ( v217 != 0 );
    if ( v218 == 0 )
    {
      v219 = v282;
      do
      {
        v220 = (unsigned __int8)v219[aAppNodeLockedT_1 - v282];
        v221 = (unsigned __int8)*v219 - v220;
        if ( v221 != 0 )
          break;
        ++v219;
      }
      while ( v220 != 0 );
      if ( v221 == 0 )
        return 6;
    }
LABEL_360:
    v222 = v274;
    do
    {
      v223 = v222[aQkeyFollows - v274];
      v224 = *v222 - v223;
      if ( v224 != 0 )
        break;
      ++v222;
    }
    while ( v223 != 0 );
    if ( v224 != 0 )
    {
      v67 = 2580;
      goto LABEL_371;
    }
    if ( (unsigned int)sub_180034910(asc_1804787D4, 2, v282, v287, v277, v228, v231, v234, v237, v240, v243) != 1 )
    {
      if ( sub_180057DF0(v251, v287) == 0 )
      {
        v67 = 2571;
        goto LABEL_371;
      }
      v225 = j__atoi64(v277);
      *v259 = v225;
      return 0;
    }
    return 25;
  }
  v110 = v282;
  do
  {
    v111 = (unsigned __int8)v110[aAllocationLimi - v282];
    v112 = (unsigned __int8)*v110 - v111;
    if ( v112 != 0 )
      break;
    ++v110;
  }
  while ( v111 != 0 );
  if ( v112 == 0 )
    return 3355447298LL;
  v113 = v282;
  do
  {
    v114 = (unsigned __int8)v113[aMojorityRuleFa_0 - v282];
    v115 = (unsigned __int8)*v113 - v114;
    if ( v115 != 0 )
      break;
    ++v113;
  }
  while ( v114 != 0 );
  if ( v115 == 0 )
    return 63;
  v116 = v282;
  do
  {
    v117 = (unsigned __int8)v116[aAppNodeLockedT - v282];
    v118 = (unsigned __int8)*v116 - v117;
    if ( v118 != 0 )
      break;
    ++v116;
  }
  while ( v117 != 0 );
  if ( v118 == 0 )
    return 6;
  v119 = v282;
  do
  {
    v120 = (unsigned __int8)v119[aInsufficientUn - v282];
    v121 = (unsigned __int8)*v119 - v120;
    if ( v121 != 0 )
      break;
    ++v119;
  }
  while ( v120 != 0 );
  if ( v121 == 0 )
    return 3355447298LL;
  v122 = v282;
  do
  {
    v123 = (unsigned __int8)v122[aClkTamper_2 - v282];
    v124 = (unsigned __int8)*v122 - v123;
    if ( v124 != 0 )
      break;
    ++v122;
  }
  while ( v123 != 0 );
  if ( v124 == 0 )
    return 26;
  v125 = v282;
  do
  {
    v126 = (unsigned __int8)v125[aDifferentAppli_4 - v282];
    v127 = (unsigned __int8)*v125 - v126;
    if ( v127 != 0 )
      break;
    ++v125;
  }
  while ( v126 != 0 );
  if ( v127 == 0 )
    return 18;
  v128 = v282;
  do
  {
    v129 = (unsigned __int8)v128[aTeamLimitExhau_0 - v282];
    v130 = (unsigned __int8)*v128 - v129;
    if ( v130 != 0 )
      break;
    ++v128;
  }
  while ( v129 != 0 );
  if ( v130 == 0 )
    return 95;
  if ( (unsigned int)sub_180034910(asc_18047878C, 2, v282, v269, v286, v228, v231, v234, v237, v240, v243) == 0
    && strcmp(v269, aInsufficientUn_0) == 0 )
  {
    sub_18002F740(v257, v286, 704);
    return 3355447315LL;
  }
  if ( (unsigned int)sub_180034910(asc_18047879C, 2, v282, v269, v272, v229, v232, v235, v238, v241, v244) != -1 )
  {
    v146 = atoi_0(v272);
    *v253 = v146;
    v147 = v269;
    do
    {
      v148 = (unsigned __int8)v147[aAllKeysInUse - v269];
      v149 = (unsigned __int8)*v147 - v148;
      if ( v149 != 0 )
        break;
      ++v147;
    }
    while ( v148 != 0 );
    if ( v149 == 0 )
      return 3355447302LL;
    v150 = v269;
    do
    {
      v151 = (unsigned __int8)v150[aUserExcluded - v269];
      v152 = (unsigned __int8)*v150 - v151;
      if ( v152 != 0 )
        break;
      ++v150;
    }
    while ( v151 != 0 );
    if ( v152 == 0 )
      return 15;
    v153 = v269;
    do
    {
      v154 = (unsigned __int8)v153[aAppNodeLockedT_0 - v269];
      v155 = (unsigned __int8)*v153 - v154;
      if ( v155 != 0 )
        break;
      ++v153;
    }
    while ( v154 != 0 );
    if ( v155 != 0 )
    {
      v156 = v269;
      do
      {
        v157 = (unsigned __int8)v156[aAppDead - v269];
        v158 = (unsigned __int8)*v156 - v157;
        if ( v158 != 0 )
          break;
        ++v156;
      }
      while ( v157 != 0 );
      if ( v158 == 0 )
        return 3355447309LL;
      v159 = v269;
      do
      {
        v160 = (unsigned __int8)v159[aLicenseNotYetS_1 - v269];
        v161 = (unsigned __int8)*v159 - v160;
        if ( v161 != 0 )
          break;
        ++v159;
      }
      while ( v160 != 0 );
      if ( v161 == 0 )
        return 188;
      v162 = v269;
      do
      {
        v163 = (unsigned __int8)v162[aDifferentAppli_5 - v269];
        v164 = (unsigned __int8)*v162 - v163;
        if ( v164 != 0 )
          break;
        ++v162;
      }
      while ( v163 != 0 );
      if ( v164 == 0 )
        return 18;
      v165 = v269;
      do
      {
        v166 = (unsigned __int8)v165[aClkTamper_3 - v269];
        v167 = (unsigned __int8)*v165 - v166;
        if ( v167 != 0 )
          break;
        ++v165;
      }
      while ( v166 != 0 );
      if ( v167 == 0 )
        return 26;
      v168 = v269;
      do
      {
        v169 = (unsigned __int8)v168[aVendoridMismat_1 - v269];
        v170 = (unsigned __int8)*v168 - v169;
        if ( v170 != 0 )
          break;
        ++v168;
      }
      while ( v169 != 0 );
      if ( v170 == 0 )
        return 23;
      v171 = v269;
      do
      {
        v172 = (unsigned __int8)v171[aBadHostName - v269];
        v173 = (unsigned __int8)*v171 - v172;
        if ( v173 != 0 )
          break;
        ++v171;
      }
      while ( v172 != 0 );
      if ( v173 == 0 )
        return 28;
      v174 = v269;
      do
      {
        v175 = (unsigned __int8)v174[aTrialLicenseDu_1 - v269];
        v176 = (unsigned __int8)*v174 - v175;
        if ( v176 != 0 )
          break;
        ++v174;
      }
      while ( v175 != 0 );
      if ( v176 == 0 )
        return 37;
      v177 = v269;
      do
      {
        v178 = (unsigned __int8)v177[aMallocFailed_0 - v269];
        v179 = (unsigned __int8)*v177 - v178;
        if ( v179 != 0 )
          break;
        ++v177;
      }
      while ( v178 != 0 );
      if ( v179 == 0 )
        return 3355447303LL;
      v180 = v269;
      do
      {
        v181 = (unsigned __int8)v180[aTrialDataAcces_1 - v269];
        v182 = (unsigned __int8)*v180 - v181;
        if ( v182 != 0 )
          break;
        ++v180;
      }
      while ( v181 != 0 );
      if ( v182 == 0 )
        return 153;
      v183 = v269;
      do
      {
        v184 = (unsigned __int8)v183[aTrialInactive_1 - v269];
        v185 = (unsigned __int8)*v183 - v184;
        if ( v185 != 0 )
          break;
        ++v183;
      }
      while ( v184 != 0 );
      if ( v185 == 0 )
        return 156;
      v186 = v269;
      do
      {
        v187 = (unsigned __int8)v186[aTrialDataIncon_1 - v269];
        v188 = (unsigned __int8)*v186 - v187;
        if ( v188 != 0 )
          break;
        ++v186;
      }
      while ( v187 != 0 );
      if ( v188 == 0 )
        return 154;
      v189 = v269;
      do
      {
        v190 = (unsigned __int8)v189[aTrialDateRestr_1 - v269];
        v191 = (unsigned __int8)*v189 - v190;
        if ( v191 != 0 )
          break;
        ++v189;
      }
      while ( v190 != 0 );
      if ( v191 == 0 )
        return 155;
      v192 = v269;
      do
      {
        v193 = (unsigned __int8)v192[aNoResources_0 - v269];
        v194 = (unsigned __int8)*v192 - v193;
        if ( v194 != 0 )
          break;
        ++v192;
      }
      while ( v193 != 0 );
      if ( v194 == 0 )
        return 3355447303LL;
      v195 = v269;
      do
      {
        v196 = (unsigned __int8)v195[aInsufficientTe - v269];
        v197 = (unsigned __int8)*v195 - v196;
        if ( v197 != 0 )
          break;
        ++v195;
      }
      while ( v196 != 0 );
      if ( v197 != 0 )
      {
        v198 = v269;
        do
        {
          v199 = (unsigned __int8)v198[aInsufficientUs - v269];
          v200 = (unsigned __int8)*v198 - v199;
          if ( v200 != 0 )
            break;
          ++v198;
        }
        while ( v199 != 0 );
        result = 3355447300LL;
        if ( v200 == 0 )
          return 94;
        return result;
      }
      return 96;
    }
    return 6;
  }
  v131 = v282;
  do
  {
    v132 = (unsigned __int8)v131[aTrialLicenseDu_0 - v282];
    v133 = (unsigned __int8)*v131 - v132;
    if ( v133 != 0 )
      break;
    ++v131;
  }
  while ( v132 != 0 );
  if ( v133 == 0 )
    return 37;
  v134 = v282;
  do
  {
    v135 = (unsigned __int8)v134[aTrialDataAcces_0 - v282];
    v136 = (unsigned __int8)*v134 - v135;
    if ( v136 != 0 )
      break;
    ++v134;
  }
  while ( v135 != 0 );
  if ( v136 == 0 )
    return 153;
  v137 = v282;
  do
  {
    v138 = (unsigned __int8)v137[aTrialInactive_0 - v282];
    v139 = (unsigned __int8)*v137 - v138;
    if ( v139 != 0 )
      break;
    ++v137;
  }
  while ( v138 != 0 );
  if ( v139 == 0 )
    return 156;
  v140 = v282;
  do
  {
    v141 = (unsigned __int8)v140[aTrialDataIncon_0 - v282];
    v142 = (unsigned __int8)*v140 - v141;
    if ( v142 != 0 )
      break;
    ++v140;
  }
  while ( v141 != 0 );
  if ( v142 == 0 )
    return 154;
  v143 = v282;
  do
  {
    v144 = (unsigned __int8)v143[aTrialDateRestr_0 - v282];
    v145 = (unsigned __int8)*v143 - v144;
    if ( v145 != 0 )
      break;
    ++v143;
  }
  while ( v144 != 0 );
  result = 25;
  if ( v145 == 0 )
    return 155;
  return result;
}
