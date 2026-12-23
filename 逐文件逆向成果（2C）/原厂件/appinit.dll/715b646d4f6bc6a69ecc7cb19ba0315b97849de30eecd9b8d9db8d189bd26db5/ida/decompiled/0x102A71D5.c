SLD_STATUS __cdecl __crt_strtox::convert_decimal_string_to_floating_type_common(
        __crt_strtox *this,
        const struct __crt_strtox::floating_point_string *a2)
{
  int v2; // ebx
  bool v3; // al
  unsigned int v4; // eax
  int v5; // ecx
  const struct __crt_strtox::big_integer *v6; // edi
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int i; // esi
  __int64 v12; // rax
  int v13; // kr00_4
  unsigned __int64 v14; // rax
  int v15; // edx
  bool v16; // cf
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // ecx
  int v20; // esi
  int v21; // edi
  unsigned int v22; // esi
  unsigned int v23; // ecx
  char v24; // al
  unsigned int v25; // ecx
  int j; // edi
  unsigned __int64 v27; // rax
  int v28; // kr04_4
  unsigned __int64 v29; // rax
  unsigned int v30; // ebx
  unsigned int v31; // ecx
  unsigned int v32; // esi
  int v33; // edi
  unsigned __int64 v34; // rax
  int v35; // kr08_4
  unsigned __int64 v36; // rax
  _DWORD *v37; // esi
  const struct __crt_strtox::big_integer *v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // eax
  int v41; // edi
  unsigned int v42; // edx
  int v43; // ecx
  int v44; // esi
  unsigned __int64 v45; // rax
  int v46; // kr10_4
  int v47; // kr14_4
  unsigned int v48; // eax
  unsigned int v49; // edi
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  int k; // esi
  unsigned __int64 v53; // rax
  int v54; // kr18_4
  unsigned __int64 v55; // rax
  int v56; // esi
  int v57; // edx
  const struct __crt_strtox::big_integer *v58; // ebx
  unsigned int v59; // eax
  unsigned int v60; // ecx
  int v61; // ecx
  int v62; // esi
  int v63; // edi
  unsigned int v64; // edi
  unsigned int v65; // ecx
  char v66; // al
  unsigned int v67; // ecx
  const struct __crt_strtox::big_integer *m; // esi
  unsigned __int64 v69; // rax
  int v70; // kr1C_4
  unsigned __int64 v71; // rax
  unsigned int v72; // ebx
  unsigned int v73; // ecx
  unsigned int v74; // esi
  int v75; // edi
  unsigned __int64 v76; // rax
  int v77; // kr20_4
  unsigned __int64 v78; // rax
  _DWORD *v79; // edi
  _DWORD *v80; // edx
  const struct __crt_strtox::big_integer *v81; // edx
  unsigned int v82; // eax
  int v83; // esi
  int v84; // edx
  int v85; // edi
  int v86; // ecx
  unsigned __int64 v87; // rax
  unsigned int v88; // edi
  const struct __crt_strtox::big_integer *v89; // ecx
  unsigned int v90; // ecx
  const struct __crt_strtox::big_integer *n; // esi
  unsigned __int64 v92; // rax
  int v93; // kr24_4
  unsigned __int64 v94; // rax
  bool v96; // zf
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  unsigned int v100; // ebx
  int v101; // edi
  unsigned int v102; // ecx
  __crt_strtox *v103; // esi
  unsigned int v104; // ecx
  int ii; // esi
  __int64 v106; // rax
  int v107; // kr28_4
  unsigned __int64 v108; // rax
  int v109; // ecx
  unsigned int v110; // eax
  unsigned int v111; // ecx
  int v112; // ecx
  int v113; // esi
  int v114; // edi
  unsigned int v115; // edi
  char v116; // al
  unsigned int v117; // ecx
  int jj; // esi
  unsigned __int64 v119; // rax
  int v120; // kr2C_4
  unsigned int v121; // edi
  int v122; // esi
  unsigned __int64 v123; // rax
  int v124; // kr30_4
  _DWORD *v125; // edi
  _DWORD *v126; // edx
  unsigned int v127; // edx
  unsigned int v128; // eax
  int v129; // esi
  int v130; // edx
  int v131; // edi
  int v132; // ecx
  unsigned __int64 v133; // rax
  unsigned int v134; // edi
  unsigned int v135; // ecx
  int kk; // esi
  unsigned __int64 v137; // rax
  int v138; // kr34_4
  unsigned __int64 v139; // rax
  int v140; // edx
  int v141; // ecx
  unsigned int v142; // eax
  unsigned int v143; // edx
  unsigned int v144; // et2
  int v145; // ecx
  int v146; // ebx
  int v147; // esi
  int v148; // edi
  unsigned int v149; // ebx
  unsigned int v150; // ecx
  char v151; // al
  unsigned int v152; // ecx
  unsigned int v153; // esi
  int v154; // edi
  unsigned __int64 v155; // rax
  int v156; // kr38_4
  unsigned int v157; // ecx
  unsigned int v158; // ebx
  unsigned int v159; // ecx
  int v160; // edi
  unsigned __int64 v161; // rax
  int v162; // kr3C_4
  _DWORD *v163; // esi
  _DWORD *v164; // ebx
  unsigned int v165; // ebx
  unsigned int v166; // eax
  int v167; // edi
  unsigned int v168; // edx
  int v169; // ebx
  int v170; // esi
  unsigned __int64 v171; // rax
  unsigned int v172; // eax
  unsigned int v173; // ecx
  unsigned int v174; // edi
  int mm; // esi
  unsigned __int64 v176; // rax
  unsigned int v177; // kr44_4
  unsigned __int64 v178; // kr58_8
  unsigned int v179; // esi
  unsigned int v180; // eax
  unsigned int v181; // eax
  unsigned int v182; // edx
  unsigned int v183; // eax
  unsigned int v184; // eax
  unsigned int v185; // edx
  unsigned int v186; // edi
  unsigned int v187; // esi
  unsigned int v188; // ecx
  unsigned int v189; // ecx
  unsigned int v190; // edx
  unsigned int v191; // edi
  char v192; // si
  _DWORD *v193; // edx
  unsigned int v194; // eax
  unsigned int v195; // eax
  unsigned int v196; // ecx
  unsigned int v197; // eax
  unsigned int v198; // edi
  unsigned int v199; // ecx
  unsigned int v200; // esi
  unsigned int v201; // edi
  unsigned int v202; // esi
  unsigned int v203; // ecx
  unsigned int v204; // ecx
  unsigned int v205; // edx
  unsigned int v206; // ecx
  unsigned int v207; // edi
  _DWORD *v208; // edx
  unsigned int v209; // eax
  int v210; // eax
  unsigned int v211; // ecx
  unsigned __int64 v212; // rax
  unsigned __int64 v213; // kr60_8
  int v214; // esi
  unsigned int v215; // esi
  int v216; // esi
  int v217; // esi
  char v218; // si
  __int64 v219; // rax
  unsigned __int64 v220; // kr70_8
  int v221; // ecx
  const struct __crt_strtox::big_integer *v223; // [esp+0h] [ebp-B38h]
  _BYTE v224[460]; // [esp+10h] [ebp-B28h] BYREF
  unsigned int v225; // [esp+1DCh] [ebp-95Ch]
  __crt_strtox *v226; // [esp+1E0h] [ebp-958h]
  __crt_strtox *v227; // [esp+1E4h] [ebp-954h]
  __crt_strtox::floating_point_value *v228; // [esp+1E8h] [ebp-950h]
  unsigned int v229; // [esp+1ECh] [ebp-94Ch]
  __crt_strtox *v230; // [esp+1F0h] [ebp-948h]
  unsigned int v231; // [esp+1F4h] [ebp-944h]
  unsigned int v232; // [esp+1F8h] [ebp-940h]
  const struct __crt_strtox::big_integer *v233; // [esp+1FCh] [ebp-93Ch]
  unsigned int v234; // [esp+200h] [ebp-938h]
  int v235; // [esp+204h] [ebp-934h]
  int v236; // [esp+208h] [ebp-930h]
  unsigned int v237; // [esp+20Ch] [ebp-92Ch]
  unsigned int v238; // [esp+210h] [ebp-928h]
  bool v239[4]; // [esp+214h] [ebp-924h]
  int v240; // [esp+218h] [ebp-920h]
  unsigned int v241; // [esp+21Ch] [ebp-91Ch]
  unsigned int v242; // [esp+220h] [ebp-918h]
  unsigned int v243; // [esp+224h] [ebp-914h]
  _DWORD Source[115]; // [esp+228h] [ebp-910h] BYREF
  unsigned int v245; // [esp+3F4h] [ebp-744h] BYREF
  _DWORD v246[115]; // [esp+3F8h] [ebp-740h] BYREF
  unsigned int v247; // [esp+5C4h] [ebp-574h]
  _DWORD v248[115]; // [esp+5C8h] [ebp-570h] BYREF
  unsigned int v249; // [esp+794h] [ebp-3A4h] BYREF
  _DWORD v250[115]; // [esp+798h] [ebp-3A0h] BYREF
  unsigned int v251; // [esp+964h] [ebp-1D4h] BYREF
  _DWORD Destination[115]; // [esp+968h] [ebp-1D0h] BYREF

  v2 = *(_DWORD *)this;
  v3 = *((_BYTE *)a2 + 4) == 0;
  v230 = this;
  v228 = a2;
  v229 = v3 ? 25 : 54;
  if ( v2 < 0 )
    v2 = 0;
  v4 = *((_DWORD *)this + 1);
  v5 = v2;
  if ( v2 >= v4 )
    v5 = *((_DWORD *)this + 1);
  v6 = (__crt_strtox *)((char *)this + 8);
  v234 = v2 - v5;
  v233 = (__crt_strtox *)((char *)this + 8);
  v227 = (__crt_strtox *)((char *)this + v5 + 8);
  v7 = 0;
  v226 = (__crt_strtox *)((char *)this + v4 + 8);
  v8 = 0;
  v242 = 0;
  v9 = 0;
  v241 = v226 - v227;
  v251 = 0;
  v240 = 0;
  if ( (__crt_strtox *)((char *)this + 8) == v227 )
  {
    v58 = nullptr;
    goto LABEL_109;
  }
  do
  {
    if ( v9 != 9 )
      goto LABEL_24;
    if ( v7 != 0 )
    {
      v10 = 0;
      for ( i = 0; i != v7; ++i )
      {
        v12 = 1000000000LL * (unsigned int)Destination[i];
        v13 = 1000000000 * Destination[i];
        Destination[i] = v10 + v13;
        v14 = __PAIR64__(HIDWORD(v12), v10) + (unsigned int)v13;
        v10 = HIDWORD(v14);
      }
      v6 = v233;
      if ( HIDWORD(v14) != 0 )
      {
        if ( v251 < 0x73 )
        {
          Destination[v251] = HIDWORD(v14);
          v7 = ++v251;
LABEL_15:
          v8 = v240;
          goto LABEL_16;
        }
        v243 = 0;
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, Source, 0);
      }
      v7 = v251;
      goto LABEL_15;
    }
LABEL_16:
    if ( v8 != 0 )
    {
      v15 = 0;
      if ( v7 != 0 )
      {
        do
        {
          v16 = __CFADD__(v8, Destination[v15]);
          Destination[v15] += v8;
          v7 = v251;
          ++v15;
          v8 = v16;
        }
        while ( v15 != v251 );
      }
      if ( v8 != 0 )
      {
        if ( v7 >= 0x73 )
        {
          v243 = 0;
          v251 = 0;
          memcpy_s(Destination, 0x1CCu, Source, 0);
          v7 = v251;
        }
        else
        {
          Destination[v7] = v8;
          v7 = ++v251;
        }
      }
    }
    v8 = 0;
    v9 = 0;
LABEL_24:
    v8 = *(unsigned __int8 *)v6 + 10 * v8;
    ++v9;
    v6 = (const struct __crt_strtox::big_integer *)((char *)v6 + 1);
    v240 = v8;
    v233 = v6;
  }
  while ( v6 != v227 );
  v242 = v7;
  if ( v9 == 0 )
    goto LABEL_108;
  v17 = v9 / 0xA;
  v235 = v17;
  v18 = v9 % 0xA;
  v237 = v18;
  if ( v17 == 0 )
    goto LABEL_87;
  while ( 2 )
  {
    if ( v17 > 0x26 )
      v17 = 38;
    v19 = (unsigned __int8)byte_103C11C6[4 * v17];
    v20 = (unsigned __int8)byte_103C11C7[4 * v17];
    v238 = v17;
    v21 = v19;
    v243 = v19 + v20;
    memset(Source, 0, 4 * v19);
    memmove(
      &Source[v21],
      (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
    + 4 * (unsigned __int16)word_103C11C4[2 * v238],
      4 * v20);
    if ( v243 > 1 )
    {
      if ( v7 > 1 )
      {
        v37 = Source;
        if ( v243 >= v7 )
          v37 = Destination;
        v242 = (unsigned int)v37;
        v38 = (const struct __crt_strtox::big_integer *)Destination;
        if ( v243 >= v7 )
          v38 = (const struct __crt_strtox::big_integer *)Source;
        v233 = v38;
        if ( v243 >= v7 )
        {
          v39 = v7;
          v236 = v7;
        }
        else
        {
          v39 = v243;
          v236 = v243;
        }
        if ( v243 >= v7 )
          v7 = v243;
        v40 = 0;
        v41 = 0;
        v247 = 0;
        while ( v37[v41] == 0 )
        {
          if ( v41 == v40 )
          {
            v248[v41] = 0;
            v40 = v41 + 1;
            v247 = v41 + 1;
          }
LABEL_81:
          if ( ++v41 == v39 )
          {
            v251 = v40;
            memcpy_s(Destination, 0x1CCu, v248, 4 * v40);
            v24 = 1;
            goto LABEL_83;
          }
        }
        v42 = 0;
        v43 = 0;
        *(_DWORD *)v239 = 0;
        v44 = v41;
        do
        {
          if ( v44 == 115 )
            break;
          if ( v44 == v40 )
          {
            v248[v44] = 0;
            v247 = v43 + v41 + 1;
          }
          v45 = (unsigned int)v248[v44]
              + *(unsigned int *)(v242 + 4 * v41) * (unsigned __int64)*((unsigned int *)v233 + v43);
          v46 = *(_DWORD *)v239;
          v47 = v248[v44] + *(_DWORD *)(v242 + 4 * v41) * *((_DWORD *)v233 + v43);
          v248[v44] = *(_DWORD *)v239 + v47;
          v40 = v247;
          v42 = (__PAIR64__(HIDWORD(v45), v46) + (unsigned int)v47) >> 32;
          ++v43;
          *(_DWORD *)v239 = v42;
          ++v44;
        }
        while ( v43 != v7 );
        while ( v42 != 0 )
        {
          if ( v44 == 115 )
            goto LABEL_91;
          if ( v44 == v40 )
          {
            v248[v44] = 0;
            v247 = v44 + 1;
          }
          v48 = (v42 + (unsigned __int64)(unsigned int)v248[v44]) >> 32;
          v248[v44++] += v42;
          v42 = v48;
          v40 = v247;
        }
        if ( v44 != 115 )
        {
          v39 = v236;
          v37 = (_DWORD *)v242;
          goto LABEL_81;
        }
LABEL_91:
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, v224, 0);
        v24 = 0;
LABEL_83:
        v7 = v251;
        v242 = v251;
        goto LABEL_84;
      }
      v30 = Destination[0];
      v251 = v243;
      memcpy_s(Destination, 0x1CCu, Source, 4 * v243);
      if ( v30 != 0 )
      {
        v31 = v251;
        v24 = 1;
        v242 = v251;
        if ( v30 == 1 || v251 == 0 )
          goto LABEL_35;
        v32 = 0;
        v33 = 0;
        do
        {
          v34 = (unsigned int)Destination[v33] * (unsigned __int64)v30;
          v35 = Destination[v33] * v30;
          Destination[v33] = v32 + v35;
          v36 = __PAIR64__(HIDWORD(v34), v32) + (unsigned int)v35;
          ++v33;
          v32 = HIDWORD(v36);
        }
        while ( v33 != v31 );
        if ( HIDWORD(v36) != 0 )
        {
          if ( v251 >= 0x73 )
            goto LABEL_45;
          Destination[v251] = HIDWORD(v36);
LABEL_44:
          v23 = ++v251;
          goto LABEL_33;
        }
      }
      else
      {
        v243 = 0;
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, Source, 0);
      }
LABEL_32:
      v23 = v251;
LABEL_33:
      v24 = 1;
      goto LABEL_34;
    }
    v22 = Source[0];
    if ( Source[0] == 0 )
    {
      v247 = 0;
      v251 = 0;
      memcpy_s(Destination, 0x1CCu, v248, 0);
      goto LABEL_32;
    }
    if ( Source[0] == 1 || v7 == 0 )
    {
      v24 = 1;
      goto LABEL_35;
    }
    v25 = 0;
    for ( j = 0; j != v7; ++j )
    {
      v27 = (unsigned int)Destination[j] * (unsigned __int64)v22;
      v28 = Destination[j] * v22;
      Destination[j] = v25 + v28;
      v29 = __PAIR64__(HIDWORD(v27), v25) + (unsigned int)v28;
      v25 = HIDWORD(v29);
    }
    if ( HIDWORD(v29) == 0 )
      goto LABEL_32;
    if ( v251 < 0x73 )
    {
      Destination[v251] = HIDWORD(v29);
      goto LABEL_44;
    }
