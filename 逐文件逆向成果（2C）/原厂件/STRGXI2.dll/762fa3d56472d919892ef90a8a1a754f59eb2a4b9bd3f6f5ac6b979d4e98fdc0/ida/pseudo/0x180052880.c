__int64 __fastcall sub_180052880(
        __int64 a1,
        __int64 a2,
        char *a3,
        char *a4,
        unsigned int *a5,
        char *Source,
        __int64 a7,
        _DWORD *a8,
        __int64 a9,
        _DWORD *a10,
        int *a11,
        int a12,
        int *a13,
        _DWORD *a14,
        const char *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v17; // r12d
  char *v18; // r13
  unsigned int v19; // esi
  char *v20; // rcx
  char *v21; // rdi
  int v22; // r14d
  unsigned int v23; // ecx
  unsigned int v24; // eax
  char *v25; // r15
  const char *v26; // rbx
  __int64 v27; // rax
  bool v28; // zf
  char *v29; // rax
  __int64 v30; // r8
  char *v31; // rax
  int v32; // ecx
  int v33; // edx
  char *v34; // rax
  int v35; // ecx
  int v36; // edx
  char *v37; // rax
  int v38; // ecx
  int v39; // edx
  BOOL v40; // edi
  unsigned int v41; // ebx
  CHAR *v42; // rbx
  char *v43; // rbx
  int v44; // ebx
  unsigned int v45; // eax
  unsigned int v46; // edi
  __int64 v47; // rax
  char *v48; // r8
  int v49; // ecx
  int v50; // edx
  const char *v51; // rdi
  unsigned int v52; // ebx
  CHAR *v53; // rax
  CHAR *v54; // rbx
  char *v55; // rbx
  int v56; // edi
  unsigned int v57; // ebx
  int v58; // ebx
  int v59; // ebx
  int v60; // r14d
  const char *v61; // rdx
  unsigned int v62; // eax
  __int64 v63; // rdi
  unsigned int *v64; // rbx
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  int v68; // ebx
  int v70; // r12d
  char *v71; // rdx
  char *v72; // rbx
  char *v73; // rdi
  __int64 v74; // rax
  char *v75; // rax
  __int64 v76; // rcx
  char v77; // al
  int v78; // ebx
  int v79; // r9d
  _BYTE *v80; // r10
  char *v81; // rax
  char *v82; // r8
  int v83; // ecx
  int v84; // edx
  __int64 v85; // rax
  const char *v86; // rbx
  __int64 v87; // rcx
  char *v88; // rax
  __int64 v89; // r8
  int v90; // r9d
  _BYTE *v91; // r10
  char *v92; // rax
  char *v93; // r8
  int v94; // ecx
  int v95; // edx
  char *v96; // rbx
  char *v97; // rdi
  __int64 v98; // rax
  char *v99; // rax
  __int64 v100; // rcx
  char v101; // al
  int *v102; // rcx
  __int64 v103; // rbx
  unsigned int v104; // eax
  unsigned int v105; // eax
  int v106; // edi
  unsigned int v107; // ebx
  unsigned int v108; // esi
  int *v109; // r12
  int v110; // ecx
  __int64 v111; // rdi
  __int64 v112; // rbx
  int v113; // eax
  int v114; // eax
  _DWORD *v115; // rbx
  int v116; // eax
  unsigned int v117; // eax
  int v118; // eax
  _DWORD *v119; // rbx
  int v120; // eax
  char *v121; // rax
  __int64 v122; // rcx
  void *v123; // rcx
  _DWORD *v124; // rcx
  int v125; // edi
  char *v126; // rax
  char *v127; // rax
  void *v128; // rcx
  _DWORD *v129; // rcx
  __int64 v130; // [rsp+38h] [rbp-108h]
  const char *v131; // [rsp+A0h] [rbp-A0h]
  char *v132; // [rsp+C0h] [rbp-80h] BYREF
  int v133; // [rsp+C8h] [rbp-78h] BYREF
  int v134; // [rsp+CCh] [rbp-74h]
  __int64 v135; // [rsp+D0h] [rbp-70h]
  int v136; // [rsp+D8h] [rbp-68h]
  unsigned int v137; // [rsp+DCh] [rbp-64h]
  int v138; // [rsp+E0h] [rbp-60h] BYREF
  BOOL v139; // [rsp+E4h] [rbp-5Ch]
  int v140; // [rsp+E8h] [rbp-58h] BYREF
  int v141; // [rsp+ECh] [rbp-54h]
  BOOL v142; // [rsp+F0h] [rbp-50h]
  int v143; // [rsp+F4h] [rbp-4Ch]
  int v144; // [rsp+F8h] [rbp-48h]
  unsigned int v145; // [rsp+FCh] [rbp-44h]
  int v146; // [rsp+100h] [rbp-40h]
  int v147; // [rsp+104h] [rbp-3Ch]
  int *v148; // [rsp+108h] [rbp-38h]
  int v149; // [rsp+110h] [rbp-30h]
  int v150; // [rsp+114h] [rbp-2Ch]
  const char *v151; // [rsp+118h] [rbp-28h]
  int *v152; // [rsp+120h] [rbp-20h]
  __int64 v153; // [rsp+128h] [rbp-18h] BYREF
  __int64 v154; // [rsp+130h] [rbp-10h] BYREF
  int v155; // [rsp+138h] [rbp-8h] BYREF
  BOOL v156; // [rsp+13Ch] [rbp-4h]
  _DWORD *v157; // [rsp+140h] [rbp+0h]
  unsigned int *v158; // [rsp+148h] [rbp+8h]
  __int64 v159; // [rsp+150h] [rbp+10h] BYREF
  _DWORD *v160; // [rsp+158h] [rbp+18h]
  __int64 v161; // [rsp+160h] [rbp+20h]
  const char *v162; // [rsp+168h] [rbp+28h] BYREF
  char *v163; // [rsp+170h] [rbp+30h]
  _DWORD *v164; // [rsp+178h] [rbp+38h]
  char *v165; // [rsp+180h] [rbp+40h]
  _DWORD *v166; // [rsp+188h] [rbp+48h]
  _DWORD *v167; // [rsp+190h] [rbp+50h]
  int v168[852]; // [rsp+1A0h] [rbp+60h] BYREF
  unsigned int v169[4]; // [rsp+EF0h] [rbp+DB0h] BYREF
  char v170[8]; // [rsp+F00h] [rbp+DC0h] BYREF
  _QWORD v171[118]; // [rsp+F08h] [rbp+DC8h] BYREF
  char v172[8]; // [rsp+12C0h] [rbp+1180h] BYREF
  int v173; // [rsp+12C8h] [rbp+1188h]
  __int16 v174; // [rsp+12CCh] [rbp+118Ch]
  char v175[8]; // [rsp+12D0h] [rbp+1190h] BYREF
  __int64 v176; // [rsp+12D8h] [rbp+1198h]
  __int64 v177; // [rsp+12E0h] [rbp+11A0h]
  __int64 v178; // [rsp+12E8h] [rbp+11A8h]
  __int64 v179; // [rsp+12F0h] [rbp+11B0h]
  __int64 v180; // [rsp+12F8h] [rbp+11B8h]
  __int64 v181; // [rsp+1300h] [rbp+11C0h]
  __int64 v182; // [rsp+1308h] [rbp+11C8h]
  char v183[8]; // [rsp+1310h] [rbp+11D0h] BYREF
  __int64 v184; // [rsp+1318h] [rbp+11D8h]
  __int64 v185; // [rsp+1320h] [rbp+11E0h]
  __int64 v186; // [rsp+1328h] [rbp+11E8h]
  __int64 v187; // [rsp+1330h] [rbp+11F0h]
  __int64 v188; // [rsp+1338h] [rbp+11F8h]
  __int64 v189; // [rsp+1340h] [rbp+1200h]
  __int64 v190; // [rsp+1348h] [rbp+1208h]
  __int64 v191; // [rsp+1350h] [rbp+1210h]
  char Buffer[8]; // [rsp+1360h] [rbp+1220h] BYREF
  __int64 v193; // [rsp+1368h] [rbp+1228h]
  __int64 v194; // [rsp+1370h] [rbp+1230h]
  __int64 v195; // [rsp+1378h] [rbp+1238h]
  __int64 v196; // [rsp+1380h] [rbp+1240h]
  __int64 v197; // [rsp+1388h] [rbp+1248h]
  __int64 v198; // [rsp+1390h] [rbp+1250h]
  __int64 v199; // [rsp+1398h] [rbp+1258h]
  char v200[8]; // [rsp+13A0h] [rbp+1260h] BYREF
  __int64 v201; // [rsp+13A8h] [rbp+1268h]
  __int64 v202; // [rsp+13B0h] [rbp+1270h]
  __int64 v203; // [rsp+13B8h] [rbp+1278h]
  __int64 v204; // [rsp+13C0h] [rbp+1280h]
  __int64 v205; // [rsp+13C8h] [rbp+1288h]
  __int64 v206; // [rsp+13D0h] [rbp+1290h]
  int v207; // [rsp+13D8h] [rbp+1298h]
  char EnvString[8]; // [rsp+13E0h] [rbp+12A0h] BYREF
  __int64 v209; // [rsp+13E8h] [rbp+12A8h]
  __int64 v210; // [rsp+13F0h] [rbp+12B0h]
  __int64 v211; // [rsp+13F8h] [rbp+12B8h]
  __int64 v212; // [rsp+1400h] [rbp+12C0h]
  __int64 v213; // [rsp+1408h] [rbp+12C8h]
  __int64 v214; // [rsp+1410h] [rbp+12D0h]
  __int64 v215; // [rsp+1418h] [rbp+12D8h]
  char Destination[112]; // [rsp+1420h] [rbp+12E0h] BYREF
  char v217[96]; // [rsp+1490h] [rbp+1350h] BYREF
  char v218[704]; // [rsp+14F0h] [rbp+13B0h] BYREF
  char v219[1024]; // [rsp+17B0h] [rbp+1670h] BYREF

  v161 = a7;
  v158 = a5;
  v135 = a9;
  v157 = a10;
  v163 = a3;
  v152 = a13;
  v160 = a14;
  v166 = a8;
  v151 = a15;
  v141 = 1;
  v17 = 1;
  v144 = 1;
  v136 = 1;
  v164 = a17;
  v165 = a4;
  v148 = a11;
  v167 = a16;
  v18 = nullptr;
  v154 = 0;
  v153 = 0;
  v19 = 0;
  v142 = false;
  v159 = 0;
  v150 = 0;
  v143 = 0;
  v149 = 0;
  v146 = 0;
  v140 = 0;
  v162 = nullptr;
  v137 = 0;
  v145 = 0;
  v138 = 10;
  v147 = 0;
  memset(v219, 0, sizeof(v219));
  *(_QWORD *)v175 = 0;
  v176 = 0;
  v177 = 0;
  v178 = 0;
  v179 = 0;
  v180 = 0;
  v181 = 0;
  v182 = 0;
  *(_QWORD *)Buffer = 0;
  v193 = 0;
  v194 = 0;
  v195 = 0;
  v196 = 0;
  v197 = 0;
  v198 = 0;
  v199 = 0;
  *(_QWORD *)EnvString = 0;
  v209 = 0;
  v210 = 0;
  v211 = 0;
  v212 = 0;
  v213 = 0;
  v214 = 0;
  v215 = 0;
  *(_QWORD *)v183 = 0;
  v184 = 0;
  v185 = 0;
  v186 = 0;
  v187 = 0;
  v188 = 0;
  v189 = 0;
  v190 = 0;
  v191 = 0;
  *(_QWORD *)v172 = 0;
  v173 = 0;
  v174 = 0;
  memset(Destination, 0, 0x65u);
  v156 = a16 != nullptr && *a16 == 1;
  if ( a16 != nullptr )
    *a16 = 0;
  if ( (*(_BYTE *)a11 & 2) != 0 && v157 == nullptr )
    goto LABEL_16;
  v20 = v163;
  if ( v163 == nullptr || (v21 = v165, v165 == nullptr) )
  {
    v23 = 2;
    goto LABEL_362;
  }
  if ( v166 == nullptr )
    goto LABEL_16;
  v22 = a12;
  *v166 = 0;
  if ( v22 != 0 )
  {
    if ( v152 == nullptr || v160 == nullptr || *v160 > (unsigned int)*v152 )
      goto LABEL_16;
    v20 = v163;
  }
  if ( v158 == nullptr )
    goto LABEL_22;
  v24 = *v158;
  if ( *v158 == 0 )
  {
    v23 = 1;
    goto LABEL_362;
  }
  if ( v24 == -1 )
  {
LABEL_22:
    v24 = 1;
    v141 = 0;
  }
  v133 = v24;
  if ( v22 != 0 && v24 > 1
    || (unsigned int)sub_1800250B0(v183, v20, 0x40u) != 0
    || (unsigned int)sub_1800250B0(v172, v21, 0xCu) != 0 )
  {
    goto LABEL_16;
  }
  if ( Source != nullptr )
  {
    v19 = sub_18001FBC0(Source, *a11);
    if ( v19 != 0 )
    {
LABEL_16:
      v23 = 11;
      goto LABEL_362;
    }
    strncpy(Destination, Source, 0x64u);
    Destination[100] = 0;
  }
  else
  {
    memset(Destination, 0, 0x65u);
    strncpy(Destination, asc_1804984AC, 0x64u);
    Destination[100] = 0;
  }
  sub_180035E30(v183);
  sub_180035E10(v183);
  sub_180035E10(v172);
  sub_1800348D0(v172);
  v134 = 0;
  v139 = !sub_18001B780();
  v25 = nullptr;
  v26 = (const char *)sub_180008EF0();
  if ( v26 != nullptr )
  {
    v27 = -1;
    do
      v28 = v26[++v27] == 0;
    while ( !v28 );
    v29 = (char *)sub_180025470((unsigned int)(v27 + 1));
    v25 = v29;
    if ( v29 == nullptr )
      goto LABEL_329;
    v30 = -1;
    do
      ++v30;
    while ( v26[v30] != 0 );
    strncpy(v29, v26, v30 + 1);
  }
  if ( v22 != 0 && v25 != nullptr )
  {
    v31 = v25;
    do
    {
      v32 = (unsigned __int8)v31[aNoNet_42 - v25];
      v33 = (unsigned __int8)*v31 - v32;
      if ( v33 != 0 )
        break;
      ++v31;
    }
    while ( v32 != 0 );
    if ( v33 == 0 )
      goto LABEL_53;
    v34 = v25;
    do
    {
      v35 = (unsigned __int8)v34[aNoNet_43 - v25];
      v36 = (unsigned __int8)*v34 - v35;
      if ( v36 != 0 )
        break;
      ++v34;
    }
    while ( v35 != 0 );
    if ( v36 == 0 )
      goto LABEL_53;
    v37 = v25;
    do
    {
      v38 = (unsigned __int8)v37[aNoNet_44 - v25];
      v39 = (unsigned __int8)*v37 - v38;
      if ( v39 != 0 )
        break;
      ++v37;
    }
    while ( v38 != 0 );
    if ( v39 == 0 || strcmp(v25, aNoNet_45) == 0 )
    {
LABEL_53:
      sub_180025630(4u, off_1804981C8[0], 1068, (const char *)0x12A);
      free(v25);
      v23 = 129;
      goto LABEL_362;
    }
  }
  v40 = v139;
LABEL_55:
  while ( 2 )
  {
    if ( !v40 )
    {
      dword_1804FC588 = v133;
      dword_1804FC58C = *v148;
      v41 = sub_18001B1C0(v183, v172);
      if ( v41 == 0 )
      {
        v19 = 0;
        dword_1804FC588 = 0;
        dword_1804FC58C = 0;
        goto LABEL_84;
      }
      dword_1804FC588 = 0;
      dword_1804FC58C = 0;
LABEL_160:
      if ( v25 != nullptr )
        free(v25);
      v23 = v41;
      goto LABEL_362;
    }
    if ( !v40 )
      goto LABEL_83;
    v42 = sub_18001B440();
    memset(v219, 0, sizeof(v219));
    if ( v42 != nullptr )
    {
      strncpy(v219, v42, 0x3FFu);
      free(v42);
      v43 = sub_18002D520((unsigned __int8 *)v219, asc_1804984E4, asc_1804984C4, (__int64 *)&v162);
      *(_QWORD *)v175 = 0;
      v176 = 0;
      v177 = 0;
      v178 = 0;
      v179 = 0;
      v180 = 0;
      v181 = 0;
      v182 = 0;
      if ( v43 != nullptr )
      {
        strncpy(v175, v43, 0x3Fu);
        free(v43);
      }
    }
    if ( v219[0] == 0
      || strcmp(v175, aNoNet_46) == 0
      || strcmp(v175, aNoNet_47) == 0
      || strcmp(v175, aNoNet_48) == 0
      || strcmp(v175, aNoNet_49) == 0 )
    {
      if ( v134 == 0 )
      {
        v41 = sub_180009D60(aNoNet_57);
        if ( v41 != 0 )
          goto LABEL_160;
        goto LABEL_83;
      }
      if ( v25 != nullptr
        && (strcmp(v25, aNoNet_58) == 0
         || strcmp(v25, aNoNet_59) == 0
         || strcmp(v25, aNoNet_60) == 0
         || strcmp(v25, aNoNet_61) == 0) )
      {
        sub_180009D60(&byte_1804FC5AC);
      }
      v53 = sub_180027CF0(aLshost_2);
      v54 = v53;
      if ( v53 != nullptr )
      {
        snprintf(Buffer, 0x3Fu, "LSHOST=%s", v53);
        HIBYTE(v199) = 0;
        free(v54);
      }
      v55 = sub_18002D520((unsigned __int8 *)v219, asc_180498514, asc_1804984FC, (__int64 *)&v162);
      *(_QWORD *)v175 = 0;
      v176 = 0;
      v177 = 0;
      v178 = 0;
      v179 = 0;
      v180 = 0;
      v181 = 0;
      v182 = 0;
      if ( v55 != nullptr )
      {
        strncpy(v175, v55, 0x3Fu);
        free(v55);
      }
      if ( v162 != nullptr )
        snprintf(EnvString, 0x3Fu, "LSHOST=%s", v162);
      else
        strncpy(EnvString, aLshostFakeServ, 0x3Fu);
      HIBYTE(v215) = 0;
      putenv(EnvString);
      v17 = 0;
      dword_1804FC588 = v133;
      dword_1804FC58C = *v148;
      v56 = sub_180008990();
      v149 = v56;
      sub_180008900(0);
      v57 = sub_18001B1C0(v183, v172);
      if ( v57 == 0 )
      {
        v19 = 0;
        dword_1804FC588 = 0;
        dword_1804FC58C = 0;
        if ( Buffer != nullptr )
          putenv(Buffer);
        sub_180008900(v56);
        goto LABEL_84;
      }
      if ( Buffer != nullptr )
        putenv(Buffer);
      dword_1804FC588 = 0;
      dword_1804FC58C = 0;
      if ( v25 != nullptr )
        sub_180009D60(v25);
      v137 = v57;
      sub_180008900(v56);
LABEL_181:
      if ( v19 == 0 )
        goto LABEL_277;
      if ( v17 != 0 )
      {
        if ( v144 != 0 || v145 != 10001 )
          goto LABEL_277;
        if ( (unsigned int)sub_18000A7F0() != 1 )
        {
          if ( v25 != nullptr )
            free(v25);
          v71 = v183;
          v23 = 18;
          return sub_180026340(v23, (__int64)v71);
        }
        v70 = sub_180008990();
        sub_180008900(0);
        v85 = sub_180008EF0();
        v73 = nullptr;
        v86 = (const char *)v85;
        if ( v85 != 0 )
        {
          v87 = -1;
          do
            ++v87;
          while ( *(_BYTE *)(v85 + v87) != 0 );
          v88 = (char *)sub_180025470((unsigned int)(v87 + 2));
          v73 = v88;
          if ( v88 == nullptr )
            goto LABEL_202;
          v89 = -1;
          do
            ++v89;
          while ( v86[v89] != 0 );
          strncpy(v88, v86, v89 + 2);
        }
        sub_180009D60(aFakeServer_0);
        v175[0] = 0;
        memset(v170, 0, 96LL * v138);
        if ( (unsigned int)sub_180043350(v183, v172, 0, &v138, (__int64)v170, 0, 0, nullptr) == 0 )
        {
          v90 = 0;
          if ( v138 > 0 )
          {
            v91 = v171;
            while ( *v91 != 0 )
            {
              v92 = (char *)&v171[12 * v90];
              v93 = (char *)(aNoNet_75 - v92);
              do
              {
                v94 = (unsigned __int8)v93[(_QWORD)v92];
                v95 = (unsigned __int8)*v92 - v94;
                if ( v95 != 0 )
                  break;
                ++v92;
              }
              while ( v94 != 0 );
              if ( v95 != 0 )
              {
                v136 = 1;
                sub_180025630(4u, off_1804981C8[0], 1920, (const char *)0x12B);
                v19 = 18;
                break;
              }
              ++v90;
              v91 += 96;
              v136 = 0;
              if ( v90 >= v138 )
                break;
            }
          }
LABEL_247:
          sub_180009D60(v73);
          strncpy(v175, v73, 0x3Fu);
          free(v73);
          sub_180008900(v70);
          if ( v136 != 0 )
            goto LABEL_277;
LABEL_248:
          v96 = (char *)sub_180008EF0();
          v97 = nullptr;
          if ( v96 != nullptr )
          {
            v98 = -1;
            do
              v28 = v96[++v98] == 0;
            while ( !v28 );
            v99 = (char *)sub_180025470((unsigned int)(v98 + 1));
            v97 = v99;
            if ( v99 == nullptr )
            {
LABEL_202:
              if ( v25 != nullptr )
                free(v25);
              return 3355447303LL;
            }
            v100 = v99 - v96;
            do
            {
              v101 = *v96++;
              v96[v100 - 1] = v101;
            }
            while ( v101 != 0 );
          }
          sub_180009D60(aNoNet_76);
          strncpy(v175, aNoNet_77, 0x3Fu);
          v102 = v148;
          v103 = v135;
          v104 = v169[v146];
          v131 = v151;
          *v148 = 8;
          v105 = sub_1800546A0(
                   (unsigned int)v183,
                   (unsigned int)v172,
                   (unsigned int)&v133,
                   (unsigned int)Destination,
                   v161,
                   (__int64)v18,
                   (__int64)&v154,
                   (__int64)&v153,
                   (__int64)v175,
                   0,
                   v103,
                   v104,
                   (__int64)v102,
                   (__int64)v157,
                   (__int64)&v159,
                   (__int64)v218,
                   (__int64)&a12,
                   (__int64)v152,
                   (__int64)v160,
                   (__int64)&v140,
                   (__int64)v131,
                   0,
                   0);
          switch ( v105 )
          {
            case 0x2712u:
              v19 = 0xC8001010;
              break;
            case 0x2714u:
              v19 = 0xC8001012;
              break;
            case 0x2713u:
              v19 = 0xC8001011;
              break;
            case 0x1Au:
              v19 = 26;
              break;
            case 6u:
              v19 = 6;
              break;
            default:
              if ( v105 != 0 )
              {
                if ( v19 == 10001 )
                {
                  v19 = v105;
                }
                else
                {
                  if ( v97 == nullptr )
                  {
LABEL_272:
                    sub_180008900(v70);
                    v22 = a12;
                    goto LABEL_278;
                  }
                  sub_180009D60(v97);
                  strncpy(v175, v97, 0x3Fu);
                }
              }
              else
              {
                v19 = 0;
              }
              break;
          }
          if ( v97 != nullptr )
            free(v97);
          goto LABEL_272;
        }
      }
      else
      {
        if ( v144 == 0 )
        {
          if ( v145 == 10001 )
          {
            if ( v57 != 0 && ((v57 + 939519998) & 0xFFFFFFFB) != 0 )
            {
              v70 = v149;
              goto LABEL_248;
            }
LABEL_277:
            v103 = v135;
LABEL_278:
            if ( v142 || v19 == 88 )
              v19 = 88;
            if ( v150 != 0 || v143 == 234 )
              v19 = 234;
            v106 = v134;
            if ( v134 >= 2 && (v19 == 88 || v19 == 12 || v143 == 234) )
            {
              v19 = 18;
LABEL_289:
              if ( v141 != 0 )
                *v158 = v133;
              snprintf(v217, 0x53u, "%s ver %s", v183, v172);
              v217[83] = 0;
              v107 = sub_180026340(v19, (__int64)v217);
              if ( v139 )
                sub_180009D60(v25);
              if ( v25 != nullptr )
                free(v25);
              return v107;
            }
            if ( v19 != 0 )
              goto LABEL_289;
            v108 = sub_1800345C0((void **)&v132);
            if ( v108 != 0 )
            {
              v109 = v152;
              v110 = 0;
              if ( v152 != nullptr )
                v110 = *v152;
              v111 = v154;
              v130 = v103;
              v112 = v153;
              if ( (unsigned int)sub_180056720(
                                   (int)v175,
                                   (int)v183,
                                   (int)v172,
                                   (int)&v133,
                                   v154,
                                   v153,
                                   Destination,
                                   v130,
                                   v110,
                                   v22) == 25 )
              {
                v113 = 0;
                if ( v109 != nullptr )
                  v113 = *v109;
                sub_180056720((int)v175, (int)v183, (int)v172, (int)&v133, v111, v112, Destination, 0, v113, 0);
              }
              if ( v141 != 0 )
                *v158 = 0;
              if ( v25 != nullptr )
                free(v25);
              v71 = v183;
              v23 = v108;
              return sub_180026340(v23, (__int64)v71);
            }
            v114 = sub_18001B2F0();
            v115 = (_DWORD *)v154;
            if ( v114 != 0 || ((v116 = *(_DWORD *)(v154 + 116)) & 2) == 0 && (v116 & 0x80u) == 0 )
            {
              sub_1800106C0((__int64)(v132 + 208), (__int64)&unk_180573A00);
            }
            else
            {
              v117 = sub_18000A760();
              sub_18000F130(v115[29], v132 + 208, nullptr, v117);
            }
            strncpy(v132, v183, 0x45u);
            v132[69] = 0;
            strncpy(v132 + 70, v172, 0xBu);
            v132[81] = 0;
            if ( v151 != nullptr && *v151 != 0 && v200[0] != 0 )
            {
              strncpy(v132 + 2492, v200, 0x3Bu);
              v132[2551] = 0;
            }
            if ( strcmp(v218, aNull_40) == 0 )
            {
              v132[1768] = 0;
            }
            else
            {
              memset(v132 + 1768, 0, 0x2C0u);
              snprintf(v132 + 1768, 0x2BFu, "%s%s%s", v175, asc_180497F9C, v218);
            }
            v118 = *v148;
            if ( (*v148 & 1) != 0 || (v118 & 8) != 0 )
            {
              *((_QWORD *)v132 + 11) = v115;
              *((_DWORD *)v132 + 428) = v115[14] - v115[12];
              if ( (unsigned int)sub_1800247E0() == 1 )
              {
                v125 = (int)((float)(__int64)(*((_QWORD *)v115 + 7) - *((_QWORD *)v115 + 6)) * 0.2);
              }
              else
              {
                v126 = sub_180033F10(v183, v172);
                if ( v126 == nullptr )
                  goto LABEL_327;
                v125 = *((_DWORD *)v126 + 21);
              }
              if ( v125 == -1 )
              {
                v125 = (int)((float)(__int64)(*((_QWORD *)v115 + 7) - *((_QWORD *)v115 + 6)) * 0.2);
                sub_1800AA0C0(v163, v165, (unsigned int)v125);
              }
              *((_QWORD *)v132 + 12) = v125;
              v127 = v132;
              v128 = *((void **)v132 + 216);
              if ( v128 != nullptr )
              {
                free(v128);
                *((_QWORD *)v132 + 216) = 0;
                v127 = v132;
              }
              v106 = v134;
              *((_QWORD *)v127 + 220) = 0;
            }
            else
            {
              if ( (v118 & 2) == 0 )
              {
                sub_180025630(4u, off_1804981C8[0], 2243, (const char *)0x5F);
                if ( v25 != nullptr )
                  free(v25);
                v23 = 12;
                goto LABEL_362;
              }
              v119 = (_DWORD *)v153;
              *((_QWORD *)v132 + 216) = v153;
              *((_DWORD *)v132 + 428) = v119[16] - v119[14];
              if ( (unsigned int)sub_1800247E0() == 1 )
              {
                v120 = (int)((float)(__int64)(*((_QWORD *)v119 + 8) - *((_QWORD *)v119 + 7)) * 0.2);
                goto LABEL_331;
              }
              v121 = sub_180033F10(v183, v172);
              if ( v121 == nullptr )
              {
LABEL_327:
                if ( v25 != nullptr )
                  free(v25);
LABEL_329:
                v23 = 0xC8001007;
LABEL_362:
                v71 = nullptr;
                return sub_180026340(v23, (__int64)v71);
              }
              v120 = *((_DWORD *)v121 + 21);
LABEL_331:
              *((_QWORD *)v132 + 12) = v120;
              v122 = v159;
              *((_QWORD *)v132 + 220) = v159;
              if ( v122 > 0 )
                *((_DWORD *)v132 + 439) = 1;
              v123 = *((void **)v132 + 11);
              if ( v123 != nullptr )
              {
                free(v123);
                *((_QWORD *)v132 + 11) = 0;
              }
              v124 = v157;
              *v157 = v119[27];
              v124[1] = v119[28];
              v124[2] = v119[29];
              v124[3] = v119[30];
              v124[4] = v119[31];
            }
            strncpy(v132 + 104, v175, 0x63u);
            v28 = v141 == 0;
            v129 = v166;
            v132[203] = 0;
            *v129 = *((_DWORD *)v132 + 21);
            if ( !v28 )
              *v158 = v133;
            sub_180025630(2u, off_1804981C8[0], 2255, aLeavingNoError_14);
            if ( !v139 || v106 != 0 || (v41 = sub_180009D60(v25)) == 0 )
            {
              if ( v22 != 0 )
              {
                *((_DWORD *)v132 + 620) = v22;
                *((_DWORD *)v132 + 621) = *v152;
                *((_DWORD *)v132 + 622) = v140;
              }
              if ( v25 != nullptr )
                free(v25);
              return 0;
            }
            goto LABEL_160;
          }
          if ( v145 == 0
            || ((v145 + 939519998) & 0xFFFFFFFB) == 0
            || v57 == 0
            || ((v57 + 939519998) & 0xFFFFFFFB) == 0
            || v57 == 104 )
          {
            goto LABEL_277;
          }
          if ( v25 != nullptr )
            free(v25);
          v71 = v183;
          v23 = v57;
          return sub_180026340(v23, (__int64)v71);
        }
        if ( v57 == 0 || ((v57 + 939519998) & 0xFFFFFFFB) == 0 )
          goto LABEL_277;
        v70 = sub_180008990();
        sub_180008900(0);
        v72 = (char *)sub_180008EF0();
        v73 = nullptr;
        if ( v72 != nullptr )
        {
          v74 = -1;
          do
            v28 = v72[++v74] == 0;
          while ( !v28 );
          v75 = (char *)sub_180025470((unsigned int)(v74 + 2));
          v73 = v75;
          if ( v75 == nullptr )
            goto LABEL_202;
          v76 = v75 - v72;
          do
          {
            v77 = *v72++;
            v72[v76 - 1] = v77;
          }
          while ( v77 != 0 );
        }
        v168[0] = 3397;
        v78 = sub_180019F80((__int64)aNoNet_73, v183, v172, nullptr, v168, -1, 0, nullptr, 0);
        sub_180009D60(v73);
        if ( v78 != 0 || *(int *)((char *)&v168[737] + 1) != 0 )
        {
          if ( v73 != nullptr )
            free(v73);
          sub_180008900(v70);
          if ( v25 != nullptr )
            free(v25);
          v23 = v137;
          v71 = v183;
          return sub_180026340(v23, (__int64)v71);
        }
        sub_180009D60(aFakeServer);
        v175[0] = 0;
        memset(v170, 0, 96LL * v138);
        if ( (unsigned int)sub_180043350(v183, v172, 0, &v138, (__int64)v170, 0, 0, nullptr) == 0 )
        {
          v79 = 0;
          if ( v138 > 0 )
          {
            v80 = v171;
            while ( *v80 != 0 )
            {
              v81 = (char *)&v171[12 * v79];
              v82 = (char *)(aNoNet_74 - v81);
              do
              {
                v83 = (unsigned __int8)v82[(_QWORD)v81];
                v84 = (unsigned __int8)*v81 - v83;
                if ( v84 != 0 )
                  break;
                ++v81;
              }
              while ( v83 != 0 );
              if ( v84 != 0 )
              {
                v136 = 1;
                goto LABEL_247;
              }
              ++v79;
              v80 += 96;
              v136 = 0;
              if ( v79 >= v138 )
                goto LABEL_247;
            }
          }
          goto LABEL_247;
        }
      }
      v136 = 0;
      goto LABEL_247;
    }
    if ( strcmp(v175, aNoNet_50) == 0
      && strcmp(v175, aNoNet_51) == 0
      && strcmp(v175, aNoNet_52) == 0
      && strcmp(v175, aNoNet_53) == 0 )
    {
      goto LABEL_83;
    }
    if ( v134 != 0 )
    {
      sub_180009D60(aNoNet_56);
LABEL_83:
      v19 = 0;
      goto LABEL_84;
    }
    v44 = sub_180008990();
    v149 = v44;
    sub_180008900(0);
    dword_1804FC588 = v133;
    dword_1804FC58C = *v148;
    v45 = sub_18001B1C0(v183, v172);
    v19 = 0;
    dword_1804FC588 = 0;
    dword_1804FC58C = 0;
    v46 = v45;
    if ( v45 != 0 )
    {
      sub_180008900(v44);
      v41 = sub_180009D60(aNoNet_54);
      if ( v41 != 0 )
        goto LABEL_160;
      v134 = 2;
    }
    else
    {
      sub_180008900(v44);
    }
    v47 = sub_180008EF0();
    if ( v47 != 0 )
    {
      v48 = &aNoNet_55[-v47];
      do
      {
        v49 = (unsigned __int8)v48[v47];
        v50 = *(unsigned __int8 *)v47 - v49;
        if ( v50 != 0 )
          break;
        ++v47;
      }
      while ( v49 != 0 );
      if ( v50 != 0 )
      {
        v17 = 0;
        v137 = v46;
      }
    }
LABEL_84:
    v51 = (const char *)sub_180008EF0();
    if ( v51 == nullptr )
    {
      if ( v25 != nullptr )
        free(v25);
      v23 = 4;
      goto LABEL_362;
    }
    v18 = sub_180033F10(v183, v172);
    if ( v18 == nullptr )
      goto LABEL_327;
    v169[0] = 0;
    v52 = sub_1800AA170();
    if ( v52 == (unsigned int)sub_18000E9E0() )
    {
      sub_18000EA30(v169, 4);
    }
    else
    {
      v169[0] = v52;
      v169[1] = 0;
    }
    v58 = 0;
    v142 = false;
    v143 = 0;
    v150 = 0;
    if ( (strcmp(v51, aNoNet_62) == 0
       || strcmp(v51, aNoNet_63) == 0
       || strcmp(v51, aNoNet_64) == 0
       || strcmp(v51, aNoNet_65) == 0)
      && (unsigned int)sub_1800086F0() != 0 )
    {
      v19 = sub_18001BE70();
      v142 = v19 != 0;
      if ( (unsigned int)sub_1800086F0() == 3 )
      {
        v143 = sub_18001BFC0();
        if ( v143 != 0 )
          v58 = 1;
        v150 = v58;
      }
    }
    if ( v22 != 0
      && (strcmp(v51, aNoNet_66) == 0
       || strcmp(v51, aNoNet_67) == 0
       || strcmp(v51, aNoNet_68) == 0
       || strcmp(v51, aNoNet_69) == 0) )
    {
      v40 = false;
      v134 = 1;
      v139 = false;
      sub_180009D60(&byte_1804FC580);
      continue;
    }
    break;
  }
  sub_180025630(2u, off_1804981C8[0], 1557, "Requesting a license key from license server on %s", v51);
  v59 = v147;
  v60 = 0;
  v146 = 0;
  if ( v164 != nullptr )
  {
    if ( *v164 == 1 )
      v59 = 1;
    v147 = v59;
  }
  strncpy(v175, v51, 0x3Fu);
  v61 = v151;
  if ( v151 == nullptr || *v151 == 0 )
    goto LABEL_132;
  *(_QWORD *)v200 = 0;
  v201 = 0;
  v202 = 0;
  v203 = 0;
  v204 = 0;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  snprintf(v200, 0x3Bu, "%s%s", v151, aSfnthook);
  v62 = sub_180056250(v200);
  v19 = v62;
  switch ( v62 )
  {
    case 0u:
      v61 = v151;
LABEL_132:
      v63 = v59;
      v64 = v169;
      while ( 1 )
      {
        v65 = *v64;
        if ( *v64 == 0 && v60 != 0 )
          goto LABEL_152;
        v155 = v156;
        v66 = sub_1800546A0(
                (unsigned int)v183,
                (unsigned int)v172,
                (unsigned int)&v133,
                (unsigned int)Destination,
                v161,
                (__int64)v18,
                (__int64)&v154,
                (__int64)&v153,
                (__int64)v175,
                0,
                v135,
                v65,
                (__int64)v148,
                (__int64)v157,
                (__int64)&v159,
                (__int64)v218,
                (__int64)&a12,
                (__int64)v152,
                (__int64)v160,
                (__int64)&v140,
                (__int64)v61,
                (__int64)&v155,
                (__int64)v164);
        v19 = v66;
        if ( v63 == 1 && v66 != 0 )
        {
          if ( v25 != nullptr )
            free(v25);
          return v19;
        }
        if ( strcmp(v175, aNoNet_70) == 0 )
          break;
        v17 = 0;
        v137 = v19;
        if ( v19 != 0 )
          goto LABEL_139;
        if ( v155 == 128 && v167 != nullptr )
          *v167 = 128;
LABEL_142:
        if ( (unsigned int)sub_180008D00() == 1038 )
          sub_180025630(2u, off_1804981C8[0], 1693, "Return code from mid function call: %ld", v19);
        if ( v19 != 6 )
        {
          if ( v19 == 0 )
            goto LABEL_276;
LABEL_152:
          if ( v19 == 0 )
          {
LABEL_276:
            v22 = a12;
            goto LABEL_277;
          }
LABEL_153:
          v40 = v139;
          if ( !v139 )
          {
            v22 = a12;
LABEL_180:
            v57 = v137;
            goto LABEL_181;
          }
          v68 = v134;
          if ( v139 && v134 == 0 )
            sub_180009D60(v25);
          v22 = a12;
          v134 = v68 + 1;
          if ( v68 + 1 >= 2 )
            goto LABEL_180;
          goto LABEL_55;
        }
        ++v60;
        ++v64;
        v146 = v60;
        if ( v60 >= 4 )
          goto LABEL_153;
        v61 = v151;
      }
      v145 = v19;
      v144 = 0;
LABEL_139:
      if ( v19 == 104 || v19 == 81 )
      {
        sub_180009D60(aNoNet_71);
        strncpy(v175, aNoNet_72, 0x3Fu);
        v67 = sub_1800546A0(
                (unsigned int)v183,
                (unsigned int)v172,
                (unsigned int)&v133,
                (unsigned int)Destination,
                v161,
                (__int64)v18,
                (__int64)&v154,
                (__int64)&v153,
                (__int64)v175,
                0,
                v135,
                *v64,
                (__int64)v148,
                (__int64)v157,
                (__int64)&v159,
                (__int64)v218,
                (__int64)&a12,
                (__int64)v152,
                (__int64)v160,
                (__int64)&v140,
                (__int64)v151,
                0,
                0);
        ++v134;
        v19 = v67;
        v145 = v67;
        v144 = 0;
      }
      goto LABEL_142;
    case 1u:
      v19 = 243;
LABEL_172:
      v19 = sub_180026340(v19, 0);
      goto LABEL_173;
    case 5u:
      goto LABEL_172;
    default:
LABEL_173:
      if ( v19 == 1 || v19 == 243 )
        return 243;
      else
        return v19;
  }
}
