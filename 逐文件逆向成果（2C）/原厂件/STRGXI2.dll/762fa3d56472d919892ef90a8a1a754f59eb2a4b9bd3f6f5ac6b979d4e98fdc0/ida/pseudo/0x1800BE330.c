__int64 __fastcall sub_1800BE330(
        int a1,
        _BYTE *a2,
        char *a3,
        __int64 a4,
        int a5,
        int *a6,
        _DWORD *a7,
        _QWORD *a8,
        int a9,
        int a10,
        int a11)
{
  __int64 v11; // rdi
  char *v12; // rsi
  unsigned int v14; // r12d
  char *v15; // rdx
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rbx
  unsigned int v22; // eax
  int v23; // r14d
  int v24; // ebx
  int v25; // ecx
  __int64 v26; // rcx
  int v27; // eax
  char *v28; // rcx
  int v29; // ebx
  char *v30; // rdx
  int v32; // r15d
  int v33; // eax
  int v34; // ebx
  char *v35; // rdx
  int v36; // ebx
  int v37; // eax
  const char *v38; // rdx
  int v39; // eax
  _QWORD *v40; // rbx
  int v41; // r14d
  int v42; // eax
  int v43; // ebx
  const char **v44; // rax
  __int64 v45; // rcx
  char v46; // al
  int v47; // ebx
  int v48; // ebx
  __int64 v49; // r14
  __time64_t v50; // rax
  int v51; // r12d
  _QWORD *v52; // rcx
  int v53; // eax
  const char *v54; // rbx
  int v55; // eax
  unsigned int v56; // r14d
  int v57; // eax
  int v58; // ebx
  int v59; // eax
  int v60; // r9d
  __int64 v61; // r12
  int v62; // eax
  int v63; // r8d
  int v64; // edx
  _DWORD *i; // rcx
  signed int v66; // esi
  int v67; // r10d
  __int64 v68; // r14
  __int64 v69; // r13
  int v70; // r11d
  __int64 v71; // rdx
  int v72; // eax
  int v73; // ebx
  char *v74; // rdx
  char *v75; // rax
  char v76; // cl
  int v77; // r11d
  __int64 v78; // rdx
  int v79; // eax
  int v80; // r15d
  int v81; // edx
  __int64 *v82; // rax
  __int64 v83; // rbx
  void *v84; // rcx
  void *v85; // rcx
  bool v86; // zf
  char v87; // bl
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  unsigned int v91; // ebx
  int v92; // eax
  const char *v93; // rdx
  int v94; // eax
  int v95; // ecx
  int v96; // eax
  int v97; // ecx
  char v98; // bl
  char v99; // bl
  unsigned int v100; // edx
  int v101; // ebx
  int v102; // eax
  int v103; // eax
  int v104; // eax
  _QWORD *v105; // rcx
  int v106; // eax
  char *v107; // rdx
  int v108; // eax
  _QWORD *v109; // rax
  __int64 v110; // rbx
  int v111; // eax
  __int64 v112; // rax
  int v113; // ecx
  signed int v114; // eax
  char v115; // al
  int v116; // r15d
  int v117; // r14d
  int v118; // r14d
  int v119; // r14d
  int v120; // edx
  char *v121; // r14
  char *v122; // rcx
  char v123; // al
  char *v124; // rcx
  __int64 v125; // rdx
  char v126; // al
  char *v127; // rcx
  __int64 v128; // rdx
  char v129; // al
  char *v130; // rcx
  __int64 v131; // rdx
  char v132; // al
  char *v133; // rcx
  __int64 v134; // rdx
  char v135; // al
  char *v136; // rcx
  __int64 v137; // rdx
  char v138; // al
  char *v139; // rcx
  __int64 v140; // rdx
  char v141; // al
  int v142; // edx
  char *v143; // rax
  char *v144; // rdx
  _OWORD *v145; // rcx
  __int64 v146; // rdx
  __int64 j; // rax
  __int128 v148; // xmm0
  __int128 v149; // xmm1
  __int128 v150; // xmm0
  __int128 v151; // xmm1
  __int128 v152; // xmm0
  __int128 v153; // xmm1
  __int128 v154; // xmm0
  __int128 v155; // xmm1
  __int128 v156; // xmm1
  __int64 v157; // rax
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int128 v160; // xmm0
  __int128 v161; // xmm1
  int v162; // eax
  int v163; // ebx
  int v164; // eax
  int v165; // ebx
  int v166; // eax
  _OWORD *v167; // rcx
  __int64 k; // rax
  __int128 v169; // xmm0
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  __int128 v177; // xmm1
  __int64 v178; // rax
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  __int128 v181; // xmm0
  __int128 v182; // xmm1
  int v183; // eax
  int v184; // eax
  int v185; // r8d
  int v186; // [rsp+30h] [rbp-110h]
  __int64 v187; // [rsp+C0h] [rbp-80h] BYREF
  int v188; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v189; // [rsp+CCh] [rbp-74h]
  int v190; // [rsp+D0h] [rbp-70h]
  unsigned int v191; // [rsp+D4h] [rbp-6Ch]
  int v192; // [rsp+D8h] [rbp-68h] BYREF
  int v193; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v194; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v195; // [rsp+E8h] [rbp-58h] BYREF
  int v196; // [rsp+F0h] [rbp-50h]
  int v197; // [rsp+F4h] [rbp-4Ch]
  unsigned int v198; // [rsp+F8h] [rbp-48h] BYREF
  int v199; // [rsp+FCh] [rbp-44h] BYREF
  int v200; // [rsp+100h] [rbp-40h]
  int v201; // [rsp+104h] [rbp-3Ch]
  int v202; // [rsp+108h] [rbp-38h] BYREF
  int v203; // [rsp+10Ch] [rbp-34h] BYREF
  __int64 v204; // [rsp+110h] [rbp-30h] BYREF
  int v205; // [rsp+118h] [rbp-28h] BYREF
  int v206; // [rsp+11Ch] [rbp-24h]
  int v207; // [rsp+120h] [rbp-20h]
  _QWORD *v208; // [rsp+128h] [rbp-18h]
  int v209; // [rsp+130h] [rbp-10h] BYREF
  unsigned int v210; // [rsp+134h] [rbp-Ch] BYREF
  int v211; // [rsp+138h] [rbp-8h]
  int v212; // [rsp+13Ch] [rbp-4h]
  int v213; // [rsp+140h] [rbp+0h] BYREF
  __time64_t v214; // [rsp+148h] [rbp+8h]
  int v215; // [rsp+150h] [rbp+10h] BYREF
  unsigned int v216; // [rsp+154h] [rbp+14h]
  int v217; // [rsp+158h] [rbp+18h]
  int v218; // [rsp+15Ch] [rbp+1Ch] BYREF
  int v219; // [rsp+160h] [rbp+20h]
  unsigned int v220; // [rsp+164h] [rbp+24h] BYREF
  int v221; // [rsp+168h] [rbp+28h]
  int v222; // [rsp+16Ch] [rbp+2Ch]
  int v223; // [rsp+170h] [rbp+30h]
  int v224; // [rsp+174h] [rbp+34h]
  __time64_t v225; // [rsp+178h] [rbp+38h]
  int v226; // [rsp+180h] [rbp+40h] BYREF
  __int64 v227; // [rsp+188h] [rbp+48h]
  __time64_t v228; // [rsp+190h] [rbp+50h] BYREF
  __int64 v229; // [rsp+198h] [rbp+58h] BYREF
  int v230; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v231; // [rsp+1A8h] [rbp+68h]
  _DWORD *v232; // [rsp+1B0h] [rbp+70h]
  __int64 v233; // [rsp+1B8h] [rbp+78h]
  __int64 v234; // [rsp+1C0h] [rbp+80h]
  __int64 v235; // [rsp+1C8h] [rbp+88h]
  __int64 v236; // [rsp+1D0h] [rbp+90h]
  char *v237; // [rsp+1D8h] [rbp+98h]
  __int64 v238; // [rsp+1E0h] [rbp+A0h]
  char *Str1; // [rsp+1E8h] [rbp+A8h]
  __int64 v240; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v241; // [rsp+1F8h] [rbp+B8h]
  _BYTE v242[240]; // [rsp+200h] [rbp+C0h] BYREF
  char v243[1504]; // [rsp+2F0h] [rbp+1B0h] BYREF
  char v244[16]; // [rsp+8D0h] [rbp+790h] BYREF
  char v245[16]; // [rsp+8E0h] [rbp+7A0h] BYREF
  char v246[16]; // [rsp+8F0h] [rbp+7B0h] BYREF
  char v247[16]; // [rsp+900h] [rbp+7C0h] BYREF
  char Source[32]; // [rsp+910h] [rbp+7D0h] BYREF
  _BYTE v249[16]; // [rsp+930h] [rbp+7F0h] BYREF
  _BYTE v250[16]; // [rsp+940h] [rbp+800h] BYREF
  char v251[80]; // [rsp+950h] [rbp+810h] BYREF
  char v252[32]; // [rsp+9A0h] [rbp+860h] BYREF
  char v253[8]; // [rsp+9C0h] [rbp+880h] BYREF
  int v254; // [rsp+9C8h] [rbp+888h]
  char v255[8]; // [rsp+9D0h] [rbp+890h] BYREF
  int v256; // [rsp+9D8h] [rbp+898h]
  char v257[32]; // [rsp+9E0h] [rbp+8A0h] BYREF
  char v258[112]; // [rsp+A00h] [rbp+8C0h] BYREF
  char String[16]; // [rsp+A70h] [rbp+930h] BYREF
  char v260[8]; // [rsp+A80h] [rbp+940h] BYREF
  __int64 v261; // [rsp+A88h] [rbp+948h]
  __int64 v262; // [rsp+A90h] [rbp+950h]
  __int64 v263; // [rsp+A98h] [rbp+958h]
  char v264; // [rsp+AA0h] [rbp+960h]
  char v265[16]; // [rsp+AA8h] [rbp+968h] BYREF
  char v266[24]; // [rsp+AB8h] [rbp+978h] BYREF
  _BYTE v267[64]; // [rsp+AD0h] [rbp+990h] BYREF
  char v268[64]; // [rsp+B10h] [rbp+9D0h] BYREF
  char Buffer[32]; // [rsp+B50h] [rbp+A10h] BYREF
  _BYTE v270[64]; // [rsp+B70h] [rbp+A30h] BYREF
  char v271[112]; // [rsp+BB0h] [rbp+A70h] BYREF
  char v272[64]; // [rsp+C20h] [rbp+AE0h] BYREF
  char v273[255]; // [rsp+C60h] [rbp+B20h] BYREF
  char v274; // [rsp+D5Fh] [rbp+C1Fh]
  char v275[112]; // [rsp+D60h] [rbp+C20h] BYREF
  char Destination[128]; // [rsp+DD0h] [rbp+C90h] BYREF
  char v277; // [rsp+E50h] [rbp+D10h] BYREF
  _BYTE v278[128]; // [rsp+EA0h] [rbp+D60h] BYREF
  char v279[1600]; // [rsp+F20h] [rbp+DE0h] BYREF
  char v280[1040]; // [rsp+1560h] [rbp+1420h] BYREF

  v232 = a7;
  v11 = a1;
  v12 = a3;
  v237 = a3;
  v208 = a8;
  v193 = -1;
  v231 = a4;
  v211 = a1;
  v14 = 0;
  v191 = 0;
  v223 = 0;
  v188 = 0;
  v195 = 0;
  v202 = 0;
  v216 = 0;
  v207 = 0;
  v197 = 0;
  v230 = 0;
  v187 = 0;
  v198 = 0;
  v204 = 0xFFFFFFFF00000000uLL;
  v220 = 0;
  v190 = 0;
  v196 = 0;
  v205 = 0;
  v217 = 0;
  v192 = 0;
  v213 = 0;
  v210 = 0;
  v226 = 0;
  v200 = 1;
  memset(v275, 0, 0x65u);
  memset(v271, 0, 0x65u);
  memset(v243, 0, 0x5DFu);
  *(_QWORD *)v260 = 0;
  v261 = 0;
  v262 = 0;
  v263 = 0;
  v264 = 0;
  strncpy(Destination, aReserved1_4, 0x7Fu);
  v215 = 0;
  v236 = 0;
  strncpy(v12, asc_1804A57DC, 0x1D4Bu);
  v12[31153] = 0;
  if ( (unsigned int)sub_180062210(v11) == 2 && a9 != 4 )
  {
    v15 = aPerpetualLicen_0;
LABEL_393:
    v28 = v12;
LABEL_394:
    sub_18002F740(v28, v15, 7500);
    return 2;
  }
  v16 = sub_180062300(v11);
  v17 = sub_180070C50();
  v212 = v17;
  if ( v16 == 2 && v17 < 850 )
  {
    v15 = aDifferentAppli_19;
    goto LABEL_393;
  }
  sub_1800B48D0(v208);
  sub_18000BA70((__int64)v243);
  *v232 = 0;
  if ( a5 == 3 )
  {
    if ( v212 < 854 )
    {
      v18 = sub_180034910(
              (__int64)asc_1804A581C,
              13,
              a2,
              v244,
              v251,
              v270,
              v249,
              Source,
              v257,
              v267,
              v268,
              v258,
              v246,
              v247,
              v245,
              v279);
    }
    else
    {
      v200 = 0;
      v18 = sub_180034910(
              (__int64)asc_1804A580C,
              14,
              a2,
              v244,
              v251,
              v270,
              v249,
              Source,
              v257,
              v267,
              v268,
              v258,
              v246,
              v247,
              v245,
              v279,
              v260);
    }
    if ( v18 != 0 )
    {
      sub_180025630(4u, off_1804A57F0, 595, (const char *)0x17);
      v15 = aSplitFailed_27;
      goto LABEL_393;
    }
    sub_18000DD80((__int64)v243, (__int64)v279);
  }
  else if ( a5 != 0 )
  {
    *a6 = 1;
    if ( a5 == 1 )
    {
      if ( (unsigned int)sub_180034910(
                           (__int64)asc_1804A587C,
                           19,
                           a2,
                           v244,
                           v251,
                           v270,
                           v249,
                           Source,
                           v257,
                           v267,
                           v268,
                           v258,
                           v246,
                           v247,
                           v245,
                           v279,
                           v12 + 30001,
                           v12 + 30129,
                           v250,
                           Destination,
                           String,
                           v278) != 0 )
      {
        sub_180025630(4u, off_1804A57F0, 720, (const char *)0x17);
        v15 = aSplitFailed_29;
        goto LABEL_393;
      }
    }
    else
    {
      *(_QWORD *)v255 = 0;
      v256 = 0;
      *(_QWORD *)v253 = 0;
      v254 = 0;
      if ( (unsigned int)sub_180034910(
                           (__int64)asc_1804A5890,
                           21,
                           a2,
                           v244,
                           v251,
                           v270,
                           v249,
                           Source,
                           v257,
                           v267,
                           v268,
                           v258,
                           v246,
                           v247,
                           v245,
                           v279,
                           v12 + 30001,
                           v12 + 30129,
                           v250,
                           Destination,
                           String,
                           v255,
                           v253,
                           v278) != 0 )
      {
        sub_180025630(4u, off_1804A57F0, 777, (const char *)0x17);
        v15 = aSplitFailed_30;
        goto LABEL_393;
      }
      v190 = atoi_0(v255);
      v196 = atoi_0(v253);
      HIDWORD(v195) = sub_1800627E0(v11);
      sub_180062810(v11, &v205);
    }
    sub_18002F740(v12 + 15001, v258, 7500);
    sub_18002F740(v12 + 7501, v251, 7500);
    sub_18002F740(v12 + 22501, Source, 7500);
    v19 = atoi(String);
    if ( v19 >= 2 )
      *a6 = v19;
    if ( strcmp(v279, aReserved_6) == 0 )
    {
      sscanf(Source, "%lu", v243);
      sscanf(Source, "%lu", &v243[68]);
      sub_18002F740(&v243[72], v258, 64);
      sub_18000B480(v258);
    }
    else
    {
      sub_18000DD80((__int64)v243, (__int64)v279);
    }
    v12[31153] = 0;
  }
  else
  {
    *a6 = 0;
    if ( (unsigned int)sub_180034910(
                         (__int64)asc_1804A5834,
                         12,
                         a2,
                         v244,
                         v251,
                         v270,
                         v249,
                         Source,
                         v257,
                         v267,
                         v268,
                         v258,
                         v246,
                         v247,
                         v245) != 0 )
    {
      sub_180025630(4u, off_1804A57F0, 641, (const char *)0x17);
      v15 = aSplitFailed_28;
      goto LABEL_393;
    }
    sscanf(Source, "%lu", v243);
    sscanf(Source, "%lu", &v243[272]);
    sscanf(Source, "%lu", &v243[68]);
    sub_18002F740(&v243[72], v258, 64);
    if ( byte_18052ECC8 != 0 )
    {
      strncpy(&v243[4], &byte_18052ECC8, 0x3Fu);
      v243[67] = 0;
      byte_18052ECC8 = 0;
    }
    else
    {
      sub_18000B480(v258);
    }
  }
  v20 = atoi_0(v245);
  v189 = v20;
  HIDWORD(v229) = v20;
  if ( v20 == 0 )
  {
    v15 = aInternalError_6;
    goto LABEL_393;
  }
  v21 = sub_18005D7D0(v11);
  v238 = v21;
  Str1 = (char *)sub_18005D7A0(v11);
  if ( Str1 == nullptr || v21 == 0 )
  {
    v15 = aInternalError_20;
    goto LABEL_393;
  }
  if ( (unsigned int)sub_180025230(&v228) != 0 )
  {
    sub_180025630(4u, off_1804A57F0, 844, (const char *)0x15);
    v15 = aGettimeofdayFa;
    goto LABEL_393;
  }
  v214 = v228;
  v235 = v228 + (int)sub_18005D800(v11);
  v234 = j__atoi64(v257);
  v233 = v234 + (int)sub_18005D800(v11);
  v221 = atoi_0(v246);
  v22 = atoi_0(v247);
  v23 = a9;
  v219 = sub_18005EDB0(v11, v22);
  if ( a9 != 0 )
  {
    if ( (a9 & 2) == 0 && (v20 > (int)sub_1800622A0(v11) || v20 > (int)sub_18005DAB0(v11)) )
    {
      v15 = aInsufficientUn_2;
      goto LABEL_393;
    }
    sub_1800711D0(v11);
  }
  v24 = sub_1800733B0(v11);
  v25 = sub_180073410(v11);
  v194 = 0;
  v206 = v20 + v24 + v25;
  if ( (unsigned int)sub_180063560(v11, 0, &v194) != 0 || v194 == 0 )
  {
    v185 = 930;
    goto LABEL_390;
  }
  if ( (unsigned int)sub_1801262F0(*(_QWORD *)(v194 + 40)) != 0 )
  {
    v26 = *(_QWORD *)(v194 + 40);
    if ( *(_DWORD *)(v26 + 84) <= 1u && *(_DWORD *)(v26 + 11120) == 0 )
      sub_1800636C0(v11, &v192);
  }
  v194 = 0;
  if ( (unsigned int)sub_180063560(v11, 0, &v194) != 0 || v194 == 0 )
  {
    v185 = 953;
LABEL_390:
    sub_180025630(4u, off_1804A57F0, v185, (const char *)0xAD);
    return 2;
  }
  if ( (unsigned int)sub_180064EA0(v11) == 1 && (unsigned int)sub_1800802E0(&v226) == 0 && v226 == 1 )
  {
    sub_180025630(4u, off_1804A57F0, 966, (const char *)0x133);
    v27 = sub_180070C50();
    v28 = v12;
    v15 = aNotSupported_10;
    if ( v27 >= 840 )
      v15 = aVirtualMachine_1;
    goto LABEL_394;
  }
  if ( *(_DWORD *)(v194 + 56) == 0 )
  {
    sub_180025630(4u, off_1804A57F0, 1004, (const char *)0xAE);
    v15 = aTrialInactive_2;
    goto LABEL_393;
  }
  v29 = sub_18005D980(v11);
  if ( v29 != 0 )
  {
    sub_1800636C0(v11, &v192);
    if ( v192 == 0 )
    {
      v30 = aLicenseNotYetS_4;
      if ( v29 != 3 )
        v30 = aAppDead_1;
      sub_1800BA980(v12, (__int64)v30, 0);
      sub_180061BD0(v11);
      if ( (unsigned int)sub_180062180(v11) == 1 && (unsigned int)sub_180063560(v11, 0, &v194) == 0 )
        sub_1800B00E0(*(void **)(v194 + 64), 0xBu, nullptr);
      *(_DWORD *)v208 = -1;
      return 1;
    }
  }
  v241 = v11;
  v32 = 1;
  while ( 1 )
  {
    if ( (unsigned int)sub_180061BD0(v11) != 0 )
    {
      sub_180025630(4u, off_1804A57F0, 1057, (const char *)0x49);
      v15 = aClkTamper_7;
      goto LABEL_393;
    }
    if ( (unsigned int)sub_180062180(v11) == 1 )
    {
      v194 = 0;
      if ( (unsigned int)sub_180063560(v11, 0, &v194) != 0 )
      {
        sub_180025630(4u, off_1804A57F0, 1071, (const char *)0xAD);
        return 2;
      }
      v33 = sub_1800B00E0(*(void **)(v194 + 64), 0xBu, nullptr);
      v34 = v33;
      if ( v33 == 5001 )
      {
        v192 = 0;
        if ( (unsigned int)sub_180062300(v11) == 0 || (unsigned int)sub_180062300(v11) == 2 )
          sub_1800636C0(v11, &v192);
        if ( v192 == 1 )
          v34 = 0;
        goto LABEL_79;
      }
      if ( v33 > 5005 )
      {
        if ( v33 == 5006 )
        {
          sub_180025630(4u, off_1804A57F0, 1139, (const char *)0xAC);
          v35 = aTrialDateRestr_3;
        }
        else
        {
          if ( v33 != 5010 )
          {
LABEL_85:
            sub_180025630(4u, off_1804A57F0, 1122, (const char *)0xAB);
            sub_18002F740(v12, aTrialDataAcces_2, 7500);
            if ( v34 != 0 )
              goto LABEL_218;
            goto LABEL_86;
          }
          sub_180025630(4u, off_1804A57F0, 1132, (const char *)0xA9);
          v35 = aTrialDataIncon_2;
        }
      }
      else
      {
        if ( v33 != 5005 )
        {
LABEL_79:
          switch ( v34 )
          {
            case 0:
              goto LABEL_86;
            case 5001:
              sub_180025630(4u, off_1804A57F0, 1096, (const char *)0x4B);
              v35 = aTrialLicenseDu_3;
              goto LABEL_217;
            case 5002:
              sub_180025630(4u, off_1804A57F0, 1111, (const char *)0xAA);
              v35 = aNoResources_3;
              goto LABEL_217;
            default:
              break;
          }
          goto LABEL_85;
        }
        sub_180025630(4u, off_1804A57F0, 1104, (const char *)0xAE);
        v35 = aTrialInactive_3;
      }
LABEL_217:
      sub_18002F740(v12, v35, 7500);
LABEL_218:
      if ( a11 == 1 )
      {
        v102 = sub_180071A30(v11);
        sub_180061990(v11, 2, (__int64)(v12 + 7501), (__int64)(v12 + 15001), 0, v102);
      }
      return 2;
    }
LABEL_86:
    if ( (unsigned int)sub_180025140(&v213) != 0 )
    {
      sub_180025630(4u, off_1804A57F0, 1198, (const char *)0x15);
      v15 = aGettimeofdayFa_0;
      goto LABEL_393;
    }
    if ( (v23 & 2) != 0 || (v23 & 4) != 0 )
    {
      v36 = 0;
      v200 = 0;
    }
    else
    {
      v36 = v200;
    }
    if ( (unsigned int)(a5 - 1) <= 1 )
    {
      if ( (int)sub_180070C50() >= 710
        || (v37 = sub_180027B70(byte_1805734A0), v38 = (const char *)&unk_180573420, v37 != 0) )
      {
        v38 = byte_1805734A0;
      }
      strncpy(v273, v38, 0xFFu);
      v274 = 0;
      v39 = atoi_0(v244);
      v40 = sub_1800509E0(
              v39,
              Source,
              v273,
              v251,
              v234,
              v233,
              v214,
              v235,
              v206,
              -1,
              v267,
              v268,
              v221,
              v219,
              v258,
              v189,
              0,
              0,
              0,
              v196,
              v213,
              (_BYTE *)v231,
              v36,
              v225);
      if ( byte_18052ECC8 == 0 )
        sub_18002F740(&byte_18052ECC8, &v243[4], 32);
      v41 = sub_18012D7B0(0, (unsigned int)v11, v40, v12);
      sub_18002F740(&byte_18052ECC8, &unk_18052ECC2, 32);
      if ( v40 != nullptr )
        sub_180050D30(v40);
      if ( v41 == 101 )
      {
        if ( a11 == 1 )
        {
          v103 = sub_180071A30(v11);
          sub_180061990(v11, 2, (__int64)(v12 + 7501), (__int64)(v12 + 15001), 0, v103);
        }
        return 3;
      }
      v23 = a9;
    }
    if ( (unsigned int)sub_180062150((unsigned int)v11) != 0 )
    {
      v184 = sub_180071A30(v11);
      sub_180061990(v11, 2, (__int64)(v12 + 7501), (__int64)(v12 + 15001), 0, v184);
      sub_180025630(4u, off_1804A57F0, 1330, (const char *)0x2F);
      v15 = aAppNodeLockedT_6;
      goto LABEL_393;
    }
    v252[0] = 0;
    if ( sub_18005D750(v11) )
    {
      *((_DWORD *)v208 + 1) = -1;
      strncpy(v252, Source, 0x20u);
    }
    else
    {
      if ( (unsigned int)sub_18005EB80(v11, (__int64)v243, v252, &v193) != 0 )
      {
        v104 = sub_180071A30(v11);
        sub_180061990(v11, 2, (__int64)(v12 + 7501), (__int64)(v12 + 15001), 0, v104);
        sub_180025630(4u, off_1804A57F0, 1354, (const char *)0x2F);
        v15 = aAppNodeLockedT_5;
        goto LABEL_393;
      }
      v42 = sub_1800617B0(v11, v193);
      v223 = v42;
      *((_DWORD *)v208 + 1) = v193;
      *v232 = v42;
    }
    if ( v252[0] != 0 )
      sub_18002F740(v12 + 22501, v252, 7500);
    if ( sub_18005D710(v11) )
    {
      v43 = sub_18000A760();
      sub_18000B470(v275);
      sub_180026F30((__int64)v275, v272, 64);
      if ( v43 != 0 )
      {
        v45 = 0;
        do
        {
          v46 = v272[v45++];
          v270[v45 + 63] = v46;
        }
        while ( v46 != 0 );
      }
      else
      {
        sub_18000B480(v272);
        v44 = (const char **)sub_18002AD70(v280);
        if ( v44 != nullptr )
          strncpy(v271, *v44, 0x65u);
        else
          strncpy(v271, &v243[72], 0x65u);
      }
      if ( (unsigned int)sub_1800C11B0((unsigned int)v11, v271, &v243[4]) == 0 )
      {
        sub_180025630(4u, off_1804A57F0, 1438, (const char *)0x3F);
        strcpy(v12, "bad host name");
        return 2;
      }
    }
    v47 = sub_18005DDD0(v11);
    v201 = v47;
    if ( v47 < 0 )
    {
      sub_180025630(4u, off_1804A57F0, 1448, (const char *)0x12);
      v15 = aMallocFailed_20;
      goto LABEL_393;
    }
    v224 = 0;
    v222 = 0;
    if ( (v23 & 4) != 0 )
    {
      v48 = v189;
      v227 = 0;
      v209 = 0;
      v199 = 0;
      v218 = -1;
      v215 = 0;
LABEL_131:
      v214 = v228;
      v225 = v228;
      if ( a10 == 1 && (v23 & 8) != 0 )
      {
        sub_18002F740(v12, aTeamLimitExhau_2, 7500);
        v14 = 2;
      }
      else
      {
        if ( HIDWORD(v195) == 0 )
        {
          v14 = sub_1800B8EC0(
                  v11,
                  (__int64)v251,
                  (__int64)v252,
                  (__int64)v258,
                  &v188,
                  v48,
                  v12,
                  v193,
                  (int *)&v195,
                  &v203);
          v191 = v14;
          v198 = v195;
          LODWORD(v204) = v203;
          LODWORD(v187) = v188;
          goto LABEL_182;
        }
        if ( v23 != 8 )
        {
LABEL_182:
          if ( v14 != 0 )
            goto LABEL_378;
          goto LABEL_183;
        }
        v54 = (const char *)sub_1800BB900(v11, (__int64)v251, (__int64)v258, (__int64)v267, (__int64)v268);
        v55 = v190;
        if ( HIDWORD(v195) == 1 )
          v55 = v205;
        v190 = v55;
        v14 = sub_1800B9710(
                v11,
                (__int64)v251,
                (__int64)v252,
                (__int64)v258,
                (int *)&v187,
                v189,
                v193,
                &v198,
                &v204,
                v55,
                &v220,
                &v240,
                8,
                v12,
                v54);
        v191 = v14;
        if ( v14 == 0 )
        {
          if ( v201 == 0 )
          {
LABEL_183:
            v52 = v208;
            v51 = v198;
            v49 = v227;
            *(_DWORD *)v208 = v188;
            v53 = v204;
            v224 = 1;
            v222 = 1;
            *((_DWORD *)v52 + 2) = v51;
            goto LABEL_184;
          }
          v56 = sub_180061710(v11);
          v191 = v56;
          sub_180076C00(v11, v54, v187, (int *)&v187 + 1);
          v57 = sub_180075E00(v11, v251, v187, SHIDWORD(v187), (int *)&v240 + 1);
          v58 = v57;
          if ( v57 != 0 )
          {
            if ( v57 == -1 )
            {
              sub_180025630(4u, off_1804A57F0, 1539, (const char *)0x3D);
              sub_1800BA980(v12, (__int64)aUserExcluded_5, 0);
              return 1;
            }
            if ( v57 == -2 )
            {
              sub_180025630(4u, off_1804A57F0, 1545, (const char *)0x12);
              strcpy(v12, "malloc failed");
              return 2;
            }
          }
          v59 = sub_180076070(v11, v258, Source, v187, SHIDWORD(v187), &v230);
          if ( v59 != 0 )
          {
            if ( v59 == -1 )
            {
              sub_180025630(4u, off_1804A57F0, 1559, (const char *)0x3D);
              sub_1800BA980(v12, (__int64)aUserExcluded_6, 0);
              return 1;
            }
            if ( v59 == -2 )
            {
              sub_180025630(4u, off_1804A57F0, 1565, (const char *)0x12);
              strcpy(v12, "malloc failed");
              return 2;
            }
          }
          v60 = v187;
          if ( (int)v187 <= 0 )
          {
            v80 = v190;
          }
          else
          {
            v61 = *(_QWORD *)qword_18056F5A0[(int)v11];
            if ( v58 == -3 || v59 == -3 )
            {
              v62 = sub_180076AB0(v11, v187, SHIDWORD(v187));
              if ( v62 == -1 )
              {
                free(*(void **)qword_18056F5A0[v241]);
                sub_180025630(4u, off_1804A57F0, 1589, (const char *)0x12);
                strcpy(v12, "malloc failed");
                return 2;
              }
              if ( v62 == -2 )
              {
                free(*(void **)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80));
                sub_180025630(4u, off_1804A57F0, 1596, (const char *)0x12);
                strcpy(v12, "malloc failed");
                return 2;
              }
              v60 = v187;
            }
            v63 = HIDWORD(v187);
            v64 = 1;
            for ( i = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * v60 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 112LL);
                  *i != -1;
                  ++v64 )
            {
              i += 28;
            }
            if ( v64 > 1LL )
            {
              v66 = v191;
              v67 = v197;
              v68 = 112;
              v69 = v64 - 1LL;
              do
              {
                v70 = v217;
                v71 = *(_QWORD *)(*(_QWORD *)(112LL * v60 + v61 + 104) + 88LL * v63 + 80);
                v72 = *(_DWORD *)(v71 + v68 + 8);
                if ( v72 == 0 )
                  v70 = 1;
                v217 = v70;
                if ( v72 + v67 <= v66 )
                {
                  v67 += v72;
                }
                else
                {
                  v73 = v66 - v67;
                  if ( v66 == v67 && v70 == 0 )
                  {
                    v74 = (char *)(112LL * v32 + 36 + v71);
                    v75 = &v277;
                    do
                    {
                      v76 = *v74;
                      ++v75;
                      ++v74;
                      *(v75 - 1) = v76;
                    }
                    while ( v76 != 0 );
                    sub_180025630(4u, off_1804A57F0, 1634, (const char *)0xF5);
                    v63 = HIDWORD(v187);
                    v60 = v187;
                    v67 = v197;
                  }
                  v67 += v73;
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * v60 + v61 + 104) + 88LL * v63 + 80) + v68 + 8) = v73;
                  v63 = HIDWORD(v187);
                  v60 = v187;
                }
                v77 = v207;
                v197 = v67;
                v78 = *(_QWORD *)(*(_QWORD *)(112LL * v60 + v61 + 104) + 88LL * v63 + 80);
                if ( v207 + *(_DWORD *)(v78 + v68 + 24) <= (unsigned int)v190 )
                {
                  v207 += *(_DWORD *)(v78 + v68 + 24);
                }
                else
                {
                  v79 = v190 - v207;
                  *(_DWORD *)(v78 + v68 + 24) = v190 - v207;
                  v63 = HIDWORD(v187);
                  v60 = v187;
                  v207 = v79 + v77;
                }
                ++v32;
                v68 += 112;
                --v69;
              }
              while ( v69 != 0 );
              LODWORD(v11) = v211;
              v12 = v237;
              v56 = v191;
            }
            v80 = v190;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * v60 + v61 + 104) + 88LL * v63 + 80) + 24LL) = v190 - v207;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 8LL) = v56 - v197;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 32LL) = 0;
            strcpy(
              (char *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 36LL),
              "RnboDefTeamMemberGrp");
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 16LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v61 + 104) + 88LL * SHIDWORD(v187) + 80) + 28LL) = 0;
            v60 = v187;
          }
          if ( v60 == 0 )
          {
            v81 = 0;
            v82 = (__int64 *)qword_18056F5A0[(int)v11];
            HIDWORD(v187) = 0;
            v83 = *v82;
            if ( *(_QWORD *)(*v82 + 104) == 0 )
            {
              *(_QWORD *)(112LL * (int)v187 + v83 + 104) = sub_180025470(0x58u);
              v84 = *(void **)(112LL * (int)v187 + v83 + 104);
              if ( v84 == nullptr )
              {
                strcpy(v12, "malloc failed");
                return 2;
              }
              memset(v84, 0, 0x58u);
              v81 = HIDWORD(v187);
              v60 = v187;
            }
            if ( *(_QWORD *)(*(_QWORD *)(112LL * v60 + v83 + 104) + 88LL * v81 + 80) == 0 )
            {
              *(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) = sub_180025470(0x70u);
              v85 = *(void **)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80);
              if ( v85 == nullptr )
              {
                free(*(void **)(112LL * (int)v187 + v83 + 104));
                strcpy(v12, "malloc failed");
                return 2;
              }
              memset(v85, 0, 0x70u);
              v81 = HIDWORD(v187);
              v60 = v187;
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * v60 + v83 + 104) + 88LL * v81 + 80) + 24LL) = v80;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 8LL) = v56;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 32LL) = 0;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 104LL) = 0;
            strcpy(
              (char *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 36LL),
              "RnboDefTeamMemberGrp");
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 16LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(112LL * (int)v187 + v83 + 104) + 88LL * SHIDWORD(v187) + 80) + 28LL) = 0;
            v60 = v187;
          }
          v32 = 1;
          LOBYTE(v23) = a9;
          v14 = sub_1800CCEF0(
                  v11,
                  (int)v251,
                  (int)v252,
                  (int)v258,
                  (__int64)&v188,
                  1,
                  v193,
                  (__int64)&v195,
                  (__int64)&v203,
                  (__int64)&v202,
                  (__int64)&v229,
                  v196,
                  v12,
                  v60,
                  SHIDWORD(v187),
                  0);
          v191 = v14;
          goto LABEL_182;
        }