LABEL_45:
    v243 = 0;
    v251 = 0;
    memcpy_s(Destination, 0x1CCu, Source, 0);
    v23 = v251;
    v24 = 0;
LABEL_34:
    v242 = v23;
LABEL_35:
    v7 = v242;
LABEL_84:
    if ( v24 == 0 )
      goto LABEL_89;
    v17 = v235 - v238;
    v235 -= v238;
    if ( v235 != 0 )
      continue;
    break;
  }
  v18 = v237;
LABEL_87:
  if ( v18 != 0 )
  {
    v49 = SourceSize[v18];
    if ( v49 == 0 )
      goto LABEL_89;
    if ( v49 != 1 && v7 != 0 )
    {
      v51 = 0;
      for ( k = 0; k != v7; ++k )
      {
        v53 = (unsigned int)Destination[k] * (unsigned __int64)v49;
        v54 = Destination[k] * v49;
        Destination[k] = v51 + v54;
        v55 = __PAIR64__(HIDWORD(v53), v51) + (unsigned int)v54;
        v51 = HIDWORD(v55);
      }
      if ( HIDWORD(v55) != 0 )
      {
        if ( v251 < 0x73 )
        {
          Destination[v251] = HIDWORD(v55);
          v50 = v251 + 1;
          v242 = ++v251;
          goto LABEL_100;
        }
LABEL_89:
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, v224, 0);
      }
      v50 = v251;
      v242 = v251;
LABEL_100:
      v56 = v240;
      if ( v240 == 0 )
        goto LABEL_108;
      v57 = 0;
      if ( v50 != 0 )
      {
        do
        {
          v16 = __CFADD__(v56, Destination[v57]);
          Destination[v57] += v56;
          v50 = v251;
          v242 = v251;
          ++v57;
          v56 = v16;
        }
        while ( v57 != v251 );
      }
      if ( v56 == 0 )
      {
LABEL_108:
        v58 = (const struct __crt_strtox::big_integer *)v242;
        goto LABEL_109;
      }
      if ( v50 >= 0x73 )
      {
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, v224, 0);
        v58 = (const struct __crt_strtox::big_integer *)v251;
        v242 = v251;
      }
      else
      {
        Destination[v50] = v56;
        v58 = (const struct __crt_strtox::big_integer *)(v251 + 1);
        v242 = ++v251;
      }
