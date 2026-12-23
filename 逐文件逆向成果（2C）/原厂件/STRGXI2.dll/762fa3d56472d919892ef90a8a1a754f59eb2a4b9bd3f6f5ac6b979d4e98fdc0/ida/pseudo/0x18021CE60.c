__int64 __fastcall sub_18021CE60(unsigned int a1, _BYTE *a2, char *a3, int a4, __int64 *a5)
{
  int v5; // ebx
  unsigned int v9; // r13d
  _BYTE *v10; // rcx
  void *v11; // rax
  __int64 v12; // rbx
  int v14; // ecx
  char *v15; // rdx
  int v16; // ecx
  char *v17; // rdx
  int v18; // edx
  char *v19; // r8
  const char *v20; // rax
  char *v21; // rbx
  __int64 v22; // rbx
  int v23; // edi
  int v24; // r12d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  unsigned int v32; // ecx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // edi
  int v40; // eax
  BOOL v41; // eax
  int v42; // eax
  BOOL v43; // eax
  BOOL v44; // eax
  int v45; // eax
  int v46; // eax
  BOOL v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  BOOL v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // edi
  int v77; // eax
  int v78; // edi
  int v79; // edi
  int v80; // eax
  int v81; // eax
  int v82; // esi
  char *v83; // rdi
  int v84; // eax
  int v85; // eax
  int v86; // esi
  char *v87; // rdi
  int v88; // eax
  int v89; // esi
  _DWORD *v90; // rdi
  int v91; // eax
  int v92; // eax
  int v93; // eax
  int v94; // eax
  int v95; // eax
  BOOL v96; // ecx
  int v97; // edi
  int v98; // eax
  int v99; // eax
  int v100; // eax
  int v101; // eax
  int v102; // eax
  int v103; // eax
  int v104; // eax
  BOOL v105; // ecx
  int v106; // edi
  int v107; // eax
  int v108; // eax
  int v109; // eax
  int v110; // eax
  int v111; // eax
  int v112; // edi
  int v113; // eax
  int v114; // eax
  int v115; // r14d
  int v116; // eax
  int v117; // eax
  int v118; // eax
  int v119; // esi
  unsigned int *v120; // rdi
  int v121; // eax
  unsigned int v122; // eax
  int v123; // esi
  unsigned int *v124; // rdi
  int v125; // eax
  unsigned int v126; // eax
  int v127; // eax
  int v128; // esi
  unsigned int *v129; // rdi
  int v130; // eax
  unsigned int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  int v136; // eax
  int v137; // eax
  int v138; // eax
  int v139; // edi
  unsigned int *v140; // rsi
  int v141; // eax
  unsigned int v142; // eax
  unsigned __int8 v143; // al
  int v144; // edx
  char *v145; // r9
  char *v146; // rcx
  bool v147; // zf
  __int64 v148; // r8
  char v149; // al
  __int64 v150; // rax
  char *v151; // rcx
  __int64 v152; // rdx
  char v153; // al
  int v154; // r15d
  int v155; // eax
  signed int v156; // eax
  int v157; // r14d
  size_t v158; // rcx
  _DWORD *v159; // rsi
  _BYTE *v160; // r13
  size_t v161; // r12
  _BYTE *v162; // rdi
  char *v163; // rdi
  char *v164; // rcx
  char v165; // al
  _DWORD *v166; // rax
  int v167; // ecx
  int v168; // eax
  int v169; // r14d
  __int64 v170; // r13
  size_t v171; // rcx
  _BYTE *v172; // rsi
  size_t v173; // r12
  int v174; // ecx
  char *v175; // rcx
  char v176; // al
  char *v177; // rcx
  char v178; // al
  unsigned int v179; // eax
  unsigned int v180; // r14d
  int v181; // esi
  size_t v182; // r12
  _BYTE *v183; // r13
  int v184; // esi
  char *v185; // r14
  char *v186; // rdi
  int v187; // edi
  char *v188; // rsi
  __int64 v189; // r14
  int v190; // r13d
  _BYTE *v191; // r12
  unsigned __int64 v192; // rcx
  _BYTE *v193; // r14
  int v194; // esi
  char *v195; // rdi
  int v196; // esi
  char *v197; // rcx
  char v198; // al
  char *v199; // rcx
  char v200; // al
  int v201; // r14d
  int *v202; // r13
  _BYTE *v203; // r12
  size_t v204; // rsi
  size_t v205; // rsi
  int v206; // eax
  size_t v207; // rsi
  _BYTE *v208; // rcx
  int v209; // eax
  size_t v210; // rsi
  int v211; // esi
  _BYTE *v212; // rcx
  int *v213; // r13
  int v214; // edi
  int i; // esi
  __int64 v216; // rdi
  char *v217; // rcx
  __int64 v218; // rdi
  char v219; // al
  __int64 *v220; // rax
  int v221; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v222; // [rsp+34h] [rbp-CCh]
  _DWORD v223[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v224; // [rsp+40h] [rbp-C0h]
  __int64 v225; // [rsp+48h] [rbp-B8h]
  int v226; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v227; // [rsp+58h] [rbp-A8h]
  int v228; // [rsp+60h] [rbp-A0h]
  char *v229; // [rsp+68h] [rbp-98h]
  void *Block; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v231; // [rsp+78h] [rbp-88h]
  _BYTE v232[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v233[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v234[48]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v235[12]; // [rsp+F0h] [rbp-10h] BYREF
  char v236[32]; // [rsp+120h] [rbp+20h] BYREF
  char v237[112]; // [rsp+140h] [rbp+40h] BYREF
  char v238[9007]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v239; // [rsp+24DFh] [rbp+23DFh] BYREF
  char Destination[4512]; // [rsp+24E0h] [rbp+23E0h] BYREF
  char Source[5200]; // [rsp+3680h] [rbp+3580h] BYREF
  char v242[4512]; // [rsp+4AD0h] [rbp+49D0h] BYREF

  v5 = 0;
  v9 = a1;
  v222 = a1;
  v231 = a5;
  v228 = 0;
  v226 = 0;
  LODWORD(v229) = 0;
  LODWORD(v225) = 0;
  LODWORD(v227) = 0;
  Block = nullptr;
  if ( a5 == nullptr )
    return 1;
  *a5 = 0;
  sub_1801ABD60(a2);
  if ( *a2 != 0 )
  {
    v10 = a2;
    do
    {
      if ( *v10 == (_BYTE)word_1804E83B0 )
        break;
      ++v10;
      ++v5;
    }
    while ( *v10 != 0 );
  }
  a2[v5] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, a2, a4 - 1);
  }
  if ( (unsigned int)sub_1801AC080(a2) != 0
    || (unsigned int)sub_180228890(v9, (_DWORD)a2, (_DWORD)a3, a4, (__int64)&Block) != 0 )
  {
    v14 = 0;
    v15 = v238;
    do
    {
      ++v14;
      *v15++ = 49;
    }
    while ( (unsigned __int64)v14 < 0x2328 );
    v16 = 0;
    v17 = v242;
    do
    {
      ++v16;
      *v17++ = 49;
    }
    while ( (unsigned __int64)v16 < 0x1194 );
    v18 = 0;
    v19 = Destination;
    do
    {
      ++v18;
      *v19++ = 49;
    }
    while ( (unsigned __int64)v18 < 0x1194 );
    sub_180219610(0);
    v238[0] = byte_180562FD0;
    v242[0] = byte_180562FD1;
    Destination[0] = byte_180562FD2;
    if ( (unsigned int)sub_180108680(a2, Source, 5200) != 0 )
      return 79;
    sub_1801ABD60(Source);
    if ( a3 != nullptr )
    {
      *a3 = 0;
      strncat(a3, Source, a4 - 1);
    }
    v223[0] = 0;
    v221 = 0;
    sub_1801AC100(Source);
    sub_1801AC0C0(Source);
    if ( (unsigned int)sub_18021F1F0(Source, v223, &v221) != 0 || v223[0] < 0 )
      return 1;
    if ( v223[0] <= 9 )
    {
      v20 = (const char *)sub_18021EDD0(&Source[v221]);
      v21 = (char *)v20;
      if ( v20 == nullptr )
        return 1;
      strncpy(Destination, v20, 0x1193u);
      Destination[4499] = 0;
      free(v21);
    }
    else if ( v223[0] > 17 || (unsigned int)sub_18021EC20(&Source[v221], Destination, 4500) != 0 )
    {
      return 1;
    }
    v22 = (__int64)sub_18019E280(0x18E8u);
    if ( v22 == 0 )
      goto LABEL_12;
    sub_18021A230(Destination, v238);
    sub_180219DB0(v238, v238, 34);
    sub_180219490(v238, 1);
    v23 = sub_1802192A0();
    v24 = sub_180219490(v238, 3);
    v221 = v24;
    *(_DWORD *)(v22 + 4756) = v24;
    if ( sub_180218B40(v9, (_DWORD *)v22) )
    {
      v25 = sub_1802180E0(v24);
      v24 += sub_180219490(v238, v25);
      v221 = v24;
      *(_DWORD *)(v22 + 4756) = v24;
    }
    if ( v24 <= v23 && (v24 <= 9 || v24 == v223[0]) )
    {
      sub_180217320(v9, v22);
      v26 = sub_180217890(v24);
      *(_DWORD *)(v22 + 4752) = sub_180219490(v238, v26);
      *(_DWORD *)v22 = sub_180219490(v238, 1);
      LOBYTE(v27) = sub_180218C10(v9, (_DWORD *)v22);
      if ( v27 != 0 )
      {
        v28 = sub_1802181F0(v24);
        *(_DWORD *)(v22 + 4776) = sub_180219490(v238, v28);
        if ( sub_180216CC0(v9, (_DWORD *)v22) )
        {
          v29 = sub_180218210(v24);
          *(_DWORD *)(v22 + 4780) = sub_180219490(v238, v29);
          v30 = sub_180218230(v24);
          v31 = sub_180219490(v238, v30);
          v32 = *(_DWORD *)(v22 + 4756);
          *(_DWORD *)(v22 + 4784) = v31;
          v33 = sub_180218230(v32);
          if ( *(_DWORD *)(v22 + 4784) == (unsigned int)sub_180219300(v33) )
            *(_DWORD *)(v22 + 4784) = -1;
          else
            *(_DWORD *)(v22 + 4784) *= (unsigned int)sub_18018B150(10, *(unsigned int *)(v22 + 4780));
        }
      }
      if ( sub_180216420(v9, v22) )
      {
        v34 = sub_180219490(v238, 1);
        *(_DWORD *)(v22 + 4708) = v34;
        if ( v34 == 1 )
        {
          if ( *(_DWORD *)v22 != 0 )
            v35 = sub_1802179B0(v24);
          else
            v35 = sub_180217950(v24);
          *(_DWORD *)(v22 + 4712) = sub_180219490(v238, v35);
        }
      }
      else
      {
        *(_DWORD *)(v22 + 4708) = 0;
      }
      if ( sub_180216CF0(v9, v22) || sub_180216D60(v9, v22) || sub_180216D80(v9, (_DWORD *)v22) )
      {
        v36 = sub_180218440(v24);
        *(_DWORD *)(v22 + 136) = sub_180219490(v238, v36);
      }
      LOBYTE(v37) = sub_180216460(v9, v22);
      if ( v37 != 0 )
      {
        v38 = sub_180218100();
        *(_DWORD *)(v22 + 4) = sub_180219490(v238, v38);
      }
      if ( sub_180218B00(v9, (_DWORD *)v22) )
        *(_DWORD *)(v22 + 4760) = sub_180219490(v238, 1);
      if ( sub_180216790(v9, v22) )
        *(_DWORD *)(v22 + 8) = sub_180219490(v238, 2);
      if ( *(int *)(v22 + 4756) <= 4 && sub_180216760(v9, v22) )
      {
        if ( (unsigned int)sub_180219490(v238, 1) != 0 )
        {
          v39 = 2;
        }
        else
        {
          v39 = 1;
          if ( (unsigned int)sub_1801EF2B0(aLsUseCustomHos_4, v237, 100) == 0 )
            v39 = 256;
        }
        LOBYTE(v40) = sub_1802167D0(v9, v22);
        if ( v40 != 0 )
          *(_DWORD *)(v22 + 20) = v39;
        if ( sub_1802167F0(v9, v22) )
        {
          *(_DWORD *)(v22 + 108) = v39;
          *(_DWORD *)(v22 + 112) = v39;
          *(_DWORD *)(v22 + 116) = v39;
          *(_DWORD *)(v22 + 120) = v39;
          *(_DWORD *)(v22 + 124) = v39;
          *(_DWORD *)(v22 + 128) = v39;
          *(_DWORD *)(v22 + 132) = v39;
        }
      }
      if ( sub_180218B80(v9, (_DWORD *)v22) )
      {
        v41 = sub_180218040(v24);
        *(_DWORD *)(v22 + 4748) = sub_180219490(v238, v41);
      }
      if ( sub_180218BE0(v9, (_DWORD *)v22) )
      {
        v42 = sub_180218020(v24);
        *(_DWORD *)(v22 + 4724) = sub_180219490(v238, v42);
      }
      if ( (unsigned int)sub_180216520(v9, (int *)v22) != 0 )
      {
        v43 = sub_180218080(v24);
        *(_DWORD *)(v22 + 4728) = sub_180219490(v238, v43);
      }
      if ( sub_180216590(v9, (_DWORD *)v22) )
      {
        v44 = sub_180218060(v24);
        *(_DWORD *)(v22 + 4732) = sub_180219490(v238, v44);
      }
      if ( sub_1802167A0(v9, (_DWORD *)v22) && *(_DWORD *)(v22 + 4728) == 1 )
      {
        v45 = sub_180217C40(v24);
        *(_DWORD *)(v22 + 1200) = sub_180219490(v238, v45);
      }
      if ( sub_1802166E0(v9, (_DWORD *)v22) )
      {
        v46 = sub_1802180A0(v24);
        *(_DWORD *)(v22 + 4744) = sub_180219490(v238, v46);
      }
      if ( (unsigned int)sub_1802165D0(v9, (int *)v22) != 0 || *(_DWORD *)(v22 + 136) == 2 )
      {
        v47 = sub_1802180C0(v24);
        *(_DWORD *)(v22 + 4736) = sub_180219490(v238, v47);
        LOBYTE(v48) = sub_180216640(v9, v22);
        if ( v48 != 0 || *(_DWORD *)(v22 + 136) == 2 )
        {
          if ( *(_DWORD *)v22 != 0 )
          {
            v51 = sub_180218250(v24);
            *(_DWORD *)(v22 + 4740) = sub_180219490(v238, v51);
            v50 = sub_180218250(v24);
          }
          else
          {
            v49 = sub_180218270(v24);
            *(_DWORD *)(v22 + 4740) = sub_180219490(v238, v49);
            v50 = sub_180218270(v24);
          }
          if ( *(_DWORD *)(v22 + 4740) == (unsigned int)sub_180219300(v50) )
            *(_DWORD *)(v22 + 4740) = 0;
        }
      }
      if ( sub_180216DC0(v9, (_DWORD *)v22) )
      {
        v52 = sub_180218350(v24);
        *(_DWORD *)(v22 + 4788) = sub_180219490(v238, v52);
        LOBYTE(v53) = sub_180216E10(v9, v22);
        if ( v53 != 0 )
        {
          v54 = sub_180218310(v24);
          *(_DWORD *)(v22 + 4792) = sub_180219490(v238, v54);
          v55 = sub_180218330(v24);
          *(_DWORD *)(v22 + 4796) = sub_180219490(v238, v55);
        }
      }
      if ( sub_180216670(v9, (_DWORD *)v22) )
      {
        v56 = sub_180218290(v24);
        *(_DWORD *)(v22 + 4816) = sub_180219490(v238, v56);
        LOBYTE(v57) = sub_1802166B0(v9, v22);
        if ( v57 != 0 )
        {
          v58 = sub_180217C70(v24);
          *(_DWORD *)(v22 + 4820) = sub_180219490(v238, v58);
          v59 = sub_180217C70(v24);
          *(_DWORD *)(v22 + 4824) = sub_180219490(v238, v59);
          v60 = sub_1802182B0(v24);
          *(_DWORD *)(v22 + 4828) = sub_180219490(v238, v60);
        }
      }
      if ( sub_180216A50(v9, (_DWORD *)v22) )
        *(_DWORD *)(v22 + 16) = sub_180219490(v238, 3);
      else
        *(_DWORD *)(v22 + 16) = 0;
      if ( (unsigned int)sub_180216A90(v9, (_DWORD *)v22) != 0 )
      {
        if ( *(_DWORD *)v22 != 0 )
        {
          v63 = sub_180217D10(v24);
          *(_DWORD *)(v22 + 2448) = sub_180219490(v238, v63);
          v62 = sub_180217D10(v24);
        }
        else
        {
          v61 = sub_180217CF0(v24);
          *(_DWORD *)(v22 + 2448) = sub_180219490(v238, v61);
          v62 = sub_180217CF0(v24);
        }
        if ( *(_DWORD *)(v22 + 2448) == (unsigned int)sub_180219300(v62) )
          *(_DWORD *)(v22 + 2448) = 2097150;
      }
      if ( sub_180216AE0(v9, (_DWORD *)v22) )
        *(_DWORD *)(v22 + 12) = sub_180219490(v238, 2);
      else
        *(_DWORD *)(v22 + 12) = *(_DWORD *)(v22 + 4776) == 0 && *(_DWORD *)(v22 + 136) != 2;
      if ( (unsigned int)sub_180216BE0(v9, (_DWORD *)v22) != 0 )
        *(_DWORD *)(v22 + 144) = sub_180219490(v238, 1);
      if ( sub_1802168A0(v9, (_DWORD *)v22) )
      {
        if ( *(_DWORD *)v22 != 0 )
        {
          v66 = sub_180217D50(v24);
          *(_DWORD *)(v22 + 1704) = sub_180219490(v238, v66);
          v65 = sub_180217D50(v24);
        }
        else
        {
          v64 = sub_180217D30(v24);
          *(_DWORD *)(v22 + 1704) = sub_180219490(v238, v64);
          v65 = sub_180217D30(v24);
        }
        if ( *(_DWORD *)(v22 + 1704) == (unsigned int)sub_180219300(v65) )
          *(_DWORD *)(v22 + 1704) = 2097150;
      }
      if ( (unsigned int)sub_1802168F0(v9, (_DWORD *)v22) != 0 )
      {
        v67 = sub_180217DC0(v24);
        *(_DWORD *)(v22 + 1956) = sub_180219490(v238, v67);
        v68 = sub_180217DC0(v24);
        if ( *(_DWORD *)(v22 + 1956) == (unsigned int)sub_180219300(v68) )
          *(_DWORD *)(v22 + 1956) = 2097150;
      }
      if ( sub_180216FD0(v9, (_DWORD *)v22) )
      {
        v69 = sub_180218460(v24);
        *(_DWORD *)(v22 + 4800) = sub_180219490(v238, v69);
        LOBYTE(v70) = sub_180217030(v9, v22);
        if ( v70 != 0 )
        {
          v71 = sub_180218480(v24);
          *(_DWORD *)(v22 + 4804) = sub_180219490(v238, v71);
          v72 = sub_1802184A0(v24);
          *(_DWORD *)(v22 + 4808) = sub_180219490(v238, v72);
          v73 = sub_1802184A0(v24);
          if ( *(_DWORD *)(v22 + 4808) == (unsigned int)sub_180219300(v73) )
            *(_DWORD *)(v22 + 4808) = 2097150;
          *(_DWORD *)(v22 + 4812) = sub_180219490(v238, 1);
        }
      }
      if ( sub_1802169B0(v9, v22) )
      {
        LOBYTE(v74) = sub_180216990(v9, v22);
        if ( v74 != 0 )
          *(_DWORD *)(v22 + 2452) = sub_180219490(v238, 2);
        if ( *(_DWORD *)v22 != 0 )
          v75 = sub_180217E50(v24);
        else
          v75 = sub_180217E40();
        v76 = sub_180219490(v238, v75);
        *(_DWORD *)(v22 + 2456) = sub_180217E10(v24, *(_DWORD *)(v22 + 2452)) * v76;
      }
      if ( sub_180216B50(v9, (_DWORD *)v22) )
      {
        if ( sub_180216B90(v9, (_DWORD *)v22) )
          *(_DWORD *)(v22 + 2460) = sub_180219490(v238, 2);
        if ( *(_DWORD *)v22 != 0 )
          v77 = sub_180217EB0(v24);
        else
          v77 = sub_180217EA0();
        v78 = sub_180219490(v238, v77);
        v79 = sub_180217E70(v24, *(_DWORD *)(v22 + 2460)) * v78;
        *(_DWORD *)(v22 + 2464) = v79;
        if ( v24 > 0 )
          *(_DWORD *)(v22 + 2464) = 60 * v79;
      }
      if ( sub_1802167F0(v9, v22) )
      {
        v80 = sub_180217C60(v24);
        *(_DWORD *)(v22 + 1580) = sub_180219490(v238, v80);
      }
      if ( *(int *)(v22 + 4756) >= 5 )
      {
        LOBYTE(v81) = sub_1802167D0(v9, v22);
        if ( v81 != 0 )
        {
          v82 = 0;
          if ( *(int *)(v22 + 1200) > 0 )
          {
            v83 = (char *)(v22 + 64);
            do
            {
              v84 = sub_180217C70(*(_DWORD *)(v22 + 4756));
              *((_DWORD *)v83 - 11) = sub_180219490(v238, v84);
              v85 = sub_180217C70(*(_DWORD *)(v22 + 4756));
              ++v82;
              v83 += 4;
              *((_DWORD *)v83 - 1) = sub_180219490(v238, v85);
            }
            while ( v82 < *(_DWORD *)(v22 + 1200) );
          }
        }
        if ( sub_1802167F0(v9, v22) )
        {
          v86 = 0;
          if ( *(int *)(v22 + 1580) > 0 )
          {
            v87 = (char *)(v22 + 108);
            do
            {
              v88 = sub_180217C70(*(_DWORD *)(v22 + 4756));
              ++v86;
              v87 += 4;
              *((_DWORD *)v87 - 1) = sub_180219490(v238, v88);
            }
            while ( v86 < *(_DWORD *)(v22 + 1580) );
          }
        }
      }
      if ( sub_180216820(v9, (_DWORD *)v22) )
      {
        v89 = 0;
        if ( *(int *)(v22 + 1580) > 0 )
        {
          v90 = (_DWORD *)(v22 + 1960);
          do
          {
            v91 = sub_180217CC0(v24);
            *v90 = sub_180219490(v238, v91);
            v92 = sub_180217CC0(v24);
            if ( *v90 == (unsigned int)sub_180219300(v92) )
              *v90 = 2097150;
            ++v89;
            ++v90;
          }
          while ( v89 < *(_DWORD *)(v22 + 1580) );
        }
      }
      if ( sub_1802169C0(v9, (_DWORD *)v22) )
      {
        *(_DWORD *)(v22 + 1180) = sub_180219490(v238, 4);
        if ( *(_DWORD *)v22 != 0 )
        {
          v98 = sub_180217F30(v24);
          *(_DWORD *)(v22 + 1184) = sub_180219490(v238, v98);
          v99 = sub_180217F30(v24);
          v97 = sub_180219300(v99);
          v100 = sub_180219490(v238, 5);
          *(_DWORD *)(v22 + 1176) = v100;
          v96 = v100 == 31;
        }
        else
        {
          v93 = sub_180217ED0(v24);
          *(_DWORD *)(v22 + 1184) = sub_180219490(v238, v93);
          v94 = sub_180217ED0(v24);
          v95 = sub_180219300(v94);
          v96 = true;
          v97 = v95;
        }
        if ( *(_DWORD *)(v22 + 1184) == v97 && *(_DWORD *)(v22 + 1180) == 11 && v96 )
          *(_DWORD *)(v22 + 1184) = 2500;
        else
          *(_DWORD *)(v22 + 1184) += sub_1802177A0(*(_DWORD *)(v22 + 4756));
      }
      LOBYTE(v101) = sub_180216A10(v9, v22);
      if ( v101 != 0 )
      {
        *(_DWORD *)(v22 + 1192) = sub_180219490(v238, 4);
        if ( *(_DWORD *)v22 != 0 )
        {
          v107 = sub_180217FB0(v24);
          *(_DWORD *)(v22 + 1196) = sub_180219490(v238, v107);
          v108 = sub_180217FB0(v24);
          v106 = sub_180219300(v108);
          v109 = sub_180219490(v238, 5);
          *(_DWORD *)(v22 + 1188) = v109;
          v105 = v109 == 31;
        }
        else
        {
          v102 = sub_180217F90(v24);
          *(_DWORD *)(v22 + 1196) = sub_180219490(v238, v102);
          v103 = sub_180217F90(v24);
          v104 = sub_180219300(v103);
          v105 = true;
          v106 = v104;
        }
        if ( *(_DWORD *)(v22 + 1196) == v106 && *(_DWORD *)(v22 + 1192) == 11 && v105 )
          *(_DWORD *)(v22 + 1196) = 2500;
        else
          *(_DWORD *)(v22 + 1196) += sub_1802177A0(*(_DWORD *)(v22 + 4756));
      }
      if ( sub_180216950(v9, (_DWORD *)v22) )
      {
        v110 = sub_180217CE0();
        v111 = sub_180219490(v238, v110);
        v112 = 0;
        *(_DWORD *)(v22 + 1988) = v111;
        while ( v112 < *(_DWORD *)(v22 + 1988) )
          sub_180219630(v238, 65LL * v112++ + v22 + 1992);
      }
      if ( v24 <= 5 )
      {
        v115 = 0;
      }
      else if ( v24 >= 7 )
      {
        v115 = 0;
        LOBYTE(v118) = sub_1802167D0(v9, v22);
        if ( v118 != 0 )
        {
          v119 = 0;
          if ( *(int *)(v22 + 1200) > 0 )
          {
            v120 = (unsigned int *)v234;
            do
            {
              v121 = *(_DWORD *)v22 != 0 ? sub_180218180(v24) : sub_180218110(v24);
              v122 = sub_180219490(v238, v121);
              *v120 = v122++;
              *v120 = v122;
              if ( v122 > 0x10 )
                goto LABEL_218;
              ++v119;
              ++v120;
            }
            while ( v119 < *(_DWORD *)(v22 + 1200) );
          }
          v123 = 0;
          if ( *(int *)(v22 + 1200) > 0 )
          {
            v124 = v235;
            do
            {
              if ( *(_DWORD *)(v22 + 64) != 0 )
              {
                if ( *(_DWORD *)v22 != 0 )
                  v125 = sub_180218180(v24);
                else
                  v125 = sub_180218110(v24);
                v126 = sub_180219490(v238, v125);
                *v124 = v126++;
                *v124 = v126;
                if ( v126 > 0x10 )
                  goto LABEL_218;
              }
              else
              {
                *v124 = 0;
              }
              ++v123;
              ++v124;
            }
            while ( v123 < *(_DWORD *)(v22 + 1200) );
          }
        }
        if ( sub_1802167F0(v9, v22) )
        {
          v127 = *(_DWORD *)(v22 + 1580);
          if ( v127 != 0 )
          {
            v128 = 0;
            if ( v127 > 0 )
            {
              v129 = (unsigned int *)v232;
              do
              {
                v130 = *(_DWORD *)v22 != 0 ? sub_180218180(v24) : sub_180218110(v24);
                v131 = sub_180219490(v238, v130);
                *v129 = v131++;
                *v129 = v131;
                if ( v131 > 0x10 )
                  goto LABEL_218;
                ++v128;
                ++v129;
              }
              while ( v128 < *(_DWORD *)(v22 + 1580) );
            }
          }
        }
      }
      else
      {
        LOBYTE(v113) = sub_1802167D0(v9, v22);
        if ( v113 != 0 )
        {
          if ( *(_DWORD *)v22 != 0 )
            v114 = sub_180218000(v24);
          else
            v114 = sub_180217FD0(v24);
          v115 = sub_180219490(v238, v114);
          if ( *(_DWORD *)(v22 + 64) != 0 )
          {
            if ( *(_DWORD *)v22 != 0 )
              v116 = sub_180218000(v24);
            else
              v116 = sub_180217FD0(v24);
            LODWORD(v225) = sub_180219490(v238, v116);
          }
        }
        else
        {
          v115 = 0;
        }
        if ( sub_1802167F0(v9, v22) && *(_DWORD *)(v22 + 1580) != 0 )
        {
          if ( *(_DWORD *)v22 != 0 )
            v117 = sub_180218000(v24);
          else
            v117 = sub_180217FD0(v24);
          LODWORD(v227) = sub_180219490(v238, v117);
        }
      }
      if ( !sub_180216730(v9, v22)
        || (*(_DWORD *)v22 != 0 ? (v132 = sub_180217A80(v24)) : (v132 = sub_180217A10(v24)),
            (unsigned int)(v228 = sub_180219490(v238, v132)) <= 0x200) )
      {
        LOBYTE(v133) = sub_180216740(v9, (_DWORD *)v22);
        if ( v133 == 0
          || (*(_DWORD *)v22 != 0 ? (v134 = sub_180217AF0(v24)) : (v134 = sub_180217AE0()),
              (unsigned int)(v226 = sub_180219490(v238, v134)) <= 0x200) )
        {
          LOBYTE(v135) = sub_1802163D0(v9, (_DWORD *)v22);
          if ( v135 == 0
            || (*(_DWORD *)v22 != 0 ? (v136 = sub_180217B20(v24)) : (v136 = sub_180217B10()),
                LODWORD(v229) = sub_180219490(v238, v136),
                (unsigned int)v229 <= 0x1FF) )
          {
            if ( sub_180216880(v9, (_DWORD *)v22) )
            {
              v137 = sub_180217910(v24);
              v138 = sub_180219490(v238, v137);
              v139 = 0;
              *(_DWORD *)(v22 + 2468) = v138;
              if ( v138 > 0 )
              {
                v140 = (unsigned int *)v233;
                do
                {
                  v141 = sub_180217930(v24);
                  v142 = sub_180219490(v238, v141);
                  *v140 = v142;
                  if ( v142 > 0xF )
                    goto LABEL_218;
                  ++v139;
                  ++v140;
                }
                while ( v139 < *(_DWORD *)(v22 + 2468) );
              }
            }
            v143 = sub_1802197A0(0, 34);
            v144 = 0;
            LOWORD(v223[0]) = v143;
            Destination[0] = byte_180562FD3;
            if ( v238[0] == 48 )
            {
              v145 = v238;
              do
              {
                v146 = &v239;
                do
                  v147 = *++v146 == 0;
                while ( !v147 );
                v148 = 0;
                do
                {
                  v149 = *((_BYTE *)v223 + v148++);
                  v146[v148 - 1] = v149;
                }
                while ( v149 != 0 );
                ++v145;
                ++v144;
              }
              while ( *v145 == 48 );
              if ( v144 != 0 )
                sub_180219490(v238, v144);
            }
            if ( (unsigned int)sub_180219620() == 0 )
            {
              v150 = -1;
              do
                ++v150;
              while ( v238[v150] != 0 );
              if ( v150 != 0 )
              {
                sub_180219CD0(v238, v238, 34);
                sub_18021A3F0(v238, v242);
              }
              v151 = &v239;
              do
                v147 = *++v151 == 0;
              while ( !v147 );
              v152 = 0;
              do
              {
                v153 = v242[v152++];
                v151[v152 - 1] = v153;
              }
              while ( v153 != 0 );
              v154 = 0;
              LOBYTE(v155) = sub_1802167D0(v9, v22);
              if ( v24 >= 7 )
              {
                if ( v155 != 0 )
                {
                  v190 = 0;
                  if ( *(int *)(v22 + 1200) > 0 )
                  {
                    v191 = (_BYTE *)(v22 + 1391);
                    v192 = 0;
                    v227 = 0;
                    v225 = v22 - (_QWORD)v234 + 64;
                    do
                    {
                      *(v191 - 187) = byte_180562FD8;
                      v193 = &v234[v192];
                      v194 = *(_DWORD *)&v234[v192];
                      v224 = (char *)(v22 + 17LL * v190);
                      strncat(v224 + 1204, &Destination[v154], v194);
                      sub_1801AC050((_BYTE *)(v22 + 17LL * v190 + 1204), 79, 48);
                      sub_1801AC050((_BYTE *)(v22 + 17LL * v190 + 1204), 73, 49);
                      v154 += v194;
                      if ( *(_DWORD *)&v193[v225] != 0 )
                      {
                        v195 = v224;
                        *v191 = byte_180562FD9;
                        v195 += 1391;
                        v196 = v235[v227 / 4];
                        strncat(v195, &Destination[v154], v196);
                        sub_1801AC050(v195, 79, 48);
                        sub_1801AC050(v195, 73, 49);
                        v154 += v196;
                      }
                      ++v190;
                      v191 += 17;
                      v192 = v227 + 4;
                      v227 += 4LL;
                    }
                    while ( v190 < *(_DWORD *)(v22 + 1200) );
                    v24 = v221;
                  }
                  v9 = v222;
                }
                if ( sub_1802167F0(v9, v22) )
                {
                  if ( *(_DWORD *)(v22 + 8) != 1 || *(_DWORD *)(v22 + 1580) != 0 )
                  {
                    v201 = 0;
                    if ( *(int *)(v22 + 1580) > 0 )
                    {
                      v202 = (int *)v232;
                      v203 = (_BYTE *)(v22 + 1584);
                      do
                      {
                        v204 = *v202;
                        *v203 = byte_180562FDA;
                        strncat((char *)(17LL * v201 + v22 + 1584), &Destination[v154], v204);
                        sub_1801AC050((_BYTE *)(17LL * v201 + v22 + 1584), 79, 48);
                        sub_1801AC050((_BYTE *)(17LL * v201++ + v22 + 1584), 73, 49);
                        v154 += v204;
                        v203 += 17;
                        ++v202;
                      }
                      while ( v201 < *(_DWORD *)(v22 + 1580) );
                      v24 = v221;
LABEL_352:
                      v9 = v222;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(v22 + 1580) = 1;
                    v197 = (char *)(v22 + 1204);
                    *(_DWORD *)(v22 + 108) = *(_DWORD *)(v22 + 20);
                    do
                    {
                      v198 = *v197++;
                      v197[379] = v198;
                    }
                    while ( v198 != 0 );
                    if ( *(_DWORD *)(v22 + 64) != 0 )
                    {
                      ++*(_DWORD *)(v22 + 1580);
                      v199 = (char *)(v22 + 1391);
                      *(_DWORD *)(v22 + 112) = *(_DWORD *)(v22 + 64);
                      do
                      {
                        v200 = *v199++;
                        v199[209] = v200;
                      }
                      while ( v200 != 0 );
                    }
                  }
                }
LABEL_353:
                if ( sub_180216730(v9, v22) )
                {
                  v205 = v228;
                  *(_BYTE *)(v22 + 148) = byte_180562FDB;
                  strncat((char *)(v22 + 148), &Destination[v154], v205);
                  v154 += v205;
                  if ( v24 >= 2 )
                    sub_180219AA0((_BYTE *)(v22 + 148), (char *)(v22 + 148));
                }
                LOBYTE(v206) = sub_180216740(v9, (_DWORD *)v22);
                if ( v206 != 0 )
                {
                  v207 = v226;
                  *(_BYTE *)(v22 + 661) = byte_180562FDC;
                  strncat((char *)(v22 + 661), &Destination[v154], v207);
                  v154 += v207;
                  v208 = (_BYTE *)(v22 + 661);
                  if ( v24 < 2 )
                  {
                    sub_1801AC050(v208, 79, 48);
                    sub_1801AC050((_BYTE *)(v22 + 661), 73, 49);
                    sub_1801AC050((_BYTE *)(v22 + 661), 76, 46);
                  }
                  else
                  {
                    sub_180219AA0(v208, (char *)(v22 + 661));
                  }
                }
                LOBYTE(v209) = sub_1802163D0(v9, (_DWORD *)v22);
                if ( v209 != 0 )
                {
                  v210 = (int)v229;
                  *(_BYTE *)(v22 + 2591) = byte_180562FDD;
                  strncat((char *)(v22 + 2591), &Destination[v154], v210);
                  v154 += v210;
                  if ( v24 < 2 )
                  {
                    if ( v24 > 0 )
                    {
                      sub_1801AC050((_BYTE *)(v22 + 2591), 79, 48);
                      sub_1801AC050((_BYTE *)(v22 + 2591), 73, 49);
                    }
                  }
                  else
                  {
                    sub_180219AA0((_BYTE *)(v22 + 2591), (char *)(v22 + 2591));
                  }
                }
                if ( sub_180216880(v9, (_DWORD *)v22) )
                {
                  v211 = 0;
                  if ( *(int *)(v22 + 2468) > 0 )
                  {
                    v212 = (_BYTE *)(v22 + 2472);
                    v213 = (int *)v233;
                    v229 = (char *)(v22 + 2472);
                    do
                    {
                      v214 = *v213;
                      *v212 = byte_180562FDE;
                      strncat((char *)(17LL * v211 + v22 + 2472), &Destination[v154], v214 + 1);
                      v154 += v214 + 1;
                      if ( v24 >= 2 )
                        sub_180219AA0((_BYTE *)(17LL * v211 + v22 + 2472), (char *)(17LL * v211 + v22 + 2472));
                      ++v211;
                      ++v213;
                      v212 = v229 + 17;
                      v229 += 17;
                    }
                    while ( v211 < *(_DWORD *)(v22 + 2468) );
                  }
                }
                if ( Destination[v154] == 0 )
                {
                  for ( i = 0; i < *(_DWORD *)(v22 + 1988); ++i )
                  {
                    v216 = 65LL * i;
                    sub_180218510(v216 + v22 + 1992, v236, 20);
                    v217 = v236;
                    v218 = v216 - (_QWORD)v236;
                    do
                    {
                      v219 = *v217++;
                      v217[v218 + 1991 + v22] = v219;
                    }
                    while ( v219 != 0 );
                  }
                  v220 = v231;
                  *(_DWORD *)(v22 + 140) = 0;
                  *v220 = v22;
                  return 0;
                }
                goto LABEL_218;
              }
              if ( v155 != 0 )
              {
                if ( v24 > 5 )
                {
                  v156 = v115 / *(_DWORD *)(v22 + 1200);
                }
                else if ( *(_DWORD *)v22 != 0 )
                {
                  v156 = sub_180218000(v24);
                }
                else
                {
                  v156 = sub_180217FD0(v24);
                }
                LODWORD(v224) = v156;
                if ( (unsigned int)v156 > 0x10 )
                  goto LABEL_218;
                v157 = 0;
                if ( *(int *)(v22 + 1200) > 0 )
                {
                  v158 = v156;
                  v159 = (_DWORD *)(v22 + 64);
                  v160 = (_BYTE *)(v22 + 1391);
                  v161 = v156;
                  do
                  {
                    *(v160 - 187) = byte_180562FD4;
                    v224 = (char *)(v22 + 17LL * v157);
                    v162 = v224 + 1204;
                    strncat(v224 + 1204, &Destination[v154], v158);
                    sub_1801AC050(v162, 79, 48);
                    sub_1801AC050(v162, 73, 49);
                    v154 += v161;
                    if ( *(_DWORD *)(v22 + 4756) == 5 && *v159 != 0 )
                    {
                      v163 = v224;
                      *v160 = byte_180562FD5;
                      v163 += 1391;
                      strncat(v163, &Destination[v154], v161);
                      sub_1801AC050(v163, 79, 48);
                      sub_1801AC050(v163, 73, 49);
                      v154 += v161;
                    }
                    if ( v157 == 0 && *(int *)(v22 + 4756) <= 4 && *(v159 - 11) == 1 )
                    {
                      v164 = (char *)(v22 + 1204);
                      *v159 = 256;
                      do
                      {
                        v165 = *v164++;
                        v164[186] = v165;
                      }
                      while ( v165 != 0 );
                    }
                    ++v157;
                    ++v159;
                    v160 += 17;
                    v158 = v161;
                  }
                  while ( v157 < *(_DWORD *)(v22 + 1200) );
                  v24 = v221;
                  v9 = v222;
                }
                if ( *(int *)(v22 + 4756) > 5 )
                {
                  v166 = (_DWORD *)(v22 + 64);
                  if ( *(_DWORD *)(v22 + 64) != 0 )
                  {
                    v167 = 0;
                    do
                    {
                      ++v166;
                      ++v167;
                    }
                    while ( *v166 != 0 );
                    v168 = (int)v225 / v167;
                    if ( (unsigned int)((int)v225 / v167) > 0x10 )
                      goto LABEL_218;
                    v169 = 0;
                    v170 = v167;
                    if ( v167 > 0 )
                    {
                      v171 = v168;
                      v172 = (_BYTE *)(v22 + 1391);
                      v173 = v168;
                      do
                      {
                        *v172 = byte_180562FD6;
                        strncat((char *)(17LL * v169 + v22 + 1391), &Destination[v154], v171);
                        sub_1801AC050((_BYTE *)(17LL * v169 + v22 + 1391), 79, 48);
                        sub_1801AC050((_BYTE *)(17LL * v169 + v22 + 1391), 73, 49);
                        v154 += v173;
                        ++v169;
                        v172 += 17;
                        v171 = v173;
                        --v170;
                      }
                      while ( v170 != 0 );
                      v24 = v221;
                    }
                    v9 = v222;
                  }
                }
              }
              if ( !sub_1802167F0(v9, v22) && (*(_DWORD *)(v22 + 8) != 1 || *(int *)(v22 + 4756) >= 1) )
                goto LABEL_319;
              v174 = *(_DWORD *)(v22 + 1580);
              if ( v174 == 0 )
              {
                *(_DWORD *)(v22 + 1580) = 1;
                v175 = (char *)(v22 + 1204);
                *(_DWORD *)(v22 + 108) = *(_DWORD *)(v22 + 20);
                do
                {
                  v176 = *v175++;
                  v175[379] = v176;
                }
                while ( v176 != 0 );
                if ( *(_DWORD *)(v22 + 64) != 0 )
                {
                  ++*(_DWORD *)(v22 + 1580);
                  v177 = (char *)(v22 + 1391);
                  *(_DWORD *)(v22 + 112) = *(_DWORD *)(v22 + 64);
                  do
                  {
                    v178 = *v177++;
                    v177[209] = v178;
                  }
                  while ( v178 != 0 );
                }
                goto LABEL_319;
              }
              if ( v24 > 5 )
              {
                v179 = (int)v227 / v174;
              }
              else if ( *(_DWORD *)v22 != 0 )
              {
                v179 = sub_180218000(v24);
              }
              else
              {
                v179 = sub_180217FD0(v24);
              }
              v180 = v179;
              if ( v179 <= 0x10 )
              {
                v181 = 0;
                if ( *(int *)(v22 + 1580) > 0 )
                {
                  v182 = (int)v179;
                  v183 = (_BYTE *)(v22 + 1584);
                  do
                  {
                    *v183 = byte_180562FD7;
                    strncat((char *)(17LL * v181 + v22 + 1584), &Destination[v154], v182);
                    sub_1801AC050((_BYTE *)(17LL * v181 + v22 + 1584), 79, 48);
                    sub_1801AC050((_BYTE *)(17LL * v181++ + v22 + 1584), 73, 49);
                    v154 += v180;
                    v183 += 17;
                  }
                  while ( v181 < *(_DWORD *)(v22 + 1580) );
                  v24 = v221;
                  v9 = v222;
                }
LABEL_319:
                if ( v24 <= 5 )
                {
                  v184 = 0;
                  if ( *(int *)(v22 + 1200) > 0 )
                  {
                    v185 = (char *)(v22 + 64);
                    do
                    {
                      v186 = (char *)(v22 + 17LL * v184);
                      sub_1801AC200(v186 + 1204);
                      sub_1801AC200(v186 + 1391);
                      if ( *(int *)(v22 + 4756) <= 4 )
                      {
                        sub_18021F040(v186 + 1204);
                        sub_18021F040(v186 + 1391);
                      }
                      ++v184;
                      v185 += 4;
                    }
                    while ( v184 < *(_DWORD *)(v22 + 1200) );
                  }
                  v187 = 0;
                  if ( *(int *)(v22 + 1580) > 0 )
                  {
                    v188 = (char *)(v22 + 108);
                    do
                    {
                      v189 = 17LL * v187;
                      sub_1801AC200((char *)(v189 + v22 + 1584));
                      if ( *(int *)(v22 + 4756) <= 4 )
                        sub_18021F040((char *)(v189 + v22 + 1584));
                      ++v187;
                      v188 += 4;
                    }
                    while ( v187 < *(_DWORD *)(v22 + 1580) );
                  }
                  goto LABEL_352;
                }
                goto LABEL_353;
              }
            }
          }
        }
      }
    }
LABEL_218:
    free((void *)v22);
    return 1;
  }
  v11 = sub_18019E280(0x18E8u);
  v12 = (__int64)v11;
  if ( v11 == nullptr )
  {
    free(Block);
LABEL_12:
    *a5 = 0;
    return 3355447303LL;
  }
  sub_180222F80(v9, v11, Block);
  free(Block);
  *a5 = v12;
  return 0;
}