LABEL_378:
        if ( v14 == 1 && ((v23 & 1) != 0 && (v23 & 2) == 0 || (v23 & 4) != 0 || (v23 & 8) != 0) && a11 == 1 )
        {
          v183 = sub_180071A30(v11);
          sub_180061990(v11, 2, (__int64)v251, (__int64)v258, 0, v183);
        }
      }
      v105 = v208;
      *(_DWORD *)v208 = v188;
      *((_DWORD *)v105 + 3) = v204;
      *((_DWORD *)v105 + 2) = v198;
      if ( v14 == 3 )
      {
        if ( dword_1805739F0 == 1 )
        {
          sub_180071A30(v11);
          if ( (int)sub_18012AD50(
                      Str1,
                      0,
                      0,
                      (__int64)v251,
                      (__int64)v258,
                      v231,
                      SHIDWORD(v229),
                      -1,
                      -1,
                      -1,
                      (__int64)&unk_18052ECC4,
                      -1,
                      0,
                      SHIDWORD(v195),
                      v205,
                      v190,
                      v196,
                      (__int64)&unk_18052ECC3) < 0 )
            sub_180025630(4u, off_1804A57F0, 1790, (const char *)0x43);
        }
        return 2;
      }
      return v14;
    }
    v186 = v47;
    v48 = v189;
    v49 = sub_1800CC600(
            v11,
            (unsigned int)v251,
            (unsigned int)v267,
            (unsigned int)v258,
            (__int64)v268,
            v189,
            v186,
            (__int64)&v209,
            (__int64)&v199,
            (__int64)&v218,
            (__int64)&v215);
    v227 = v49;
    if ( v49 == 0 )
    {
      v23 = a9;
      goto LABEL_131;
    }
    if ( HIDWORD(v195) == 0 )
      v191 = sub_1800B8EC0(v11, (__int64)v251, (__int64)v252, (__int64)v258, &v188, v48, v12, v193, (int *)&v195, &v203);
    if ( v199 != 2 )
    {
      v225 = j__time64(nullptr);
      v50 = *(_QWORD *)(v49 + 64);
      goto LABEL_127;
    }
    v201 = sub_18005DDD0(v11);
    if ( v201 == 0 || *(_DWORD *)(v49 + 80) == 0 )
    {
      v50 = j__time64(nullptr);
      v225 = v50;
LABEL_127:
      v214 = v50;
      goto LABEL_128;
    }
    v214 = *(_QWORD *)(v49 + 64);
    v225 = j__time64(nullptr);