LABEL_109:
      if ( v234 == 0 )
        goto LABEL_175;
      v59 = v234 / 0xA;
      *(_DWORD *)v239 = v234 / 0xA;
      v60 = v234 % 0xA;
      v237 = v234 % 0xA;
      if ( v234 / 0xA == 0 )
        goto LABEL_170;
      while ( 2 )
      {
        if ( v59 > 0x26 )
          v59 = 38;
        v61 = (unsigned __int8)byte_103C11C6[4 * v59];
        v62 = (unsigned __int8)byte_103C11C7[4 * v59];
        v240 = v59;
        v63 = v61;
        v243 = v61 + v62;
        memset(Source, 0, 4 * v61);
        memmove(
          &Source[v63],
          (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
        + 4 * (unsigned __int16)word_103C11C4[2 * v240],
          4 * v62);
        if ( v243 > 1 )
        {
          if ( (unsigned int)v58 > 1 )
          {
            v79 = Source;
            if ( v243 >= (unsigned int)v58 )
              v79 = Destination;
            v238 = (unsigned int)v79;
            v80 = Destination;
            if ( v243 >= (unsigned int)v58 )
              v80 = Source;
            v235 = (int)v80;
            if ( v243 >= (unsigned int)v58 )
            {
              v81 = v58;
              v233 = v58;
            }
            else
            {
              v81 = (const struct __crt_strtox::big_integer *)v243;
              v233 = (const struct __crt_strtox::big_integer *)v243;
            }
            if ( v243 >= (unsigned int)v58 )
              v58 = (const struct __crt_strtox::big_integer *)v243;
            v82 = 0;
            v83 = 0;
            v247 = 0;
            while ( v79[v83] == 0 )
            {
              if ( v83 == v82 )
              {
                v248[v83] = 0;
                v82 = v83 + 1;
                v247 = v83 + 1;
              }
LABEL_164:
              if ( (const struct __crt_strtox::big_integer *)++v83 == v81 )
              {
                v251 = v82;
                memcpy_s(Destination, 0x1CCu, v248, 4 * v82);
                v66 = 1;
                goto LABEL_166;
              }
            }
            v84 = 0;
            v85 = 0;
            v236 = 0;
            v86 = v83;
            do
            {
              if ( v86 == 115 )
                break;
              if ( v86 == v82 )
              {
                v248[v86] = 0;
                v247 = v84 + v83 + 1;
              }
              v87 = (unsigned int)v85
                  + *(unsigned int *)(v238 + 4 * v83) * (unsigned __int64)*(unsigned int *)(v235 + 4 * v84);
              v16 = __CFADD__((_DWORD)v87, v248[v86]);
              v248[v86] += v87;
              v82 = v247;
              v85 = v16 + HIDWORD(v87);
              v84 = v236 + 1;
              ++v86;
              v236 = v84;
            }
            while ( (const struct __crt_strtox::big_integer *)v84 != v58 );
            while ( v85 != 0 )
            {
              if ( v86 == 115 )
                goto LABEL_177;
              if ( v86 == v82 )
              {
                v248[v86] = 0;
                v247 = v86 + 1;
              }
              v16 = __CFADD__(v85, v248[v86]);
              v248[v86] += v85;
              v82 = v247;
              v85 = v16;
              ++v86;
            }
            if ( v86 != 115 )
            {
              v81 = v233;
              v79 = (_DWORD *)v238;
              goto LABEL_164;
            }
LABEL_177:
            v251 = 0;
            memcpy_s(Destination, 0x1CCu, v224, 0);
            v66 = 0;
LABEL_166:
            v58 = (const struct __crt_strtox::big_integer *)v251;
            v242 = v251;
            goto LABEL_167;
          }
          v72 = Destination[0];
          v251 = v243;
          memcpy_s(Destination, 0x1CCu, Source, 4 * v243);
          if ( v72 != 0 )
          {
            v73 = v251;
            v66 = 1;
            v242 = v251;
            if ( v72 == 1 || v251 == 0 )
              goto LABEL_119;
            v74 = 0;
            v75 = 0;
            do
            {
              v76 = (unsigned int)Destination[v75] * (unsigned __int64)v72;
              v77 = Destination[v75] * v72;
              Destination[v75] = v74 + v77;
              v78 = __PAIR64__(HIDWORD(v76), v74) + (unsigned int)v77;
              ++v75;
              v74 = HIDWORD(v78);
            }
            while ( v75 != v73 );
            if ( HIDWORD(v78) != 0 )
            {
              if ( v251 >= 0x73 )
                goto LABEL_129;
              Destination[v251] = HIDWORD(v78);
LABEL_128:
              v65 = ++v251;
              goto LABEL_117;
            }
          }
          else
          {
LABEL_115:
            v251 = 0;
            memcpy_s(Destination, 0x1CCu, v224, 0);
          }
LABEL_116:
          v65 = v251;
LABEL_117:
          v66 = 1;
          goto LABEL_118;
        }
        v64 = Source[0];
        if ( Source[0] == 0 )
          goto LABEL_115;
        if ( Source[0] == 1 || v58 == nullptr )
        {
          v66 = 1;
          goto LABEL_119;
        }
        v67 = 0;
        for ( m = nullptr; m != v58; m = (const struct __crt_strtox::big_integer *)((char *)m + 1) )
        {
          v69 = (unsigned int)Destination[(_DWORD)m] * (unsigned __int64)v64;
          v70 = Destination[(_DWORD)m] * v64;
          Destination[(_DWORD)m] = v67 + v70;
          v71 = __PAIR64__(HIDWORD(v69), v67) + (unsigned int)v70;
          v67 = HIDWORD(v71);
        }
        if ( HIDWORD(v71) == 0 )
          goto LABEL_116;
        if ( v251 < 0x73 )
        {
          Destination[v251] = HIDWORD(v71);
          goto LABEL_128;
        }
LABEL_129:
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, v224, 0);
        v65 = v251;
        v66 = 0;
LABEL_118:
        v242 = v65;
LABEL_119:
        v58 = (const struct __crt_strtox::big_integer *)v242;
LABEL_167:
        if ( v66 == 0 )
          goto LABEL_186;
        v59 = *(_DWORD *)v239 - v240;
        *(_DWORD *)v239 -= v240;
        if ( *(_DWORD *)v239 != 0 )
          continue;
        break;
      }
      v60 = v237;
