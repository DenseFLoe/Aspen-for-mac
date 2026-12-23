__int64 __fastcall sub_1800C7390(
        unsigned int a1,
        const char *a2,
        int a3,
        __int64 a4,
        _BYTE *a5,
        int a6,
        int a7,
        int a8,
        char *a9,
        char *a10,
        void *a11,
        int a12,
        int a13)
{
  _BYTE *v13; // rsi
  _BYTE *v15; // r12
  int v16; // r14d
  char *v17; // rbx
  __int64 v18; // rax
  char *v19; // rcx
  char *v20; // rdx
  char v21; // al
  int v22; // eax
  char *v23; // rdx
  int v24; // ebx
  int *v25; // rax
  int *v26; // rbx
  int v27; // eax
  _OWORD *v28; // rdx
  int v29; // esi
  _OWORD *v30; // rcx
  __int64 i; // rax
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rax
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  const char *v46; // r14
  unsigned int *v47; // rsi
  char *v48; // rax
  char *v49; // rbx
  int v50; // r14d
  void *v51; // rcx
  int v52; // ebx
  int v53; // ebx
  int v54; // eax
  char *v55; // rcx
  int v56; // r8d
  int v57; // ebx
  _OWORD *v59; // rcx
  int *v60; // rdx
  __int64 j; // rax
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int64 v71; // rax
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  void *v76; // rax
  _OWORD *v77; // rcx
  int *v78; // rdx
  __int64 k; // rax
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rax
  __int128 v90; // xmm0
  __int128 v91; // xmm1
  __int128 v92; // xmm0
  __int128 v93; // xmm1
  void *v94; // rax
  _OWORD *v95; // rcx
  int *v96; // rdx
  __int64 m; // rax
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
  void *v112; // rax
  _OWORD *v113; // rcx
  int *v114; // rdx
  __int64 n; // rax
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
  _OWORD *v131; // rcx
  void *v132; // r13
  int *v133; // rdx
  __int64 ii; // rax
  __int128 v135; // xmm0
  __int128 v136; // xmm1
  __int128 v137; // xmm0
  __int128 v138; // xmm1
  __int128 v139; // xmm0
  __int128 v140; // xmm1
  __int128 v141; // xmm0
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int64 v144; // rax
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  __int128 v147; // xmm0
  __int128 v148; // xmm1
  void *v149; // rax
  _OWORD *v150; // rcx
  void *v151; // r12
  int *v152; // rdx
  __int64 jj; // rax
  __int128 v154; // xmm0
  __int128 v155; // xmm1
  __int128 v156; // xmm0
  __int128 v157; // xmm1
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int128 v160; // xmm0
  __int128 v161; // xmm1
  __int128 v162; // xmm1
  __int64 v163; // rax
  __int128 v164; // xmm0
  __int128 v165; // xmm1
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  int v168; // eax
  _OWORD *v169; // rcx
  int v170; // r14d
  int *v171; // rdx
  __int64 kk; // rax
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  __int128 v177; // xmm0
  __int128 v178; // xmm1
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  __int128 v181; // xmm1
  __int64 v182; // rax
  __int128 v183; // xmm0
  __int128 v184; // xmm1
  __int128 v185; // xmm0
  __int128 v186; // xmm1
  int v187; // eax
  _OWORD *v188; // rcx
  int v189; // esi
  int *v190; // rdx
  __int64 mm; // rax
  __int128 v192; // xmm0
  __int128 v193; // xmm1
  __int128 v194; // xmm0
  __int128 v195; // xmm1
  __int128 v196; // xmm0
  __int128 v197; // xmm1
  __int128 v198; // xmm0
  __int128 v199; // xmm1
  __int128 v200; // xmm1
  __int64 v201; // rax
  __int128 v202; // xmm0
  __int128 v203; // xmm1
  __int128 v204; // xmm0
  __int128 v205; // xmm1
  int v206; // ebx
  char *v207; // r15
  char *v208; // rsi
  char *v209; // rax
  const char *v210; // rbx
  char *v211; // r14
  char *v212; // rax
  char *v213; // rbx
  int v214; // eax
  int v215; // ecx
  int v216; // r8d
  char *v217; // rsi
  int v218; // edi
  char *v219; // rdx
  int v220; // [rsp+80h] [rbp-80h] BYREF
  void *v221; // [rsp+88h] [rbp-78h]
  void *v222; // [rsp+90h] [rbp-70h]
  void *Block; // [rsp+98h] [rbp-68h]
  int v224; // [rsp+A0h] [rbp-60h] BYREF
  int v225; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v226; // [rsp+A8h] [rbp-58h] BYREF
  void *v227; // [rsp+B0h] [rbp-50h]
  const char *v228; // [rsp+B8h] [rbp-48h]
  __int64 v229; // [rsp+C0h] [rbp-40h] BYREF
  int v230; // [rsp+C8h] [rbp-38h] BYREF
  char *v231; // [rsp+D0h] [rbp-30h]
  int v232; // [rsp+D8h] [rbp-28h] BYREF
  int v233; // [rsp+DCh] [rbp-24h]
  void *Src[2]; // [rsp+E0h] [rbp-20h] BYREF
  char *v235; // [rsp+F0h] [rbp-10h]
  char v236[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v237; // [rsp+100h] [rbp+0h]
  char v238[8]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v239[240]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v240[3]; // [rsp+200h] [rbp+100h] BYREF
  char Buffer[16]; // [rsp+218h] [rbp+118h] BYREF
  char v242[24]; // [rsp+228h] [rbp+128h] BYREF
  char Destination[8]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v244; // [rsp+248h] [rbp+148h]
  __int64 v245; // [rsp+250h] [rbp+150h]
  __int64 v246; // [rsp+258h] [rbp+158h]
  char v247; // [rsp+260h] [rbp+160h]
  _BYTE v248[112]; // [rsp+270h] [rbp+170h] BYREF
  char v249[208]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v250[1024]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char v251; // [rsp+7B0h] [rbp+6B0h] BYREF

  v13 = a5;
  v235 = a10;
  LODWORD(Block) = a3;
  v228 = a2;
  v15 = nullptr;
  Src[1] = a11;
  v237 = a4;
  v222 = a5;
  v231 = a9;
  Src[0] = nullptr;
  memset(v248, 0, 101);
  v224 = 0;
  v220 = 0;
  v226 = 0;
  v16 = 0;
  LODWORD(v221) = 0;
  v225 = 0;
  *(_QWORD *)Destination = 0;
  v244 = 0;
  v245 = 0;
  v246 = 0;
  v247 = 0;
  memset(v250, 0, sizeof(v250));
  while ( 1 )
  {
    if ( (unsigned int)sub_1800B4960() != 0 )
    {
      if ( (unsigned int)sub_180062150(a1) != 0 )
      {
        sub_180025630(4u, off_1804A6ED8, 614, (const char *)0x2F);
        v23 = aAppNodeLockedT_8;
        goto LABEL_178;
      }
    }
    else
    {
      if ( (unsigned int)sub_1800622D0(a1) == 2 )
      {
        v251 = 0;
        v249[0] = 0;
        v17 = (char *)sub_18005D7A0(a1);
        v18 = sub_18005D7D0(a1);
        v19 = (char *)v18;
        if ( v18 != 0 )
        {
          v20 = &v249[-v18];
          do
          {
            v21 = *v19++;
            v20[(_QWORD)v19 - 1] = v21;
          }
          while ( v21 != 0 );
        }
        else
        {
          strcpy(v249, "0.0.0");
        }
        v22 = sub_18004D770(v17, v249, -1, (int)&v251, (__int64)v238);
        if ( v22 != 0 && v22 != 83 )
        {
          sub_180025630(4u, off_1804A6ED8, 587, (const char *)0xB);
          strcpy(a9, "different application");
          sub_1800793B0(a1);
          return 2;
        }
      }
      if ( !sub_18005D750(a1) && (unsigned int)sub_180062160(a1, (__int64)v236) != 0 )
      {
        sub_180025630(4u, off_1804A6ED8, 603, (const char *)0x2F);
        v23 = aAppNodeLockedT_7;
        goto LABEL_178;
      }
    }
    v24 = a12 != 1;
    if ( (unsigned int)sub_180064EA0(a1) == 1 && (unsigned int)sub_1800802E0(&v225) == 0 && v225 == 1 )
    {
      sub_180025630(4u, off_1804A6ED8, 634, (const char *)0x133);
      v54 = sub_180024FF0(v228, "840");
      v55 = a9;
      v23 = aNotSupported_15;
      if ( v54 >= 0 )
        v23 = aVirtualMachine_2;
      goto LABEL_179;
    }
    if ( (unsigned int)sub_180061BD0(a1) != 0 )
    {
      sub_180025630(4u, off_1804A6ED8, 656, (const char *)0x49);
      v23 = aClkTamper_8;
      goto LABEL_178;
    }
    if ( (int)sub_180024FF0(v228, a854_0) >= 0 )
      v24 |= 0x20u;
    v25 = sub_1800513B0(v13, v24);
    v26 = v25;
    v227 = v25;
    if ( v25 == nullptr )
    {
      sub_180025630(4u, off_1804A6ED8, 668, (const char *)0xE);
      v23 = aValidationCode_0;
      goto LABEL_178;
    }
    if ( a13 == 1 && v16 == 0 )
    {
      if ( (unsigned int)sub_18012D7B0(4, a1, v25, a9) == 101 )
        return 3;
      LODWORD(v221) = 1;
      sub_18002F740(v250, a9 + 31153, 1024);
    }
    v27 = sub_180070D50((__int64)v26, a1, Src);
    v28 = Src[0];
    v29 = v27;
    v233 = v27;
    if ( Src[0] != nullptr )
    {
      v30 = v239;
      if ( (((unsigned __int8)v239 | LOBYTE(Src[0])) & 0xF) != 0 )
      {
        memmove(v239, Src[0], 0xE8u);
      }
      else
      {
        for ( i = 1; i != 0; --i )
        {
          v32 = *v28;
          v33 = v28[1];
          v30 += 8;
          v28 += 8;
          *(v30 - 8) = v32;
          v34 = *(v28 - 6);
          *(v30 - 7) = v33;
          v35 = *(v28 - 5);
          *(v30 - 6) = v34;
          v36 = *(v28 - 4);
          *(v30 - 5) = v35;
          v37 = *(v28 - 3);
          *(v30 - 4) = v36;
          v38 = *(v28 - 2);
          *(v30 - 3) = v37;
          v39 = *(v28 - 1);
          *(v30 - 2) = v38;
          *(v30 - 1) = v39;
        }
        v40 = v28[1];
        v41 = *((_QWORD *)v28 + 12);
        *v30 = *v28;
        v42 = v28[2];
        v30[1] = v40;
        v43 = v28[3];
        v30[2] = v42;
        v44 = v28[4];
        v30[3] = v43;
        v45 = v28[5];
        v30[4] = v44;
        v30[5] = v45;
        *((_QWORD *)v30 + 12) = v41;
      }
      v15 = sub_1800710E0((__int64)v239);
    }
    v46 = v235;
    sub_18002F740(v248, v235, 101);
    if ( strcmp(v46, byte_18052ECFA) == 0 || strcmp(v46, asc_1804A6F54) == 0 )
    {
      if ( v15 == nullptr )
        goto LABEL_40;
      if ( *v15 != 0 )
        sub_18002F740(v248, v15, 101);
    }
    if ( v15 != nullptr )
    {
      free(v15);
      v15 = nullptr;
    }
LABEL_40:
    if ( sub_18005D7A0(a1) == 0 )
    {
      v23 = aInternalError_38;
LABEL_178:
      v55 = a9;
LABEL_179:
      sub_18002F740(v55, v23, 7500);
      return 2;
    }
    if ( sub_18005D7D0(a1) == 0 )
    {
      v23 = aInternalError_37;
      goto LABEL_178;
    }
    if ( v29 == 2 )
    {
      sub_180025630(4u, off_1804A6ED8, 736, (const char *)0xE);
      v219 = aValidationCode;
      goto LABEL_171;
    }
    if ( v29 == 3 )
    {
      sub_180025630(4u, off_1804A6ED8, 745, (const char *)0xE);
      v219 = aUpdateNotAllow;
LABEL_171:
      sub_18002F740(a9, v219, 7500);
      sub_180050D30(v26);
      return 2;
    }
    if ( v29 != 0 || v220 == 1 )
      break;
    v47 = (unsigned int *)sub_1800731F0((__int64)v26, a1);
    sub_180050D30(v26);
    if ( v47 == nullptr )
    {
      v23 = aRenewKeyRoutin;
      goto LABEL_178;
    }
    sub_180071130((__int64)v47, v248);
    v48 = sub_180050EB0(v47, a12 != 1);
    v49 = v48;
    if ( v48 != nullptr )
    {
      sub_18002F740(a9, v48, 7500);
      free(v49);
    }
    if ( (unsigned int)sub_180062180(a1) == 0 )
      goto LABEL_87;
    v50 = sub_180062240(a1);
    sub_18005D800(a1);
    if ( (unsigned int)sub_1800632A0(a1, &v224) != 0 || v224 <= 0 )
    {
      v56 = 1082;
LABEL_78:
      sub_180025630(4u, off_1804A6ED8, v56, (const char *)0xAD);
      return 2;
    }
    if ( (unsigned int)sub_180062300(a1) == 0 )
      sub_1800636C0(a1, &v220);
    if ( v220 != 1 )
    {
      if ( (unsigned int)sub_180063560(a1, 0, &v229) != 0 )
      {
        v56 = 1105;
        goto LABEL_78;
      }
      v51 = *(void **)(v229 + 64);
      if ( v51 == nullptr )
        goto LABEL_86;
      v52 = sub_1800B00E0(v51, 3u, nullptr);
      if ( v52 == 5001 )
      {
        while ( 1 )
        {
          if ( (unsigned int)sub_180062300(a1) == 0 )
            sub_1800636C0(a1, &v220);
          if ( v220 != 1 )
            break;
          v229 = 0;
          if ( (unsigned int)sub_180063560(a1, 0, &v229) != 0 )
          {
            v56 = 1132;
            goto LABEL_78;
          }
          if ( *(_QWORD *)(v229 + 64) == 0 )
          {
            v52 = 0;
            goto LABEL_66;
          }
          v226 = 0;
          v52 = sub_1800B00E0(*(void **)(v229 + 64), 1u, &v226);
          if ( v52 != 5001 )
            goto LABEL_66;
        }
LABEL_70:
        if ( v52 == 0 )
        {
LABEL_86:
          sub_180062270(a1, v50 + 1);
LABEL_87:
          if ( a13 == 1 )
            sub_18012D7B0(5, a1, v47, a9);
          return 0;
        }
        v53 = v52 - 5001;
        if ( v53 != 0 )
        {
          if ( v53 == 1 )
          {
            sub_180025630(4u, off_1804A6ED8, 1172, (const char *)0xAA);
            v23 = aNoResources_9;
            goto LABEL_178;
          }
LABEL_83:
          sub_180025630(4u, off_1804A6ED8, 1190, (const char *)0xAB);
          v23 = aTrialDataAcces_4;
        }
        else
        {
          sub_180025630(4u, off_1804A6ED8, 1166, (const char *)0x4B);
          v23 = aTrialLicenseDu_6;
        }
        goto LABEL_178;
      }
LABEL_66:
      if ( v220 != 1 || v52 != 0 )
      {
        if ( v52 > 5005 )
        {
          v57 = v52 - 5006;
          if ( v57 != 0 )
          {
            if ( v57 != 4 )
              goto LABEL_83;
            sub_180025630(4u, off_1804A6ED8, 1199, (const char *)0xA9);
            v23 = aTrialDataIncon_4;
          }
          else
          {
            sub_180025630(4u, off_1804A6ED8, 1205, (const char *)0xAC);
            v23 = aTrialDateRestr_5;
          }
        }
        else
        {
          if ( v52 != 5005 )
            goto LABEL_70;
          sub_180025630(4u, off_1804A6ED8, 1179, (const char *)0xAE);
          v23 = aTrialInactive_6;
        }
        goto LABEL_178;
      }
    }
    v13 = v222;
    v16 = (int)v221;
  }
  if ( a12 != 1 )
  {
    sub_180050D30(v26);
    return 3;
  }
  snprintf(Buffer, 0xBu, "%ld", (_DWORD)Block);
  snprintf(v242, 0x14u, "%I64d", v237);
  v59 = v239;
  Buffer[11] = 0;
  v242[20] = 0;
  v60 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( j = 1; j != 0; --j )
    {
      v62 = *(_OWORD *)v60;
      v63 = *((_OWORD *)v60 + 1);
      v59 += 8;
      v60 += 32;
      *(v59 - 8) = v62;
      v64 = *((_OWORD *)v60 - 6);
      *(v59 - 7) = v63;
      v65 = *((_OWORD *)v60 - 5);
      *(v59 - 6) = v64;
      v66 = *((_OWORD *)v60 - 4);
      *(v59 - 5) = v65;
      v67 = *((_OWORD *)v60 - 3);
      *(v59 - 4) = v66;
      v68 = *((_OWORD *)v60 - 2);
      *(v59 - 3) = v67;
      v69 = *((_OWORD *)v60 - 1);
      *(v59 - 2) = v68;
      *(v59 - 1) = v69;
    }
    v70 = *((_OWORD *)v60 + 1);
    v71 = *((_QWORD *)v60 + 12);
    *v59 = *(_OWORD *)v60;
    v72 = *((_OWORD *)v60 + 2);
    v59[1] = v70;
    v73 = *((_OWORD *)v60 + 3);
    v59[2] = v72;
    v74 = *((_OWORD *)v60 + 4);
    v59[3] = v73;
    v75 = *((_OWORD *)v60 + 5);
    v59[4] = v74;
    v59[5] = v75;
    *((_QWORD *)v59 + 12) = v71;
  }
  v76 = sub_180070F40((__int64)v239);
  v77 = v239;
  Block = v76;
  v78 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( k = 1; k != 0; --k )
    {
      v80 = *(_OWORD *)v78;
      v81 = *((_OWORD *)v78 + 1);
      v77 += 8;
      v78 += 32;
      *(v77 - 8) = v80;
      v82 = *((_OWORD *)v78 - 6);
      *(v77 - 7) = v81;
      v83 = *((_OWORD *)v78 - 5);
      *(v77 - 6) = v82;
      v84 = *((_OWORD *)v78 - 4);
      *(v77 - 5) = v83;
      v85 = *((_OWORD *)v78 - 3);
      *(v77 - 4) = v84;
      v86 = *((_OWORD *)v78 - 2);
      *(v77 - 3) = v85;
      v87 = *((_OWORD *)v78 - 1);
      *(v77 - 2) = v86;
      *(v77 - 1) = v87;
    }
    v88 = *((_OWORD *)v78 + 1);
    v89 = *((_QWORD *)v78 + 12);
    *v77 = *(_OWORD *)v78;
    v90 = *((_OWORD *)v78 + 2);
    v77[1] = v88;
    v91 = *((_OWORD *)v78 + 3);
    v77[2] = v90;
    v92 = *((_OWORD *)v78 + 4);
    v77[3] = v91;
    v93 = *((_OWORD *)v78 + 5);
    v77[4] = v92;
    v77[5] = v93;
    *((_QWORD *)v77 + 12) = v89;
  }
  v94 = sub_180070EC0((__int64)v239);
  v95 = v239;
  v221 = v94;
  v96 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( m = 1; m != 0; --m )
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
  v112 = sub_180071030((__int64)v239);
  v113 = v239;
  v222 = v112;
  v114 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( n = 1; n != 0; --n )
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
  v130 = sub_180071070((__int64)v239);
  v131 = v239;
  v132 = v130;
  v133 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( ii = 1; ii != 0; --ii )
    {
      v135 = *(_OWORD *)v133;
      v136 = *((_OWORD *)v133 + 1);
      v131 += 8;
      v133 += 32;
      *(v131 - 8) = v135;
      v137 = *((_OWORD *)v133 - 6);
      *(v131 - 7) = v136;
      v138 = *((_OWORD *)v133 - 5);
      *(v131 - 6) = v137;
      v139 = *((_OWORD *)v133 - 4);
      *(v131 - 5) = v138;
      v140 = *((_OWORD *)v133 - 3);
      *(v131 - 4) = v139;
      v141 = *((_OWORD *)v133 - 2);
      *(v131 - 3) = v140;
      v142 = *((_OWORD *)v133 - 1);
      *(v131 - 2) = v141;
      *(v131 - 1) = v142;
    }
    v143 = *((_OWORD *)v133 + 1);
    v144 = *((_QWORD *)v133 + 12);
    *v131 = *(_OWORD *)v133;
    v145 = *((_OWORD *)v133 + 2);
    v131[1] = v143;
    v146 = *((_OWORD *)v133 + 3);
    v131[2] = v145;
    v147 = *((_OWORD *)v133 + 4);
    v131[3] = v146;
    v148 = *((_OWORD *)v133 + 5);
    v131[4] = v147;
    v131[5] = v148;
    *((_QWORD *)v131 + 12) = v144;
  }
  v149 = sub_180070FF0((__int64)v239);
  v150 = v239;
  v151 = v149;
  v152 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( jj = 1; jj != 0; --jj )
    {
      v154 = *(_OWORD *)v152;
      v155 = *((_OWORD *)v152 + 1);
      v150 += 8;
      v152 += 32;
      *(v150 - 8) = v154;
      v156 = *((_OWORD *)v152 - 6);
      *(v150 - 7) = v155;
      v157 = *((_OWORD *)v152 - 5);
      *(v150 - 6) = v156;
      v158 = *((_OWORD *)v152 - 4);
      *(v150 - 5) = v157;
      v159 = *((_OWORD *)v152 - 3);
      *(v150 - 4) = v158;
      v160 = *((_OWORD *)v152 - 2);
      *(v150 - 3) = v159;
      v161 = *((_OWORD *)v152 - 1);
      *(v150 - 2) = v160;
      *(v150 - 1) = v161;
    }
    v162 = *((_OWORD *)v152 + 1);
    v163 = *((_QWORD *)v152 + 12);
    *v150 = *(_OWORD *)v152;
    v164 = *((_OWORD *)v152 + 2);
    v150[1] = v162;
    v165 = *((_OWORD *)v152 + 3);
    v150[2] = v164;
    v166 = *((_OWORD *)v152 + 4);
    v150[3] = v165;
    v167 = *((_OWORD *)v152 + 5);
    v150[4] = v166;
    v150[5] = v167;
    *((_QWORD *)v150 + 12) = v163;
  }
  v168 = sub_1800710D0((__int64)v239);
  v169 = v239;
  v170 = v168;
  v171 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( kk = 1; kk != 0; --kk )
    {
      v173 = *(_OWORD *)v171;
      v174 = *((_OWORD *)v171 + 1);
      v169 += 8;
      v171 += 32;
      *(v169 - 8) = v173;
      v175 = *((_OWORD *)v171 - 6);
      *(v169 - 7) = v174;
      v176 = *((_OWORD *)v171 - 5);
      *(v169 - 6) = v175;
      v177 = *((_OWORD *)v171 - 4);
      *(v169 - 5) = v176;
      v178 = *((_OWORD *)v171 - 3);
      *(v169 - 4) = v177;
      v179 = *((_OWORD *)v171 - 2);
      *(v169 - 3) = v178;
      v180 = *((_OWORD *)v171 - 1);
      *(v169 - 2) = v179;
      *(v169 - 1) = v180;
    }
    v181 = *((_OWORD *)v171 + 1);
    v182 = *((_QWORD *)v171 + 12);
    *v169 = *(_OWORD *)v171;
    v183 = *((_OWORD *)v171 + 2);
    v169[1] = v181;
    v184 = *((_OWORD *)v171 + 3);
    v169[2] = v183;
    v185 = *((_OWORD *)v171 + 4);
    v169[3] = v184;
    v186 = *((_OWORD *)v171 + 5);
    v169[4] = v185;
    v169[5] = v186;
    *((_QWORD *)v169 + 12) = v182;
  }
  v187 = sub_1800710C0((__int64)v239);
  v188 = v239;
  v189 = v187;
  v190 = v26;
  if ( (((unsigned __int8)v239 | (unsigned __int8)v26) & 0xF) != 0 )
  {
    memmove(v239, v26, 0xE8u);
  }
  else
  {
    for ( mm = 1; mm != 0; --mm )
    {
      v192 = *(_OWORD *)v190;
      v193 = *((_OWORD *)v190 + 1);
      v188 += 8;
      v190 += 32;
      *(v188 - 8) = v192;
      v194 = *((_OWORD *)v190 - 6);
      *(v188 - 7) = v193;
      v195 = *((_OWORD *)v190 - 5);
      *(v188 - 6) = v194;
      v196 = *((_OWORD *)v190 - 4);
      *(v188 - 5) = v195;
      v197 = *((_OWORD *)v190 - 3);
      *(v188 - 4) = v196;
      v198 = *((_OWORD *)v190 - 2);
      *(v188 - 3) = v197;
      v199 = *((_OWORD *)v190 - 1);
      *(v188 - 2) = v198;
      *(v188 - 1) = v199;
    }
    v200 = *((_OWORD *)v190 + 1);
    v201 = *((_QWORD *)v190 + 12);
    *v188 = *(_OWORD *)v190;
    v202 = *((_OWORD *)v190 + 2);
    v188[1] = v200;
    v203 = *((_OWORD *)v190 + 3);
    v188[2] = v202;
    v204 = *((_OWORD *)v190 + 4);
    v188[3] = v203;
    v205 = *((_OWORD *)v190 + 5);
    v188[4] = v204;
    v188[5] = v205;
    *((_QWORD *)v188 + 12) = v201;
  }
  v206 = sub_1800710B0((__int64)v239);
  v207 = sub_18009EF30(v170);
  v208 = sub_18009EF30(v189);
  v209 = sub_18009EF30(v206);
  v210 = v228;
  v211 = v209;
  if ( (int)sub_180024FF0(v228, a854_3) < 0 )
  {
    if ( (int)sub_180024FF0(v210, a810_7) < 0 )
      v212 = sub_180035770(asc_1804A7040, 12, (__int64)Buffer, (__int64)Block);
    else
      v212 = sub_180035770(asc_1804A7034, 13, (__int64)Buffer, (__int64)Block);
  }
  else
  {
    strncpy(Destination, (const char *)v227 + 184, 0x21u);
    v212 = sub_180035770(asc_1804A7024, 14, (__int64)Buffer, (__int64)Block);
  }
  v213 = v212;
  if ( Block != nullptr )
    free(Block);
  if ( v221 != nullptr )
    free(v221);
  if ( v222 != nullptr )
    free(v222);
  if ( v132 != nullptr )
    free(v132);
  if ( v151 != nullptr )
    free(v151);
  if ( v208 != nullptr )
    free(v208);
  if ( v211 != nullptr )
    free(v211);
  if ( v207 != nullptr )
    free(v207);
  if ( v213 == nullptr )
  {
    sub_18002F740(v231, aConstructFaile_7, 7500);
    sub_180050D30(v227);
    return 2;
  }
  if ( !sub_18005D750(a1) )
    sub_18000EBD0(1);
  v214 = sub_180024FF0(v228, a810_13);
  v215 = 0;
  if ( v214 >= 0 )
    v215 = 3;
  if ( v233 == 19 || v233 == 1 )
    v216 = 257;
  else
    v216 = 17;
  v217 = v231;
  v218 = sub_1800BE330(a1, v213, v231, (__int64)v248, v215, &v232, &v230, v240, v216, 0, 1);
  if ( a13 == 1 )
    sub_18002F740(v217 + 31153, v250, 1024);
  sub_18000EBD0(0);
  free(v213);
  sub_180050D30(v227);
  return v218 != 0;
}