LABEL_128:
    v51 = *(_DWORD *)(v49 + 128);
    v52 = v208;
    v206 = *(_DWORD *)(v49 + 80);
    HIDWORD(v204) = *(_DWORD *)(v49 + 120);
    v202 = *(_DWORD *)(v49 + 164);
    LODWORD(v195) = *(_DWORD *)(v49 + 128);
    *(_DWORD *)v208 = v188;
    *((_DWORD *)v52 + 2) = *(_DWORD *)(v49 + 128);
    v53 = *(_DWORD *)(v49 + 88) - *(_DWORD *)(v49 + 128);
LABEL_184:
    v86 = v199 == 1;
    v87 = a9;
    *((_DWORD *)v52 + 3) = v53;
    if ( v86 && (a9 & 8) != 0 )
    {
      v88 = sub_1800BB900(v11, (__int64)v251, (__int64)v258, (__int64)v267, (__int64)v268);
      v89 = sub_180074830(v11, v88);
      v236 = v89;
      if ( v89 == 0 )
      {
        strcpy(v12, "internal error");
        return 2;
      }
      v90 = sub_180024DB0(v89);
      HIDWORD(v187) = *(_DWORD *)(v90 + 48);
      v216 = *(_DWORD *)(v90 + 44);
      v91 = sub_1800CCEF0(
              v11,
              (int)v251,
              (int)v252,
              (int)v258,
              (__int64)&v188,
              1,
              v193,
              (__int64)&v195,
              (__int64)&v203,
              (__int64)&v202,
              (__int64)&v229,
              v196,
              v12,
              v216,
              SHIDWORD(v187),
              v90);
      v191 = v91;
      if ( v91 != 0 )
      {
        v106 = sub_180071A30(v11);
        sub_180061990(v11, 2, (__int64)v251, (__int64)v258, 0, v106);
        return v91;
      }
      v87 = a9;
    }
    v92 = sub_180070C50();
    v93 = (const char *)&unk_180573420;
    if ( v92 >= 710 )
      v93 = byte_1805734A0;
    strncpy(v273, v93, 0xFFu);
    v274 = 0;
    if ( (v87 & 8) != 0 )
    {
      v94 = sub_18005DDD0(v11);
      v95 = v188;
      if ( v94 == 0 )
        v95 = 0;
      v188 = v95;
      v96 = sub_18005DDD0(v11);
      v97 = v189;
      if ( v96 != 0 )
        v97 = 1;
      v189 = v97;
    }
    if ( (unsigned int)sub_180062180(v11) != 1 )
      goto LABEL_254;
    v98 = 0;
    if ( (unsigned int)sub_1800621E0(v11) == 1 )
      v98 = 4;
    if ( v206 == v189 )
      v99 = v98 | 2;
    else
      v99 = v98 | 1;
    v194 = 0;
    if ( (unsigned int)sub_180063560(v11, 0, &v194) != 0 )
    {
      sub_180025630(4u, off_1804A57F0, 2002, (const char *)0xAD);
      return 2;
    }
    if ( (v99 & 2) == 0 && (v99 & 1) == 0 )
      goto LABEL_254;
    v210 = 1;
    v100 = 2;
    if ( (a9 & 0x10) == 0 )
      v100 = 1;
    v101 = sub_1800B00E0(*(void **)(v194 + 64), v100, &v210);
    if ( v101 != 5001 )
      break;
    v192 = 0;
    if ( (unsigned int)sub_180062300(v11) == 0 )
      sub_1800636C0(v11, &v192);
    if ( v192 != 1 )
      goto LABEL_245;
    v14 = v191;
    v23 = a9;
  }
  if ( v101 > 5005 )
  {
    if ( v101 == 5006 )
    {
      sub_180025630(4u, off_1804A57F0, 2080, (const char *)0xAC);
      v107 = aTrialDateRestr_4;
    }
    else
    {
      if ( v101 != 5010 )
        goto LABEL_253;
      sub_180025630(4u, off_1804A57F0, 2073, (const char *)0xA9);
      v107 = aTrialDataIncon_3;
    }
    goto LABEL_258;
  }
  if ( v101 == 5005 )
  {
    sub_180025630(4u, off_1804A57F0, 2045, (const char *)0xAE);
    v107 = aTrialInactive_4;
    goto LABEL_258;
  }