LABEL_170:
      if ( v60 == 0 )
        goto LABEL_175;
      v88 = SourceSize[v60];
      if ( v88 == 0 )
      {
        v251 = 0;
        memcpy_s(Destination, 0x1CCu, v224, 0);
        goto LABEL_173;
      }
      if ( v88 == 1 )
      {
LABEL_175:
        if ( v58 == nullptr )
          goto LABEL_176;
        v97 = Destination[(_DWORD)v58 - 1];
        v231 = 0;
        v96 = !_BitScanReverse(&v97, v97);
        if ( v96 )
          v98 = 0;
        else
          v98 = v97 + 1;
        v89 = (const struct __crt_strtox::big_integer *)(v98 + 32 * ((_DWORD)v58 - 1));
      }
      else
      {
        if ( v58 != nullptr )
        {
          v90 = 0;
          for ( n = nullptr; n != v58; n = (const struct __crt_strtox::big_integer *)((char *)n + 1) )
          {
            v92 = (unsigned int)Destination[(_DWORD)n] * (unsigned __int64)v88;
            v93 = Destination[(_DWORD)n] * v88;
            Destination[(_DWORD)n] = v90 + v93;
            v94 = __PAIR64__(HIDWORD(v92), v90) + (unsigned int)v93;
            v90 = HIDWORD(v94);
          }
          if ( HIDWORD(v94) != 0 )
          {
            if ( v251 >= 0x73 )
            {
LABEL_186:
              v251 = 0;
              memcpy_s(Destination, 0x1CCu, v224, 0);
              __crt_strtox::assemble_floating_point_infinity((__crt_strtox *)*((unsigned __int8 *)v230 + 776), v228);
              return 3;
            }
            Destination[v251] = HIDWORD(v94);
            v58 = (const struct __crt_strtox::big_integer *)++v251;
          }
          else
          {
LABEL_173:
            v58 = (const struct __crt_strtox::big_integer *)v251;
          }
          v242 = (unsigned int)v58;
          goto LABEL_175;
        }
LABEL_176:
        v89 = nullptr;
      }
      v233 = v89;
      if ( (unsigned int)v89 >= v229 )
        return __crt_strtox::assemble_floating_point_value_from_big_integer(
                 (__crt_strtox *)&v251,
                 v89,
                 (__crt_strtox *)*((unsigned __int8 *)v230 + 776),
                 v226 != v227,
                 v228);
      v99 = v241;
      if ( v241 == 0 )
        return __crt_strtox::assemble_floating_point_value_from_big_integer(
                 (__crt_strtox *)&v251,
                 v89,
                 (__crt_strtox *)*((unsigned __int8 *)v230 + 776),
                 v226 != v227,
                 v228);
      v100 = 0;
      v101 = 0;
      v249 = 0;
      v102 = 0;
      *(_DWORD *)v239 = 0;
      v103 = v227;
      v240 = (int)v227;
      if ( v227 == v226 )
        goto LABEL_291;
      while ( 2 )
      {
        if ( v102 == 9 )
        {
          if ( v100 != 0 )
          {
            v104 = 0;
            for ( ii = 0; ii != v100; ++ii )
            {
              v106 = 1000000000LL * (unsigned int)v250[ii];
              v107 = 1000000000 * v250[ii];
              v250[ii] = v104 + v107;
              v108 = __PAIR64__(HIDWORD(v106), v104) + (unsigned int)v107;
              v104 = HIDWORD(v108);
            }
            v101 = *(_DWORD *)v239;
            if ( HIDWORD(v108) != 0 )
            {
              if ( v249 < 0x73 )
              {
                v250[v249] = HIDWORD(v108);
                v100 = ++v249;
                goto LABEL_204;
              }
              v249 = 0;
              memcpy_s(v250, 0x1CCu, v224, 0);
            }
            v100 = v249;
LABEL_204:
            v103 = (__crt_strtox *)v240;
          }
          if ( v101 != 0 )
          {
            v109 = 0;
            if ( v100 != 0 )
            {
              do
              {
                v16 = __CFADD__(v101, v250[v109]);
                v250[v109] += v101;
                v100 = v249;
                v101 = v16;
                ++v109;
              }
              while ( v109 != v249 );
            }
            if ( v101 != 0 )
            {
              if ( v100 >= 0x73 )
              {
                v249 = 0;
                memcpy_s(v250, 0x1CCu, v224, 0);
                v100 = v249;
              }
              else
              {
                v250[v100] = v101;
                v100 = ++v249;
              }
            }
          }
          v101 = 0;
          v102 = 0;
        }
        v101 = *(unsigned __int8 *)v103 + 10 * v101;
        ++v102;
        v103 = (__crt_strtox *)((char *)v103 + 1);
        *(_DWORD *)v239 = v101;
        v240 = (int)v103;
        if ( v103 != v226 )
          continue;
        break;
      }
      if ( v102 == 0 )
        goto LABEL_290;
      v110 = v102 / 0xA;
      v237 = v110;
      v111 = v102 % 0xA;
      v232 = v111;
      if ( v110 == 0 )
        goto LABEL_271;
      while ( 2 )
      {
        if ( v110 > 0x26 )
          v110 = 38;
        v112 = (unsigned __int8)byte_103C11C6[4 * v110];
        v113 = (unsigned __int8)byte_103C11C7[4 * v110];
        v240 = v110;
        v114 = v112;
        v243 = v112 + v113;
        memset(Source, 0, 4 * v112);
        memmove(
          &Source[v114],
          (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
        + 4 * (unsigned __int16)word_103C11C4[2 * v240],
          4 * v113);
        if ( v243 > 1 )
        {
          if ( v100 > 1 )
          {
            v125 = Source;
            if ( v243 >= v100 )
              v125 = v250;
            v238 = (unsigned int)v125;
            v126 = v250;
            if ( v243 >= v100 )
              v126 = Source;
            v235 = (int)v126;
            if ( v243 >= v100 )
            {
              v127 = v100;
              v234 = v100;
            }
            else
            {
              v127 = v243;
              v234 = v243;
            }
            if ( v243 >= v100 )
              v100 = v243;
            v128 = 0;
            v129 = 0;
            v247 = 0;
            do
            {
              if ( v125[v129] != 0 )
              {
                v130 = 0;
                v131 = 0;
                v236 = 0;
                v132 = v129;
                do
                {
                  if ( v132 == 115 )
                    break;
                  if ( v132 == v128 )
                  {
                    v248[v132] = 0;
                    v247 = v130 + v129 + 1;
                  }
                  v133 = (unsigned int)v131
                       + *(unsigned int *)(v238 + 4 * v129) * (unsigned __int64)*(unsigned int *)(v235 + 4 * v130);
                  v16 = __CFADD__((_DWORD)v133, v248[v132]);
                  v248[v132] += v133;
                  v128 = v247;
                  v131 = v16 + HIDWORD(v133);
                  v130 = v236 + 1;
                  ++v132;
                  v236 = v130;
                }
                while ( v130 != v100 );
                while ( v131 != 0 )
                {
                  if ( v132 == 115 )
                    goto LABEL_228;
                  if ( v132 == v128 )
                  {
                    v248[v132] = 0;
                    v247 = v132 + 1;
                  }
                  v16 = __CFADD__(v131, v248[v132]);
                  v248[v132] += v131;
                  v128 = v247;
                  v131 = v16;
                  ++v132;
                }
                if ( v132 == 115 )
                  goto LABEL_228;
                v127 = v234;
                v125 = (_DWORD *)v238;
              }
              else if ( v129 == v128 )
              {
                v248[v129] = 0;
                v128 = v129 + 1;
                v247 = v129 + 1;
              }
              ++v129;
            }
            while ( v129 != v127 );
            v249 = v128;
            memcpy_s(v250, 0x1CCu, v248, 4 * v128);
            goto LABEL_266;
          }
          v121 = v250[0];
          v249 = v243;
          memcpy_s(v250, 0x1CCu, Source, 4 * v243);
          if ( v121 != 0 )
          {
            v100 = v249;
            v116 = 1;
            if ( v121 == 1 || v249 == 0 )
              goto LABEL_268;
            v117 = 0;
            v122 = 0;
            do
            {
              v123 = (unsigned int)v250[v122] * (unsigned __int64)v121;
              v124 = v250[v122] * v121;
              v250[v122++] = v117 + v124;
              v117 = (__PAIR64__(HIDWORD(v123), v117) + (unsigned int)v124) >> 32;
            }
            while ( v122 != v100 );
LABEL_225:
            if ( v117 != 0 )
            {
              if ( v249 >= 0x73 )
              {
LABEL_228:
                v249 = 0;
                memcpy_s(v250, 0x1CCu, v224, 0);
                v116 = 0;
LABEL_267:
                v100 = v249;
                goto LABEL_268;
              }
              v250[v249] = v117;
              v100 = ++v249;
            }
            else
            {
              v100 = v249;
            }
            v116 = 1;
            goto LABEL_268;
          }
LABEL_233:
          v249 = 0;
          memcpy_s(v250, 0x1CCu, v224, 0);
LABEL_266:
          v116 = 1;
          goto LABEL_267;
        }
        v115 = Source[0];
        if ( Source[0] == 0 )
          goto LABEL_233;
        if ( Source[0] != 1 && v100 != 0 )
        {
          v117 = 0;
          for ( jj = 0; jj != v100; ++jj )
          {
            v119 = (unsigned int)v250[jj] * (unsigned __int64)v115;
            v120 = v250[jj] * v115;
            v250[jj] = v117 + v120;
            v117 = (__PAIR64__(HIDWORD(v119), v117) + (unsigned int)v120) >> 32;
          }
          goto LABEL_225;
        }
        v116 = 1;
LABEL_268:
        if ( v116 == 0 )
          goto LABEL_281;
        v110 = v237 - v240;
        v237 -= v240;
        if ( v237 != 0 )
          continue;
        break;
      }
      v111 = v232;
LABEL_271:
      if ( v111 != 0 )
      {
        v134 = SourceSize[v111];
        if ( v134 == 0 )
          goto LABEL_281;
        if ( v134 == 1 || v100 == 0 )
          goto LABEL_283;
        v135 = 0;
        for ( kk = 0; kk != v100; ++kk )
        {
          v137 = (unsigned int)v250[kk] * (unsigned __int64)v134;
          v138 = v250[kk] * v134;
          v250[kk] = v135 + v138;
          v139 = __PAIR64__(HIDWORD(v137), v135) + (unsigned int)v138;
          v135 = HIDWORD(v139);
        }
        if ( HIDWORD(v139) != 0 )
        {
          if ( v249 < 0x73 )
          {
            v250[v249] = HIDWORD(v139);
            v100 = ++v249;
            goto LABEL_283;
          }
LABEL_281:
          v249 = 0;
          memcpy_s(v250, 0x1CCu, v224, 0);
        }
        v100 = v249;
      }
LABEL_283:
      v140 = *(_DWORD *)v239;
      if ( *(_DWORD *)v239 != 0 )
      {
        v141 = 0;
        if ( v100 != 0 )
        {
          do
          {
            v16 = __CFADD__(v140, v250[v141]);
            v250[v141] += v140;
            v100 = v249;
            v140 = v16;
            ++v141;
          }
          while ( v141 != v249 );
        }
        if ( v140 != 0 )
        {
          if ( v100 >= 0x73 )
          {
            v249 = 0;
            memcpy_s(v250, 0x1CCu, v224, 0);
            v100 = v249;
          }
          else
          {
            v250[v100] = v140;
            v100 = ++v249;
          }
        }
      }
LABEL_290:
      v99 = v241;
LABEL_291:
      if ( *(int *)v230 < 0 )
        v99 -= *(_DWORD *)v230;
      v246[1] = 0;
      v144 = v99 % 0xA;
      v142 = v99 / 0xA;
      v143 = v144;
      v145 = 1;
      v232 = v144;
      v246[0] = 1;
      v241 = 1;
      v245 = 1;
      v238 = v142;
      if ( v142 != 0 )
      {
LABEL_294:
        if ( v142 <= 0x26 )
        {
          v146 = v142;
          v236 = v142;
        }
        else
        {
          v146 = 38;
          v236 = 38;
        }
        v147 = (unsigned __int8)byte_103C11C7[4 * v146];
        v148 = (unsigned __int8)byte_103C11C6[4 * v146];
        v243 = (unsigned __int8)byte_103C11C6[4 * v146] + v147;
        memset(Source, 0, v148 * 4);
        memmove(
          &Source[v148],
          (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
        + 4 * (unsigned __int16)word_103C11C4[2 * v146],
          4 * v147);
        if ( v243 <= 1 )
        {
          v149 = Source[0];
          if ( Source[0] != 0 )
          {
            if ( Source[0] != 1 )
            {
              v152 = v241;
              if ( v241 != 0 )
              {
                v153 = 0;
                v154 = 0;
                do
                {
                  v155 = (unsigned int)v246[v154] * (unsigned __int64)v149;
                  v156 = v246[v154] * v149;
                  v246[v154++] = v153 + v156;
                  v153 = (__PAIR64__(HIDWORD(v155), v153) + (unsigned int)v156) >> 32;
                }
                while ( v154 != v152 );
                goto LABEL_317;
              }
            }
            v151 = 1;
            goto LABEL_303;
          }
          goto LABEL_299;
        }
        v157 = v241;
        if ( v241 <= 1 )
        {
          v158 = v246[0];
          v245 = v243;
          memcpy_s(v246, 0x1CCu, Source, 4 * v243);
          if ( v158 != 0 )
          {
            v159 = v245;
            v151 = 1;
            v241 = v245;
            if ( v158 == 1 || v245 == 0 )
              goto LABEL_303;
            v153 = 0;
            v160 = 0;
            do
            {
              v161 = (unsigned int)v246[v160] * (unsigned __int64)v158;
              v162 = v246[v160] * v158;
              v246[v160++] = v153 + v162;
              v153 = (__PAIR64__(HIDWORD(v161), v153) + (unsigned int)v162) >> 32;
            }
            while ( v160 != v159 );
LABEL_317:
            if ( v153 != 0 )
            {
              if ( v245 >= 0x73 )
              {
                v245 = 0;
                memcpy_s(v246, 0x1CCu, v224, 0);
                v150 = v245;
                v151 = 0;
LABEL_302:
                v241 = v150;
LABEL_303:
                v145 = v241;
                goto LABEL_348;
              }
              v246[v245] = v153;
              v150 = ++v245;
LABEL_301:
              v151 = 1;
              goto LABEL_302;
            }
LABEL_300:
            v150 = v245;
            goto LABEL_301;
          }
LABEL_299:
          v245 = 0;
          memcpy_s(v246, 0x1CCu, v224, 0);
          goto LABEL_300;
        }
        v163 = Source;
        if ( v243 >= v241 )
          v163 = v246;
        *(_DWORD *)v239 = v163;
        v164 = v246;
        if ( v243 >= v241 )
          v164 = Source;
        v237 = (unsigned int)v164;
        if ( v243 >= v241 )
        {
          v165 = v241;
          v235 = v241;
        }
        else
        {
          v165 = v243;
          v235 = v243;
        }
        if ( v243 >= v241 )
          v157 = v243;
        v166 = 0;
        v167 = 0;
        v247 = 0;
        while ( 1 )
        {
          if ( v163[v167] != 0 )
          {
            v168 = 0;
            v169 = 0;
            v234 = 0;
            v170 = v167;
            if ( v157 != 0 )
            {
              do
              {
                if ( v170 == 115 )
                  break;
                if ( v170 == v166 )
                {
                  v248[v170] = 0;
                  v247 = v168 + v167 + 1;
                }
                v171 = (unsigned int)v169
                     + *(unsigned int *)(*(_DWORD *)v239 + 4 * v167)
                     * (unsigned __int64)*(unsigned int *)(v237 + 4 * v168);
                v16 = __CFADD__((_DWORD)v171, v248[v170]);
                v248[v170] += v171;
                v166 = v247;
                v169 = v16 + HIDWORD(v171);
                v168 = v234 + 1;
                ++v170;
                v234 = v168;
              }
              while ( v168 != v157 );
              while ( v169 != 0 )
              {
                if ( v170 == 115 )
                  goto LABEL_355;
                if ( v170 == v166 )
                {
                  v248[v170] = 0;
                  v247 = v170 + 1;
                }
                v16 = __CFADD__(v169, v248[v170]);
                v248[v170] += v169;
                v166 = v247;
                v169 = v16;
                ++v170;
              }
            }
            if ( v170 == 115 )
            {
LABEL_355:
              v245 = 0;
              memcpy_s(v246, 0x1CCu, v224, 0);
              v151 = 0;
LABEL_347:
              v145 = v245;
              v241 = v245;
LABEL_348:
              if ( v151 == 0 )
                goto LABEL_364;
              v142 = v238 - v236;
              v238 -= v236;
              if ( v238 == 0 )
              {
                v100 = v249;
                v143 = v232;
                break;
              }
              goto LABEL_294;
            }
            v165 = v235;
            v163 = *(_DWORD **)v239;
          }
          else if ( v167 == v166 )
          {
            v248[v167] = 0;
            v166 = v167 + 1;
            v247 = v167 + 1;
          }
          if ( ++v167 == v165 )
          {
            v245 = v166;
            memcpy_s(v246, 0x1CCu, v248, 4 * v166);
            v151 = 1;
            goto LABEL_347;
          }
        }
      }
      if ( v143 == 0 )
        goto LABEL_365;
      v172 = SourceSize[v143];
      v232 = v172;
      if ( v172 == 0 )
      {
        v245 = 0;
        memcpy_s(v246, 0x1CCu, v224, 0);
        v100 = v249;
        goto LABEL_354;
      }
      if ( v172 != 1 && v145 != 0 )
      {
        v174 = 0;
        for ( mm = 0; mm != v145; ++mm )
        {
          v176 = (unsigned int)v246[mm] * (unsigned __int64)v172;
          v177 = v176;
          v246[mm] = v174 + v176;
          v172 = v232;
          v178 = __PAIR64__(HIDWORD(v176), v174) + v177;
          v174 = HIDWORD(v178);
        }
        if ( HIDWORD(v178) == 0 )
        {
LABEL_354:
          v173 = v245;
          v241 = v245;
          goto LABEL_366;
        }
        if ( v245 < 0x73 )
        {
          v246[v245] = HIDWORD(v178);
          v173 = v245 + 1;
          v241 = ++v245;
          goto LABEL_366;
        }
LABEL_364:
        v245 = 0;
        memcpy_s(v246, 0x1CCu, v224, 0);
        __crt_strtox::assemble_floating_point_zero((__crt_strtox *)*((unsigned __int8 *)v230 + 776), v228);
        return 2;
      }
      else
      {
LABEL_365:
        v173 = v241;
LABEL_366:
        if ( v100 != 0 )
        {
          v180 = v250[v100 - 1];
          v231 = 0;
          v96 = !_BitScanReverse(&v180, v180);
          if ( v96 )
            v181 = 0;
          else
            v181 = v180 + 1;
          v179 = v181 + 32 * (v100 - 1);
        }
        else
        {
          v179 = 0;
        }
        if ( v173 != 0 )
        {
          v183 = v246[v173 - 1];
          v231 = 0;
          v96 = !_BitScanReverse(&v183, v183);
          if ( v96 )
            v184 = 0;
          else
            v184 = v183 + 1;
          v182 = v184 + 32 * (v173 - 1);
        }
        else
        {
          v182 = 0;
        }
        v185 = v179 < v182 ? v182 - v179 : 0;
        v240 = v185;
        if ( v185 != 0 )
        {
          v186 = v185 & 0x1F;
          v187 = v185 >> 5;
          v231 = v185 >> 5;
          v232 = v186;
          v236 = 32 - v186;
          v188 = v250[v100 - 1];
          *(_DWORD *)v239 = (1LL << (32 - (unsigned __int8)v186)) - 1;
          v96 = !_BitScanReverse(&v188, v188);
          v225 = 0;
          v235 = ~*(_DWORD *)v239;
          if ( v96 )
            v189 = 0;
          else
            v189 = v188 + 1;
          if ( v187 + v100 > 0x73 || (v190 = v100 + v187 + (32 - v189 < v186), v225 = v190, v190 > 0x73) )
          {
            v249 = 0;
            memcpy_s(v250, 0x1CCu, v224, 0);
            v100 = v249;
            v173 = v245;
          }
          else
          {
            v238 = v187 - 1;
            v234 = v190 - 1;
            if ( v190 - 1 != v187 - 1 )
            {
              v191 = v100 + (32 - v189 < v186) - 1;
              v192 = v232;
              v193 = &v250[v191 - 1];
              while ( 1 )
              {
                v194 = v191 >= v100 ? 0 : v193[1];
                v237 = v194;
                v195 = v191 - 1 >= v100 ? 0 : *v193--;
                v196 = v234;
                v250[v234] = ((*(_DWORD *)v239 & v237) << v192) | ((v235 & v195) >> v236);
                --v191;
                v234 = v196 - 1;
                if ( v196 - 1 == v238 )
                  break;
                v100 = v249;
              }
              v190 = v225;
              v187 = v231;
            }
            if ( v187 != 0 )
              memset(v250, 0, 4 * v187);
            v173 = v241;
            v100 = v190;
            v249 = v190;
          }
          v185 = v240;
        }
        v197 = v229 - (_DWORD)v233;
        v229 = v197;
        v198 = v197;
        if ( v233 != nullptr )
        {
          if ( v185 > v197 )
            return __crt_strtox::assemble_floating_point_value_from_big_integer(
                     (__crt_strtox *)&v251,
                     v233,
                     (__crt_strtox *)*((unsigned __int8 *)v230 + 776),
                     v226 != v227,
                     v228);
          v198 = v197 - v185;
        }
        if ( v100 <= v173 )
        {
          if ( v100 < v173 )
            goto LABEL_411;
          v199 = v100 - 1;
          if ( v100 != 0 )
          {
            do
            {
              if ( v250[v199] != v246[v199] )
                break;
              --v199;
            }
            while ( v199 != -1 );
            if ( v199 != -1 && v250[v199] <= v246[v199] )
LABEL_411:
              v240 = v185 + 1;
          }
        }
        v200 = v198;
        v201 = v198 & 0x1F;
        v202 = v200 >> 5;
        v235 = v201;
        v225 = 32 - v201;
        v203 = v250[v100 - 1];
        v232 = (1LL << (32 - (unsigned __int8)v201)) - 1;
        v96 = !_BitScanReverse(&v203, v203);
        v237 = 0;
        v231 = ~v232;
        if ( v96 )
          v204 = 0;
        else
          v204 = v203 + 1;
        if ( v202 + v100 > 0x73 || (v205 = v100 + v202 + (32 - v204 < v201), v236 = v205, v205 > 0x73) )
        {
          v249 = 0;
          memcpy_s(v250, 0x1CCu, v224, 0);
        }
        else
        {
          v206 = v205 - 1;
          v234 = v205 - 1;
          if ( v205 - 1 != v202 - 1 )
          {
            v207 = v206 - v202;
            v208 = &v250[v206 - v202 - 1];
            while ( 1 )
            {
              v209 = v207 >= v100 ? 0 : v208[1];
              v237 = v209;
              v210 = v207 - 1 >= v100 ? 0 : *v208--;
              v211 = v234;
              v250[v234] = ((v232 & v237) << v235) | ((v231 & v210) >> v225);
              v234 = v211 - 1;
              --v207;
              if ( v211 - 1 == v202 - 1 )
                break;
              v100 = v249;
            }
            v205 = v236;
          }
          if ( v202 != 0 )
            memset(v250, 0, 4 * v202);
          v249 = v205;
        }
        v212 = __crt_strtox::divide((__crt_strtox *)&v249, (struct __crt_strtox::big_integer *)&v245, v223);
        v213 = v212;
        v239[0] = v249 == 0;
        if ( HIDWORD(v212) != 0 )
        {
          v96 = !_BitScanReverse((unsigned int *)&v216, HIDWORD(v212));
          if ( v96 )
            v217 = 0;
          else
            v217 = v216 + 1;
          v215 = v217 + 32;
        }
        else
        {
          v96 = !_BitScanReverse((unsigned int *)&v214, v212);
          if ( v96 )
            v215 = 0;
          else
            v215 = v214 + 1;
        }
        if ( v215 > v229 )
        {
          v218 = v215 - v229;
          if ( v249 != 0 || (v239[0] = true, (v212 & ((1LL << v218) - 1)) != 0) )
            v239[0] = false;
          v213 = v212 >> v218;
        }
        LODWORD(v219) = 0;
        HIDWORD(v219) = v242 > 1 ? Destination[1] : 0;
        v220 = v213 + (((Destination[0] & (unsigned int)-(v242 != 0)) + v219) << v229);
        if ( v233 != nullptr )
          v221 = (int)v233 - 2;
        else
          v221 = ~v240;
        return __crt_strtox::assemble_floating_point_value(
                 (__crt_strtox *)v220,
                 __PAIR64__(v221, HIDWORD(v220)),
                 (__crt_strtox *)*((unsigned __int8 *)v230 + 776),
                 v239[0],
                 v228);
      }
    }
  }
  v50 = v242;
  goto LABEL_100;
}