LABEL_245:
  if ( v101 != 0 )
  {
    if ( v101 != 5001 )
    {
      if ( v101 == 5002 )
      {
        sub_180025630(4u, off_1804A57F0, 2052, (const char *)0xAA);
        v107 = aNoResources_4;
        goto LABEL_258;
      }
LABEL_253:
      sub_180025630(4u, off_1804A57F0, 2063, (const char *)0xAB);
      sub_18002F740(v12, aTrialDataAcces_3, 7500);
LABEL_259:
      v111 = sub_180071A30(v11);
      sub_180061990(v11, 2, (__int64)v251, (__int64)v258, 0, v111);
      return 2;
    }
    sub_180025630(4u, off_1804A57F0, 2038, (const char *)0x4B);
    v107 = aTrialLicenseDu_4;
LABEL_258:
    sub_18002F740(v12, v107, 7500);
    goto LABEL_259;
  }
LABEL_254:
  v108 = atoi_0(v244);
  v109 = sub_1800509E0(
           v108,
           v252,
           v273,
           v251,
           v234,
           v233,
           v214,
           v235,
           v206,
           v188,
           v267,
           v268,
           v221,
           v219,
           v258,
           v189,
           0,
           v195,
           v202,
           v196,
           v213,
           (_BYTE *)v231,
           v200,
           v225);
  v110 = (__int64)v109;
  if ( v109 == nullptr )
  {
    sub_180025630(4u, off_1804A57F0, 2136, (const char *)4);
    v15 = aCreateKeyFaile;
    goto LABEL_393;
  }
  *((_DWORD *)v109 + 29) = v223;
  v112 = -1;
  do
    ++v112;
  while ( v260[v112] != 0 );
  if ( v112 != 0 )
    strncpy((char *)(v110 + 184), v260, 0x21u);
  v113 = HIDWORD(v204);
  v208[2] = v110;
  if ( v113 == -1 && v201 != 0 )
  {
    v114 = sub_180050E60(v11) + 1;
    if ( v114 <= 0 )
      v114 = 1;
    HIDWORD(v204) = v114;
    sub_180050E80(v11, v114);
    v113 = HIDWORD(v204);
  }
  *(_DWORD *)(v110 + 120) = v113;
  if ( v199 == 1 )
  {
    if ( (unsigned int)sub_1800CC8C0(v11, v209, v110, v214, v189, a9, v218, v215) != 0 )
    {
      sub_180050D30((_QWORD *)v110);
      strcpy(v12, "malloc failed");
      return 2;
    }
    v115 = a9;
    if ( (a9 & 8) != 0 )
    {
      sub_1800748E0(v236, *(_DWORD *)(v110 + 160));
      sub_1800CDA50((unsigned int)v11, v216, HIDWORD(v187), v110);
      goto LABEL_275;
    }
  }
  else
  {
LABEL_275:
    v115 = a9;
  }
  if ( v199 == 2 )
  {
    v116 = *(_DWORD *)(v49 + 124);
    v117 = *(_DWORD *)(v49 + 88);
    v211 = v116;
    if ( (unsigned int)sub_1800CCC90(v11, v209, v110, v227, v115) != 0 )
    {
      sub_180050D30((_QWORD *)v110);
      sub_180025630(4u, off_1804A57F0, 2213, (const char *)0x13);
      sub_18002F740(v12, aInsertKeyFaile, 7500);
    }
    if ( (a9 & 1) != 0 && v116 > 0 )
    {
      if ( v188 != 0 )
      {
        if ( (unsigned int)sub_1800743B0(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_10;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074210(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_11;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_1800743B0(v11, v188, v117 - v51) != 0 )
        {
          v15 = aInternalError_12;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074210(v11, v188, v117 - v51) != 0 )
        {
          v15 = aInternalError_13;
          goto LABEL_393;
        }
        v116 = v211;
      }
      else
      {
        if ( (unsigned int)sub_1800743B0(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_8;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074210(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_9;
          goto LABEL_393;
        }
      }
    }
    if ( (a9 & 1) == 0 && v116 == -1 )
    {
      if ( v188 != 0 )
      {
        if ( (unsigned int)sub_180074350(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_16;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074270(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_17;
          goto LABEL_393;
        }
        v118 = v117 - v51;
        if ( (unsigned int)sub_180074350(v11, v188, v118) != 0 )
        {
          v15 = aInternalError_18;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074270(v11, v188, v118) != 0 )
        {
          v15 = aInternalError_19;
          goto LABEL_393;
        }
      }
      else
      {
        if ( (unsigned int)sub_180074350(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_14;
          goto LABEL_393;
        }
        if ( (unsigned int)sub_180074270(v11, 0, v51) != 0 )
        {
          v15 = aInternalError_15;
          goto LABEL_393;
        }
      }
    }
  }
  v119 = v190;
  if ( v227 == 0
    && (unsigned int)sub_180071A50(
                       v110,
                       (__int64)v251,
                       v11,
                       v201,
                       v224,
                       a9,
                       v190,
                       v187,
                       v220,
                       v189,
                       v198,
                       SHIDWORD(v187)) != 0 )
  {
    sub_180025630(4u, off_1804A57F0, 2325, (const char *)5);
    sub_180050D30((_QWORD *)v110);
    v15 = aInsertKeyFaile_0;
    goto LABEL_393;
  }
  if ( (a9 & 8) != 0 )
  {
    sprintf(Buffer, "%lu", v119);
    sprintf(v265, "%d", HIDWORD(v195));
    sprintf(v266, "%lu", v205);
    if ( v212 < 854 || (a9 & 4) != 0 || (v120 = 33, a5 == 3) )
      v120 = 1;
    v121 = sub_180050EB0((unsigned int *)v110, v120);
    v122 = v121;
    do
    {
      v123 = *v122++;
      v122[v12 - v121 - 1] = v123;
    }
    while ( v123 != 0 );
    v124 = v12 - 1;
    do
      v86 = *++v124 == 0;
    while ( !v86 );
    v125 = 0;
    do
    {
      v126 = asc_1804A57D0[v125++];
      v124[v125 - 1] = v126;
    }
    while ( v126 != 0 );
    v127 = v12 - 1;
    do
      v86 = *++v127 == 0;
    while ( !v86 );
    v128 = 0;
    do
    {
      v129 = Buffer[v128++];
      v127[v128 - 1] = v129;
    }
    while ( v129 != 0 );
    v130 = v12 - 1;
    do
      v86 = *++v130 == 0;
    while ( !v86 );
    v131 = 0;
    do
    {
      v132 = asc_1804A57D4[v131++];
      v130[v131 - 1] = v132;
    }
    while ( v132 != 0 );
    v133 = v12 - 1;
    do
      v86 = *++v133 == 0;
    while ( !v86 );
    v134 = 0;
    do
    {
      v135 = v265[v134++];
      v133[v134 - 1] = v135;
    }
    while ( v135 != 0 );
    v136 = v12 - 1;
    do
      v86 = *++v136 == 0;
    while ( !v86 );
    v137 = 0;
    do
    {
      v138 = asc_1804A57D8[v137++];
      v136[v137 - 1] = v138;
    }
    while ( v138 != 0 );
    v139 = v12 - 1;
    do
      v86 = *++v139 == 0;
    while ( !v86 );
    v140 = 0;
    do
    {
      v141 = v266[v140++];
      v139[v140 - 1] = v141;
    }
    while ( v141 != 0 );
  }
  else
  {
    if ( v212 < 854 || (a9 & 4) != 0 || a5 == 3 )
      v142 = 0;
    else
      v142 = 32;
    v143 = sub_180050EB0((unsigned int *)v110, v142);
    v121 = v143;
    v144 = aMallocFailed_19;
    if ( v143 != nullptr )
      v144 = v143;
    sub_18002F740(v12, v144, 7500);
  }
  free(v121);
  if ( v222 == 1 )
  {
    v145 = v242;
    v146 = v110;
    if ( (((unsigned __int8)v242 | (unsigned __int8)v110) & 0xF) != 0 )
    {
      memmove(v242, (const void *)v110, 0xE8u);
    }
    else
    {
      for ( j = 1; j != 0; --j )
      {
        v148 = *(_OWORD *)v146;
        v149 = *(_OWORD *)(v146 + 16);
        v145 += 8;
        v146 += 128;
        *(v145 - 8) = v148;
        v150 = *(_OWORD *)(v146 - 96);
        *(v145 - 7) = v149;
        v151 = *(_OWORD *)(v146 - 80);
        *(v145 - 6) = v150;
        v152 = *(_OWORD *)(v146 - 64);
        *(v145 - 5) = v151;
        v153 = *(_OWORD *)(v146 - 48);
        *(v145 - 4) = v152;
        v154 = *(_OWORD *)(v146 - 32);
        *(v145 - 3) = v153;
        v155 = *(_OWORD *)(v146 - 16);
        *(v145 - 2) = v154;
        *(v145 - 1) = v155;
      }
      v156 = *(_OWORD *)(v146 + 16);
      v157 = *(_QWORD *)(v146 + 96);
      *v145 = *(_OWORD *)v146;
      v158 = *(_OWORD *)(v146 + 32);
      v145[1] = v156;
      v159 = *(_OWORD *)(v146 + 48);
      v145[2] = v158;
      v160 = *(_OWORD *)(v146 + 64);
      v145[3] = v159;
      v161 = *(_OWORD *)(v146 + 80);
      v145[4] = v160;
      v145[5] = v161;
      *((_QWORD *)v145 + 12) = v157;
    }
    sub_1800710D0((__int64)v242);
    if ( a5 != 0 )
    {
      sub_18002F740(&byte_18052ECC8, &v243[4], 32);
      sub_18012D7B0(1, (unsigned int)v11, v110, v12);
      sub_18002F740(&byte_18052ECC8, &unk_18052ECC0, 32);
    }
    if ( a9 == 1 || a9 == 4 || (a9 & 8) != 0 )
    {
      v162 = sub_180071A30(v11);
      sub_180061990(v11, 6, (__int64)v251, (__int64)v258, 0, v162);
    }
    v163 = sub_180071A30(v11);
    if ( v163 == (unsigned int)sub_18005DAB0(v11) )
    {
      v164 = sub_18005DAB0(v11);
      sub_180061990(v11, 1, (__int64)v251, (__int64)v258, 0, v164);
    }
    v165 = sub_180061810(v11) + 1;
    if ( (unsigned int)sub_180071A30(v11) == v165 )
    {
      v166 = sub_180061810(v11);
      sub_180061990(v11, 0, (__int64)v251, (__int64)v258, 0, v166);
    }
  }
  else if ( (dword_180507530 & 0x4000) != 0 && (unsigned int)dword_180507534 >= 2 )
  {
    v167 = v242;
    if ( (((unsigned __int8)v242 | (unsigned __int8)v110) & 0xF) != 0 )
    {
      memmove(v242, (const void *)v110, 0xE8u);
    }
    else
    {
      for ( k = 1; k != 0; --k )
      {
        v169 = *(_OWORD *)v110;
        v170 = *(_OWORD *)(v110 + 16);
        v167 += 8;
        v110 += 128;
        *(v167 - 8) = v169;
        v171 = *(_OWORD *)(v110 - 96);
        *(v167 - 7) = v170;
        v172 = *(_OWORD *)(v110 - 80);
        *(v167 - 6) = v171;
        v173 = *(_OWORD *)(v110 - 64);
        *(v167 - 5) = v172;
        v174 = *(_OWORD *)(v110 - 48);
        *(v167 - 4) = v173;
        v175 = *(_OWORD *)(v110 - 32);
        *(v167 - 3) = v174;
        v176 = *(_OWORD *)(v110 - 16);
        *(v167 - 2) = v175;
        *(v167 - 1) = v176;
      }
      v177 = *(_OWORD *)(v110 + 16);
      v178 = *(_QWORD *)(v110 + 96);
      *v167 = *(_OWORD *)v110;
      v179 = *(_OWORD *)(v110 + 32);
      v167[1] = v177;
      v180 = *(_OWORD *)(v110 + 48);
      v167[2] = v179;
      v181 = *(_OWORD *)(v110 + 64);
      v167[3] = v180;
      v182 = *(_OWORD *)(v110 + 80);
      v167[4] = v181;
      v167[5] = v182;
      *((_QWORD *)v167 + 12) = v178;
    }
    sub_1800710D0((__int64)v242);
  }
  sub_18002F740(&byte_18052ECC8, &unk_18052ECC1, 32);
  return 0;
}
