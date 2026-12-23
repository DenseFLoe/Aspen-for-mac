__int64 __fastcall sub_18006CA00(__int64 a1, __int64 a2, int a3, _QWORD *a4, char *a5, _DWORD *a6, _DWORD *a7)
{
  int v7; // r12d
  int v10; // r15d
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // rax
  char *v20; // rbx
  int v21; // r8d
  _BYTE *v23; // rax
  __int64 v24; // rax
  _BYTE *v25; // rbx
  __int64 v26; // rax
  _BYTE *v27; // rsi
  _BYTE *v28; // rax
  _BYTE *v29; // rdi
  char *v30; // rax
  int v31; // ecx
  int v32; // edx
  char *v33; // rax
  char *v34; // r12
  _BYTE *v35; // rax
  void *v36; // r15
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // eax
  int v48; // eax
  __int64 v49; // rbx
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  unsigned int v52; // ebx
  int v53; // r15d
  __int64 v54; // r9
  char *v55; // rax
  char *v56; // rbx
  _QWORD *v57; // rax
  char *v58; // rbx
  _DWORD *v59; // rcx
  _QWORD *v60; // rax
  char *v61; // rcx
  char *v62; // rax
  char *v63; // rbx
  _BYTE *v64; // rax
  void *v65; // r15
  __int64 *v66; // rax
  int v67; // ecx
  int v68; // edx
  __int64 *v69; // rax
  int v70; // ecx
  int v71; // edx
  __int64 *v72; // rax
  int v73; // ecx
  int v74; // edx
  int v75; // eax
  unsigned int v76; // ebx
  unsigned int v77; // ebx
  unsigned int v78; // ebx
  unsigned int v79; // eax
  unsigned int v80; // r13d
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rbx
  char *v84; // rax
  signed __int64 v85; // rdx
  unsigned __int8 v86; // cl
  char *v87; // rax
  char *v88; // rbx
  int v89; // eax
  int v90; // eax
  int v91; // ebx
  const char *v92; // rdx
  int v93; // ebx
  const char *v94; // rax
  const char *v95; // rax
  __int64 v96; // rax
  __int64 v97; // rbx
  LONGLONG v98; // rax
  int v99; // r13d
  __int64 v100; // rcx
  int v101; // eax
  int v102; // ebx
  int v103; // eax
  int v104; // ebx
  const char *v105; // rax
  const char *v106; // rax
  __int64 v107; // rax
  __int64 v108; // rbx
  LONGLONG v109; // rax
  int v110; // r13d
  __int64 v111; // rcx
  int v112; // eax
  int v113; // ebx
  int v114; // eax
  int v115; // ebx
  const char *v116; // rax
  const char *v117; // rax
  unsigned int v118; // r13d
  __int64 v119; // rax
  _QWORD *v120; // rbx
  LONGLONG v121; // rax
  __int64 v122; // rdx
  const char *v123; // rax
  const char *v124; // rax
  unsigned int v125; // r12d
  int v126; // eax
  int v127; // ebx
  int v128; // eax
  unsigned int v129; // eax
  int v130; // eax
  __int64 v131; // rcx
  __int64 v132; // rax
  LARGE_INTEGER *v133; // rbx
  int v134; // eax
  __int64 v135; // rax
  LARGE_INTEGER *v136; // rbx
  char *v137; // rcx
  char v138; // al
  char *v139; // rcx
  char v140; // al
  char v141; // al
  char v142; // al
  char *v143; // rax
  char *v144; // rsi
  _BYTE *v145; // rax
  void *v146; // r15
  char *Str1; // [rsp+20h] [rbp-E0h]
  unsigned int v148; // [rsp+70h] [rbp-90h] BYREF
  __int64 v149; // [rsp+78h] [rbp-88h] BYREF
  __int64 v150; // [rsp+80h] [rbp-80h] BYREF
  int v151; // [rsp+88h] [rbp-78h]
  _DWORD *v152; // [rsp+90h] [rbp-70h]
  int v153; // [rsp+98h] [rbp-68h] BYREF
  int v154; // [rsp+9Ch] [rbp-64h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v156; // [rsp+A8h] [rbp-58h]
  LARGE_INTEGER Frequency; // [rsp+B0h] [rbp-50h] BYREF
  int v158; // [rsp+B8h] [rbp-48h] BYREF
  int v159; // [rsp+BCh] [rbp-44h] BYREF
  int v160; // [rsp+C0h] [rbp-40h] BYREF
  int v161[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v162; // [rsp+D0h] [rbp-30h] BYREF
  int v163; // [rsp+D4h] [rbp-2Ch] BYREF
  int v164; // [rsp+D8h] [rbp-28h] BYREF
  int v165; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v166; // [rsp+E0h] [rbp-20h] BYREF
  __time64_t v167; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v168; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v169[24]; // [rsp+F8h] [rbp-8h] BYREF
  char v170[4]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v171; // [rsp+114h] [rbp+14h]
  unsigned int v172; // [rsp+118h] [rbp+18h]
  char v173[64]; // [rsp+120h] [rbp+20h] BYREF
  char v174[24]; // [rsp+160h] [rbp+60h] BYREF
  int v175; // [rsp+178h] [rbp+78h]
  int v176; // [rsp+17Ch] [rbp+7Ch]
  int v177; // [rsp+180h] [rbp+80h]
  _BYTE v178[30001]; // [rsp+F90h] [rbp+E90h] BYREF
  char v179[128]; // [rsp+84C1h] [rbp+83C1h] BYREF
  char v180[1024]; // [rsp+8541h] [rbp+8441h] BYREF
  char v181[1039]; // [rsp+8941h] [rbp+8841h] BYREF
  char String[16]; // [rsp+8D50h] [rbp+8C50h] BYREF
  char Source[11]; // [rsp+8D60h] [rbp+8C60h] BYREF
  char v184; // [rsp+8D6Bh] [rbp+8C6Bh]
  char v185[16]; // [rsp+8D70h] [rbp+8C70h] BYREF
  char v186[8]; // [rsp+8D80h] [rbp+8C80h] BYREF
  int v187; // [rsp+8D88h] [rbp+8C88h]
  char Destination[80]; // [rsp+8D90h] [rbp+8C90h] BYREF
  char v189[16]; // [rsp+8DE0h] [rbp+8CE0h] BYREF
  char v190[16]; // [rsp+8DF0h] [rbp+8CF0h] BYREF
  char v191[16]; // [rsp+8E00h] [rbp+8D00h] BYREF
  char v192[16]; // [rsp+8E10h] [rbp+8D10h] BYREF
  char v193[8]; // [rsp+8E20h] [rbp+8D20h] BYREF
  char v194[8]; // [rsp+8E28h] [rbp+8D28h] BYREF
  char v195[8]; // [rsp+8E30h] [rbp+8D30h] BYREF
  __int16 v196; // [rsp+8E38h] [rbp+8D38h]
  char v197[16]; // [rsp+8E40h] [rbp+8D40h] BYREF
  char Buffer[64]; // [rsp+8E50h] [rbp+8D50h] BYREF
  char v199[40]; // [rsp+8E90h] [rbp+8D90h] BYREF
  char v200[16]; // [rsp+8EB8h] [rbp+8DB8h] BYREF
  char v201[16]; // [rsp+8EC8h] [rbp+8DC8h] BYREF
  char v202[16]; // [rsp+8ED8h] [rbp+8DD8h] BYREF
  char v203[16]; // [rsp+8EE8h] [rbp+8DE8h] BYREF
  char v204[24]; // [rsp+8EF8h] [rbp+8DF8h] BYREF
  _QWORD v205[24]; // [rsp+8F10h] [rbp+8E10h] BYREF
  char v206; // [rsp+8FD7h] [rbp+8ED7h]
  char v207[112]; // [rsp+8FE0h] [rbp+8EE0h] BYREF
  char v208[64]; // [rsp+9050h] [rbp+8F50h] BYREF
  char v209[16]; // [rsp+9090h] [rbp+8F90h] BYREF
  char v210[16]; // [rsp+90A0h] [rbp+8FA0h] BYREF
  char v211[64]; // [rsp+90B0h] [rbp+8FB0h] BYREF
  char v212[80]; // [rsp+90F0h] [rbp+8FF0h] BYREF
  char v213[208]; // [rsp+9140h] [rbp+9040h] BYREF
  __int64 v214[200]; // [rsp+9210h] [rbp+9110h] BYREF
  char v215[7504]; // [rsp+9850h] [rbp+9750h] BYREF
  char v216[7504]; // [rsp+B5A0h] [rbp+B4A0h] BYREF

  v7 = 0;
  v166 = a2;
  v152 = a6;
  v156 = a4;
  v165 = 16;
  v153 = 0;
  v149 = 0;
  v150 = 0;
  v151 = 1;
  v162 = 0;
  memset(byte_180507550, 0, 0x1D4Cu);
  memset(byte_1805092A0, 0, 0x1D4Cu);
  memset(byte_18050AFF0, 0, 0x1D4Cu);
  memset(byte_18050CD40, 0, 0x1D4Cu);
  memset(byte_18050EA90, 0, 0x1D4Cu);
  memset(byte_1805107E0, 0, 0x1D4Cu);
  memset(byte_180512530, 0, 0x1D4Cu);
  memset(byte_180514280, 0, 0x1D4Cu);
  memset(byte_180515FD0, 0, sizeof(byte_180515FD0));
  *(_QWORD *)v186 = 48;
  v187 = 0;
  memset(v214, 0, 0x63Fu);
  *(_QWORD *)v195 = 0;
  v196 = 0;
  v10 = sub_1800B8CE0(a1);
  sub_18002F740(String, a0_44, 12);
  *a7 = 5;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
    {
LABEL_6:
      *v156 = a1;
      *a6 = 4;
      return 0;
    }
    if ( a3 != 2 )
    {
      if ( a3 == 3 )
      {
        if ( (unsigned int)sub_1800C7350(a1) != 0 )
          sub_180025630(4u, off_18049D148[0], 717, (const char *)6);
        v15 = v156;
        *a6 = 0;
        *v15 = a1;
        return 0;
      }
      if ( a3 == 4 )
      {
        if ( (unsigned int)sub_1800C7360(a1) == 1 )
          sub_180025630(4u, off_18049D148[0], 728, (const char *)7);
        v14 = v156;
        *a6 = 4;
        *v14 = a1;
        return 0;
      }
      goto LABEL_6;
    }
  }
  v16 = v156;
  v17 = v166;
  *v156 = a1;
  *a6 = 1;
  v18 = -1;
  do
    ++v18;
  while ( *(_BYTE *)(v17 + v18) != 0 );
  if ( v18 == 0 )
  {
    sub_180025630(4u, off_18049D148[0], 743, (const char *)8);
    Str1 = aNullMessageRec;
    v19 = sub_180035770(asc_18049D334, 3, (__int64)aAppIdNotDecode, (__int64)aError_15);
    v20 = v19;
    if ( v19 == nullptr )
    {
      v21 = 745;
LABEL_18:
      sub_180025630(4u, off_18049D148[0], v21, (const char *)0x26, Str1);
      return 4294960295LL;
    }
LABEL_19:
    if ( v10 == 1 )
      v23 = (_BYTE *)sub_1800CB9E0(v19);
    else
      v23 = (_BYTE *)sub_180035A00((__int64)v19);
    v29 = v23;
    sub_18002F740(a5, v23, 7500);
    v61 = v20;
    goto LABEL_467;
  }
  if ( v10 == 1 )
    v24 = sub_1800CBAC0();
  else
    v24 = sub_180035000(v17);
  v25 = (_BYTE *)v24;
  if ( v24 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( v25[v26] != 0 );
    if ( v26 != 0 )
    {
      v27 = sub_180025470(0xC8u);
      v28 = sub_180025470(0x1D4Cu);
      v29 = v28;
      if ( v27 == nullptr )
      {
        if ( v28 != nullptr )
        {
          free(v28);
          v29 = nullptr;
        }
LABEL_453:
        sub_180025630(4u, off_18049D148[0], 789, (const char *)0x12);
        v143 = sub_180035770(asc_18049D3BC, 3, (__int64)aAppIdNotDecode_11, (__int64)aError_49);
        v144 = v143;
        if ( v143 != nullptr )
        {
          if ( v10 == 1 )
            v145 = (_BYTE *)sub_1800CB9E0(v143);
          else
            v145 = (_BYTE *)sub_180035A00((__int64)v143);
          v146 = v145;
          sub_18002F740(a5, v145, 7500);
          free(v144);
          free(v146);
          if ( v29 != nullptr )
            free(v29);
          v37 = v25;
          goto LABEL_468;
        }
        sub_180025630(4u, off_18049D148[0], 794, (const char *)0x26, aMallocFailed_2);
        if ( v29 == nullptr )
        {
LABEL_456:
          free(v25);
          return 4294960295LL;
        }
LABEL_455:
        free(v29);
        goto LABEL_456;
      }
      if ( v28 == nullptr )
      {
        free(v27);
        goto LABEL_453;
      }
      if ( (unsigned int)sub_180034910(
                           (__int64)asc_18049D3FC,
                           9,
                           v25,
                           byte_180507550,
                           byte_1805092A0,
                           byte_18050AFF0,
                           byte_18050CD40,
                           byte_18050EA90,
                           byte_1805107E0,
                           byte_180512530,
                           byte_180514280,
                           byte_180515FD0) != 0 )
      {
        if ( byte_18050AFF0[0] == 0 )
          goto LABEL_43;
        v30 = byte_18050AFF0;
        do
        {
          v31 = (unsigned __int8)v30[aBatRenKey - byte_18050AFF0];
          v32 = (unsigned __int8)*v30 - v31;
          if ( v32 != 0 )
            break;
          ++v30;
        }
        while ( v31 != 0 );
        if ( v32 != 0 )
        {
LABEL_43:
          sub_180025630(4u, off_18049D148[0], 854, (const char *)0xA);
          v33 = sub_180035770(asc_18049D48C, 3, (__int64)aAppIdNotDecode_1, (__int64)aError_17);
          v34 = v33;
          if ( v33 == nullptr )
          {
            sub_180025630(4u, off_18049D148[0], 859, (const char *)0x26, aSplitFailed_3);
            free(v27);
            goto LABEL_455;
          }
          goto LABEL_39;
        }
        if ( (unsigned int)sub_180034BC0(
                             (__int64)asc_18049D424,
                             9,
                             v25,
                             byte_180507550,
                             byte_1805092A0,
                             byte_18050AFF0,
                             byte_18050CD40,
                             byte_18050EA90,
                             byte_1805107E0,
                             byte_180512530,
                             byte_180514280,
                             byte_180515FD0) != 0 )
        {
          sub_180025630(4u, off_18049D148[0], 840, (const char *)0xA);
          v33 = sub_180035770(asc_18049D43C, 3, (__int64)aAppIdNotDecode_0, (__int64)aError_16);
          v34 = v33;
          if ( v33 == nullptr )
          {
            sub_180025630(4u, off_18049D148[0], 845, (const char *)0x26, aSplitFailed_2);
            free(v27);
            goto LABEL_455;
          }
LABEL_39:
          if ( v10 == 1 )
            v35 = (_BYTE *)sub_1800CB9E0(v33);
          else
            v35 = (_BYTE *)sub_180035A00((__int64)v33);
          v36 = v35;
          sub_18002F740(a5, v35, 7500);
          free(v34);
          free(v36);
          free(v27);
          free(v29);
          v37 = v25;
          goto LABEL_468;
        }
      }
      v38 = -1;
      do
        ++v38;
      while ( byte_180507550[v38] != 0 );
      if ( (int)v38 >= 70 )
      {
        sub_180025630(4u, off_18049D148[0], 875, (const char *)0xA);
        v33 = sub_180035770(asc_18049D4CC, 3, (__int64)aAppIdNotDecode_2, (__int64)aError_18);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 880, (const char *)0x26, aSplitFailed_4);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(Destination, byte_180507550, 0x45u);
      Destination[69] = 0;
      v39 = -1;
      do
        ++v39;
      while ( byte_1805092A0[v39] != 0 );
      if ( (int)v39 >= 12 )
      {
        sub_180025630(4u, off_18049D148[0], 888, (const char *)0xA);
        v33 = sub_180035770(asc_18049D54C, 3, (__int64)aAppIdNotDecode_3, (__int64)aError_19);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 893, (const char *)0x26, aSplitFailed_5);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(Source, byte_1805092A0, 0xBu);
      v184 = 0;
      v40 = -1;
      do
        ++v40;
      while ( byte_18050AFF0[v40] != 0 );
      if ( (int)v40 >= 200 )
      {
        sub_180025630(4u, off_18049D148[0], 901, (const char *)0xA);
        v33 = sub_180035770(asc_18049D594, 3, (__int64)aAppIdNotDecode_4, (__int64)aError_20);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 906, (const char *)0x26, aSplitFailed_6);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v27, byte_18050AFF0, 0xC7u);
      v27[199] = 0;
      v41 = -1;
      do
        ++v41;
      while ( byte_18050CD40[v41] != 0 );
      if ( (int)v41 >= 7500 )
      {
        sub_180025630(4u, off_18049D148[0], 914, (const char *)0xA);
        v33 = sub_180035770(asc_18049D5C4, 3, (__int64)aAppIdNotDecode_5, (__int64)aError_21);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 919, (const char *)0x26, aSplitFailed_7);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v29, byte_18050CD40, 0x1D4Bu);
      v29[7499] = 0;
      v42 = -1;
      do
        ++v42;
      while ( byte_18050EA90[v42] != 0 );
      if ( (int)v42 >= 12 )
      {
        sub_180025630(4u, off_18049D148[0], 928, (const char *)0xA);
        v33 = sub_180035770(asc_18049D62C, 3, (__int64)aAppIdNotDecode_6, (__int64)aError_22);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 933, (const char *)0x26, aSplitFailed_8);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v200, byte_18050EA90, 0xBu);
      v200[11] = 0;
      v43 = -1;
      do
        ++v43;
      while ( byte_1805107E0[v43] != 0 );
      if ( (int)v43 >= 200 )
      {
        sub_180025630(4u, off_18049D148[0], 941, (const char *)0xA);
        v33 = sub_180035770(asc_18049D694, 3, (__int64)aAppIdNotDecode_7, (__int64)aError_23);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 946, (const char *)0x26, aSplitFailed_9);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v213, byte_1805107E0, 0xC7u);
      v213[199] = 0;
      v44 = -1;
      do
        ++v44;
      while ( byte_180512530[v44] != 0 );
      if ( (int)v44 >= 12 )
      {
        sub_180025630(4u, off_18049D148[0], 955, (const char *)0xA);
        v33 = sub_180035770(asc_18049CAB4, 3, (__int64)aAppIdNotDecode_8, (__int64)aError_24);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 960, (const char *)0x26, aSplitFailed_10);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v202, byte_180512530, 0xBu);
      v202[11] = 0;
      v45 = -1;
      do
        ++v45;
      while ( byte_180514280[v45] != 0 );
      if ( (int)v45 >= 61 )
      {
        sub_180025630(4u, off_18049D148[0], 969, (const char *)0xA);
        v33 = sub_180035770(asc_18049CAD4, 3, (__int64)aAppIdNotDecode_9, (__int64)aError_25);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 974, (const char *)0x26, aSplitFailed_11);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      sub_18002F740(v211, byte_180514280, 61);
      v46 = -1;
      do
        ++v46;
      while ( byte_180515FD0[v46] != 0 );
      if ( (int)v46 >= 101 )
      {
        sub_180025630(4u, off_18049D148[0], 982, (const char *)0xA);
        v33 = sub_180035770(asc_18049CB1C, 3, (__int64)aAppIdNotDecode_10, (__int64)aError_26);
        v34 = v33;
        if ( v33 == nullptr )
        {
          sub_180025630(4u, off_18049D148[0], 987, (const char *)0x26, aSplitFailed_12);
          free(v27);
          goto LABEL_455;
        }
        goto LABEL_39;
      }
      strncpy(v207, byte_180515FD0, 0x64u);
      v207[100] = 0;
      if ( (unsigned int)sub_180034910((__int64)asc_18049CB3C, 2, Destination, v212, v209) == 0 )
      {
        strncpy(String, Source, 0xBu);
        String[11] = 0;
        strncpy(Destination, v212, 0x47u);
        Destination[71] = 0;
        strncpy(Source, v209, 0xBu);
        v184 = 0;
      }
      v47 = sub_180064440(Destination, Source, 1, (int *)&v148);
      if ( (v47 == 1 || v47 == -2) && (unsigned int)sub_180062300(v148) == 2 )
        sub_1800C4860(v148);
      free(v25);
      v48 = sub_1800BAA00(v27);
      v49 = v48;
      switch ( v48 )
      {
        case 13:
          v50 = sub_1800BC400(a1, (_DWORD)v27, (_DWORD)v29, (_DWORD)a5, (__int64)Destination);
          free(v27);
          free(v29);
          return v50;
        case 60:
          v51 = sub_1800BD750(a1, (int)v27, (int)v29, (int)a5, Destination, (__int64)Source, (__int64)String);
          free(v27);
          free(v29);
          return v51;
        case 61:
          v52 = sub_1800CAFA0(a1, v27, v29, a5, Destination, Source, String);
          free(v27);
          free(v29);
          return v52;
        default:
          break;
      }
      dword_18050754C = atoi(String);
      if ( (_DWORD)v49 != 12 )
      {
        switch ( (_DWORD)v49 )
        {
          case 0xB:
            if ( (unsigned int)sub_1800CB690(v29, v189, 10, &v153) != 0 )
            {
              v62 = sub_180035770(asc_18049CC38, 3, (__int64)Destination, (__int64)aError_27);
              v63 = v62;
              if ( v62 == nullptr )
              {
                sub_180025630(4u, off_18049D148[0], 1245, (const char *)0x26, aNotSupported_2);
                free(v27);
                free(v29);
                return 4294960295LL;
              }
            }
            else
            {
              v66 = (__int64 *)v189;
              do
              {
                v67 = *((unsigned __int8 *)v66 + a1_53 - v189);
                v68 = *(unsigned __int8 *)v66 - v67;
                if ( v68 != 0 )
                  break;
                v66 = (__int64 *)((char *)v66 + 1);
              }
              while ( v67 != 0 );
              if ( v68 == 0 )
                goto LABEL_133;
              v69 = (__int64 *)v189;
              do
              {
                v70 = *((unsigned __int8 *)v69 + a2_11 - v189);
                v71 = *(unsigned __int8 *)v69 - v70;
                if ( v71 != 0 )
                  break;
                v69 = (__int64 *)((char *)v69 + 1);
              }
              while ( v70 != 0 );
              if ( v71 == 0 )
                goto LABEL_133;
              v72 = (__int64 *)v189;
              do
              {
                v73 = *((unsigned __int8 *)v72 + ::a3 - v189);
                v74 = *(unsigned __int8 *)v72 - v73;
                if ( v74 != 0 )
                  break;
                v72 = (__int64 *)((char *)v72 + 1);
              }
              while ( v73 != 0 );
              if ( v74 != 0 )
              {
                v62 = sub_180035770(asc_18049CC88, 3, (__int64)Destination, (__int64)aError_28);
                v63 = v62;
                if ( v62 == nullptr )
                {
                  sub_180025630(4u, off_18049D148[0], 1259, (const char *)0x26, aNotSupported_3);
                  free(v27);
                  free(v29);
                  return 4294960295LL;
                }
              }
              else
              {
LABEL_133:
                if ( (unsigned int)sub_1800CB830(v29, &v154, &v153, v189) != 0 )
                {
                  v62 = sub_180035770(asc_18049CCC0, 3, (__int64)Destination, (__int64)aError_29);
                  v63 = v62;
                  if ( v62 == nullptr )
                  {
                    sub_180025630(4u, off_18049D148[0], 1278, (const char *)0x26, aSplitFailed_13);
                    free(v27);
                    free(v29);
                    return 4294960295LL;
                  }
                }
                else
                {
                  if ( (unsigned int)sub_1800CB830(v29, &v166, &v153, v189) == 0 )
                  {
                    *(_QWORD *)v161 = (unsigned int)v166;
                    if ( strcmp(v189, a2_10) < 0 )
                    {
                      sub_18002F740(v214, aReserved_1, 1599);
                    }
                    else if ( (unsigned int)sub_1800CB690(v29, v214, 1599, &v153) != 0 )
                    {
                      v62 = sub_180035770(asc_18049CD04, 3, (__int64)Destination, (__int64)aError_31);
                      v63 = v62;
                      if ( v62 == nullptr )
                      {
                        sub_180025630(4u, off_18049D148[0], 1304, (const char *)0x26, aSplitFailed_15);
                        free(v27);
                        free(v29);
                        return 4294960295LL;
                      }
                      goto LABEL_115;
                    }
                    memset(v216, 0, 0x1D4Cu);
                    strncpy(v216, &v29[v153], 0x1D4Bu);
                    if ( (unsigned int)sub_1800C86D0(
                                         a1,
                                         v154,
                                         v161[0],
                                         (int)v216,
                                         (__int64)v207,
                                         (__int64)String,
                                         (__int64)v214,
                                         v29,
                                         7500,
                                         (__int64)v189) != 0 )
                    {
                      v62 = sub_180035770(asc_18049CD6C, 3, (__int64)Destination, (__int64)aError_32);
                      v63 = v62;
                      if ( v62 == nullptr )
                      {
                        sub_180025630(4u, off_18049D148[0], 1340, (const char *)0x26, v29);
                        free(v27);
                        free(v29);
                        return 4294960295LL;
                      }
                    }
                    else
                    {
                      v62 = sub_180035770(asc_18049CD3C, 3, (__int64)Destination, (__int64)aBatKeys);
                      v63 = v62;
                      if ( v62 == nullptr )
                      {
                        sub_180025630(4u, off_18049D148[0], 1331, (const char *)0x26, v29);
                        free(v27);
                        free(v29);
                        return 4294960295LL;
                      }
                    }
                    goto LABEL_115;
                  }
                  v62 = sub_180035770(asc_18049CCF0, 3, (__int64)Destination, (__int64)aError_30);
                  v63 = v62;
                  if ( v62 == nullptr )
                  {
                    sub_180025630(4u, off_18049D148[0], 1292, (const char *)0x26, aSplitFailed_14);
                    free(v27);
                    free(v29);
                    return 4294960295LL;
                  }
                }
              }
            }
LABEL_115:
            if ( v10 == 1 )
              v64 = (_BYTE *)sub_1800CB9E0(v62);
            else
              v64 = (_BYTE *)sub_180035A00((__int64)v62);
            v65 = v64;
            sub_18002F740(a5, v64, 7500);
            free(v63);
            free(v65);
            v61 = v27;
            goto LABEL_467;
          case 0x23:
            v75 = sub_1800CAAB0(a1, (int)v27, (int)v29, (int)a5, Destination, (__int64)Source, (__int64)String);
            goto LABEL_151;
          case 5:
            v75 = sub_1800C37F0(a1, v27, v29, a5, Destination, Source, -1, String);
            *v152 = 0;
            goto LABEL_151;
          case 0x41:
            v75 = sub_1800C53B0(a1, (int)v27, (int)v29, (int)a5, Destination, (__int64)Source, (__int64)String);
            *v152 = 0;
            goto LABEL_151;
          case 0x43:
            v75 = sub_1800C5D80(a1, v29, a5, String);
            *v152 = 0;
LABEL_151:
            v61 = v27;
            if ( v75 != -7001 )
            {
LABEL_467:
              free(v61);
              v37 = v29;
LABEL_468:
              free(v37);
              return 0;
            }
            goto LABEL_152;
          case 0x2E:
            if ( (unsigned int)sub_180078BF0(
                                 a1,
                                 (int)v27,
                                 (int)v29,
                                 (int)a5,
                                 Destination,
                                 (__int64)Source,
                                 (__int64)String) != 0 )
            {
              v62 = sub_180035770(asc_18049CE0C, 4, (__int64)aErrorFollows, (__int64)a5);
              v63 = v62;
              if ( v62 != nullptr )
                goto LABEL_115;
              sub_180025630(4u, off_18049D148[0], 1816, (const char *)0x26, aChallenge_62, aChallenge_61);
              v61 = v27;
            }
            else
            {
              v62 = sub_180035770(asc_18049CDEC, 4, (__int64)aResponse_3, (__int64)a5);
              v63 = v62;
              if ( v62 != nullptr )
                goto LABEL_115;
              sub_180025630(4u, off_18049D148[0], 1807, (const char *)0x26, aChallenge_60, aChallenge_59);
              v61 = v27;
            }
LABEL_152:
            free(v61);
            free(v29);
            return 4294960295LL;
          default:
            break;
        }
        if ( (_DWORD)v49 != 39 )
        {
          if ( (_DWORD)v49 != 40 )
          {
            switch ( (_DWORD)v49 )
            {
              case 0x32:
                if ( (unsigned int)sub_180078160(
                                     -1,
                                     (unsigned int)Destination,
                                     (unsigned int)Source,
                                     (_DWORD)v29,
                                     (unsigned int)v207,
                                     (__int64)a5,
                                     2,
                                     (__int64)String) != 0 )
                {
                  v62 = sub_180035770(asc_18049CEDC, 4, (__int64)aErrorFollows_0, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1908, (const char *)0x26, aChallenge_66, aChallenge_65);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CEA4, 4, (__int64)aResponseFollow, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1897, (const char *)0x26, aChallenge_64, aChallenge_63);
                  v61 = v27;
                }
                goto LABEL_152;
              case 0x30:
                if ( (unsigned int)sub_180076D10(0xFFFFFFFFLL, Destination, Source, v29, v207, a5, String) != 0 )
                {
                  v62 = sub_180035770(asc_18049CF54, 4, (__int64)aErrorFollows_1, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1944, (const char *)0x26, aChallenge_70, aChallenge_69);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CF04, 4, (__int64)aResponseFollow_0, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1933, (const char *)0x26, aChallenge_68, aChallenge_67);
                  v61 = v27;
                }
                goto LABEL_152;
              case 0x2B:
                if ( (unsigned int)sub_180078630(0xFFFFFFFFLL, Destination, Source, v29, v207, a5, String) != 0 )
                {
                  v62 = sub_180035770(asc_18049CFB4, 4, (__int64)aErrorFollows_2, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1981, (const char *)0x26, aChallenge_74, aChallenge_73);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CF84, 4, (__int64)aResponseFollow_1, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 1970, (const char *)0x26, aChallenge_72, aChallenge_71);
                  v61 = v27;
                }
                goto LABEL_152;
              case 0x2C:
                if ( (unsigned int)sub_1800788B0(
                                     -1,
                                     (unsigned int)Destination,
                                     (unsigned int)Source,
                                     (_DWORD)v29,
                                     (unsigned int)v207,
                                     (__int64)a5,
                                     (__int64)String) != 0 )
                {
                  v62 = sub_180035770(asc_18049D044, 4, (__int64)aErrorFollows_3, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2021, (const char *)0x26, aChallenge_78, aChallenge_77);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CFF4, 4, (__int64)aResponseFollow_2, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2010, (const char *)0x26, aChallenge_76, aChallenge_75);
                  v61 = v27;
                }
                goto LABEL_152;
              case 6:
                v76 = sub_1800BBC20(a1, (_DWORD)v27, (_DWORD)v29, (_DWORD)a5, (__int64)Destination);
                free(v27);
                free(v29);
                return v76;
              case 7:
                v77 = sub_1800BD120(a1, v27, v29, a5, Destination, Source, 0, String);
                free(v27);
                free(v29);
                return v77;
              case 0x46:
                v78 = sub_1800C66B0(a1, v27, v29, a5, String);
                free(v27);
                free(v29);
                return v78;
              default:
                break;
            }
            v79 = sub_180064440(Destination, Source, 1, (int *)&v148);
            v80 = v79;
            if ( v79 != 1 )
            {
              v81 = sub_1800BBAF0(v79);
              sub_180025630(4u, off_18049D148[0], 2425, (const char *)v81);
              if ( v80 == -3 )
              {
                if ( (unsigned int)v49 > 0x38 || (v82 = 0x100003000200003LL, !_bittest64(&v82, (unsigned __int8)v49)) )
                {
                  if ( (int)sub_180024FF0(String, "810") < 0 )
                    v80 = 0xFFFFFFFF;
LABEL_209:
                  v83 = sub_1800BB9B0(v80, String);
                  if ( (int)sub_180024FF0(String, a63) >= 0 )
                  {
                    v62 = sub_180035770(asc_18049D1C4, 4, (__int64)aError_34, v83);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2467, (const char *)0x26, aDummy1_3, aDummy2_3);
                    v61 = v27;
                  }
                  else
                  {
                    v62 = sub_180035770(asc_18049D18C, 2, (__int64)aError_33, v83);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2462, (const char *)0x26);
                    v61 = v27;
                  }
                  goto LABEL_152;
                }
                v80 = 0xFFFFFFFE;
              }
              else if ( v80 != -2 )
              {
                goto LABEL_209;
              }
              if ( (int)sub_180024FF0(String, "6.3") >= 0 && (int)sub_180024FF0(String, "810") < 0 )
                v80 = 0xFFFFFFFF;
              goto LABEL_209;
            }
            sub_1800BE130(v148, v200, v213, v202, v211, v199, 33, &v165);
            *(_QWORD *)v186 = 0;
            v187 = 0;
            snprintf(v186, 0xBu, "%d", v165);
            if ( (unsigned int)v49 > 0x4D )
            {
LABEL_442:
              sub_180025630(4u, off_18049D148[0], 4496, (const char *)1);
              v62 = sub_180035770(asc_18049D244, 3, (__int64)Destination, (__int64)aError_48);
              v63 = v62;
              if ( v62 != nullptr )
                goto LABEL_115;
              sub_180025630(4u, off_18049D148[0], 4503, (const char *)0x26, aNotSupported_6);
              v61 = v27;
              goto LABEL_152;
            }
            switch ( v49 )
            {
              case 0LL:
                v89 = sub_1800BE330(
                        v148,
                        (_DWORD)v29,
                        (unsigned int)v178,
                        (unsigned int)v207,
                        0,
                        (__int64)&v163,
                        (__int64)&v164,
                        (__int64)v169,
                        1,
                        0,
                        1);
                if ( v89 != 0 )
                {
                  if ( v89 == 1 )
                  {
                    v62 = sub_180035770(asc_18049D49C, 3, (__int64)Destination, (__int64)aKeyNotAvailabl_1);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2756, (const char *)0x26, v178);
                    v61 = v27;
                  }
                  else
                  {
                    v62 = sub_180035770(asc_18049D4E4, 3, (__int64)Destination, (__int64)aError_36);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2765, (const char *)0x26, v178);
                    v61 = v27;
                  }
                }
                else
                {
                  v62 = sub_180035770(asc_18049D45C, 5, (__int64)Destination, (__int64)aKeyFollows_3);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2745, (const char *)0x26, v178, v186, v199);
                  v61 = v27;
                }
                goto LABEL_152;
              case 1LL:
                v90 = sub_1800BE330(
                        v148,
                        (_DWORD)v29,
                        (unsigned int)v178,
                        (unsigned int)v207,
                        1,
                        (__int64)&v163,
                        (__int64)&v164,
                        (__int64)v169,
                        1,
                        0,
                        1);
                if ( v90 != 0 )
                {
                  if ( v90 == 1 )
                  {
                    v62 = sub_180035770(asc_18049D5AC, 4, (__int64)Destination, (__int64)aKeyNotAvailabl_2);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2837, (const char *)0x26, v178, v181);
                    v61 = v27;
                  }
                  else
                  {
                    v62 = sub_180035770(asc_18049D5FC, 4, (__int64)Destination, (__int64)aError_37);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2848, (const char *)0x26, v178, v181);
                    v61 = v27;
                  }
                }
                else if ( v163 == 2 )
                {
                  snprintf(v201, 0xBu, "%d", v164);
                  v201[11] = 0;
                  v62 = sub_180035770(asc_18049D55C, 8, (__int64)Destination, (__int64)aKeyFollows_4);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(
                    4u,
                    off_18049D148[0],
                    2810,
                    (const char *)0x26,
                    v178,
                    v181,
                    v186,
                    v199,
                    v201,
                    aReserved_2);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049D56C, 6, (__int64)Destination, (__int64)aKeyFollows_5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2823, (const char *)0x26, v178, v181, v186, v199);
                  v61 = v27;
                }
                goto LABEL_152;
              case 2LL:
                if ( (int)sub_180024FF0(String, a810) < 0 )
                {
                  v93 = sub_180034910((__int64)asc_18049CBE4, 6, v29, v190, v204, v216, v208, v192, v191);
                  sub_18002F740(v214, aReserved_3, 1599);
                }
                else
                {
                  v93 = sub_180034910((__int64)asc_18049CBD4, 7, v29, v190, v204, v216, v208, v192, v191, v214);
                }
                if ( v93 != 0 )
                {
                  v62 = sub_180035770(asc_18049CC0C, 3, (__int64)Destination, (__int64)aError_39);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3367, (const char *)0x26, aSplitFailed_16);
                  v61 = v27;
                  goto LABEL_152;
                }
                if ( strcmp(v208, a0_6) != 0 )
                {
                  sub_1800C12C0(v208);
                  sub_18002F740(v208, a0_7, 64);
                }
                sscanf(v190, "%ld", &v154);
                sscanf(v204, "%I64d", v161);
                sscanf(v208, "%ld", &v158);
                sscanf(v192, "%ld", &v160);
                sscanf(v191, "%ld", &v159);
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                  goto LABEL_325;
                QueryPerformanceCounter(&PerformanceCount);
                v94 = (const char *)sub_18005D780(v148);
                sprintf(Buffer, "%s", v94);
                v95 = (const char *)sub_18005D7D0(v148);
                sprintf(v185, "%s", v95);
                LODWORD(v152) = sub_180061970(v148);
                v96 = sub_1800592E0((__int64)Buffer, (__int64)v185, (unsigned int)v152);
                v97 = v96;
                if ( v96 == 0 )
                  goto LABEL_323;
                v149 = *(_QWORD *)(v96 + 80);
                v150 = *(_QWORD *)(v96 + 88);
                QueryPerformanceFrequency(&Frequency);
                v98 = (PerformanceCount.QuadPart - *(_QWORD *)(v97 + 240)) / Frequency.QuadPart;
                v99 = v98;
                if ( (int)v98 >= 0 )
                {
                  v149 -= (int)v98;
                  *(LARGE_INTEGER *)(v97 + 240) = PerformanceCount;
                  v100 = v149;
                  if ( v149 < 0 )
                    v100 = 0;
                  v149 = v100;
                  *(_QWORD *)(v97 + 80) = v100;
                }
                if ( v149 <= 0 )
                {
                  sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150);
                  v62 = sub_180035770(asc_18049CC8C, 3, (__int64)Destination, (__int64)aGraceHoursExha_1);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3558, (const char *)0x26, &unk_180507540);
                  v61 = v27;
                  goto LABEL_152;
                }
                v101 = sub_18005D800(v148);
                if ( v101 == 0xFFFFFFF )
                {
                  if ( v99 > 60
                    && (unsigned int)sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150) != 0 )
                  {
                    v102 = 0;
                    goto LABEL_319;
                  }
                }
                else if ( v99 > 80 * v101 / 100 )
                {
                  v103 = sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150);
                  v102 = v151;
                  if ( v103 != 0 )
                    v102 = 0;
LABEL_319:
                  if ( (unsigned int)sub_180059280(v149, v150) == 10002 )
                  {
                    v62 = sub_180035770(asc_18049CCC4, 3, (__int64)Destination, (__int64)aGraceExpired_1);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 3605, (const char *)0x26, &unk_180507541);
                    v61 = v27;
                  }
                  else if ( v102 != 0 )
                  {
LABEL_325:
                    v104 = sub_1800C7390(
                             v148,
                             (unsigned int)String,
                             v154,
                             v161[0],
                             (__int64)v216,
                             v158,
                             v160,
                             v159,
                             (__int64)v178,
                             (__int64)v207,
                             (__int64)v214,
                             1,
                             0);
                    sub_1800C12C0(&unk_180507543);
                    if ( v104 != 0 )
                    {
                      if ( v104 == 1 || v104 == 4 )
                      {
                        v62 = sub_180035770(asc_18049CD4C, 3, (__int64)Destination, (__int64)aRenewalKeyExpi_0);
                        v63 = v62;
                        if ( v62 != nullptr )
                          goto LABEL_115;
                        sub_180025630(4u, off_18049D148[0], 3657, (const char *)0x26, v178);
                        v61 = v27;
                      }
                      else
                      {
                        v62 = sub_180035770(asc_18049CD78, 3, (__int64)Destination, (__int64)aError_41);
                        v63 = v62;
                        if ( v62 != nullptr )
                          goto LABEL_115;
                        sub_180025630(4u, off_18049D148[0], 3664, (const char *)0x26, v178);
                        v61 = v27;
                      }
                    }
                    else
                    {
                      v62 = sub_180035770(asc_18049CD2C, 5, (__int64)Destination, (__int64)aKeyFollows_7);
                      v63 = v62;
                      if ( v62 != nullptr )
                        goto LABEL_115;
                      sub_180025630(4u, off_18049D148[0], 3648, (const char *)0x26, v178, v186, v199);
                      v61 = v27;
                    }
                  }
                  else
                  {
LABEL_323:
                    v62 = sub_180035770(asc_18049CCFC, 3, (__int64)Destination, (__int64)aError_40);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 3618, (const char *)0x26, &unk_180507542);
                    v61 = v27;
                  }
                  goto LABEL_152;
                }
                v102 = v151;
                goto LABEL_319;
              case 3LL:
                *v152 = 0;
                if ( (unsigned int)sub_1800C9470(v148, v29, v178, v207, 0, 18) != 0 )
                {
                  v62 = sub_180035770(asc_18049CEF4, 3, (__int64)Destination, (__int64)aError_45);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4083, (const char *)0x26, v178);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CEB4, 3, (__int64)Destination, (__int64)aKeyReceived_0);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4067, (const char *)0x26, v178);
                  v61 = v27;
                }
                goto LABEL_152;
              case 4LL:
                *v152 = 0;
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                  goto LABEL_385;
                QueryPerformanceCounter(&PerformanceCount);
                v116 = (const char *)sub_18005D780(v148);
                sprintf(Buffer, "%s", v116);
                v117 = (const char *)sub_18005D7D0(v148);
                sprintf(v185, "%s", v117);
                v118 = sub_180061970(v148);
                v119 = sub_1800592E0((__int64)Buffer, (__int64)v185, v118);
                v120 = (_QWORD *)v119;
                if ( v119 == 0 )
                  goto LABEL_388;
                v149 = *(_QWORD *)(v119 + 80);
                v150 = *(_QWORD *)(v119 + 88);
                QueryPerformanceFrequency(&Frequency);
                v121 = (PerformanceCount.QuadPart - v120[30]) / Frequency.QuadPart;
                if ( (int)v121 >= 0 )
                {
                  v122 = v149 - (int)v121;
                  if ( v122 < 0 )
                    v122 = 0;
                  v149 = v122;
                  v120[30] = PerformanceCount.QuadPart;
                }
                if ( (unsigned int)sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, v118, v149, v150) != 0 )
                {
LABEL_388:
                  v62 = sub_180035770(asc_18049CF74, 4, (__int64)Destination, (__int64)aError_46);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4196, (const char *)0x26, &unk_180507549, &unk_180507548);
                  v61 = v27;
                }
                else
                {
                  v120[10] = 0;
                  v120[11] = 0;
                  v120[30] = 0;
LABEL_385:
                  if ( (unsigned int)sub_1800C9470(v148, v29, v178, v207, 1, 18) != 0 )
                  {
                    v62 = sub_180035770(asc_18049CFC4, 4, (__int64)Destination, (__int64)aError_47);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 4240, (const char *)0x26, v178, v181);
                    v61 = v27;
                  }
                  else
                  {
                    v62 = sub_180035770(asc_18049CFA4, 4, (__int64)Destination, (__int64)aKeyReceived_1);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 4222, (const char *)0x26, v178, v181);
                    v61 = v27;
                  }
                }
                goto LABEL_152;
              case 5LL:
              case 6LL:
              case 7LL:
              case 8LL:
              case 10LL:
              case 11LL:
              case 12LL:
              case 13LL:
              case 14LL:
              case 15LL:
              case 16LL:
              case 17LL:
              case 18LL:
              case 19LL:
              case 20LL:
              case 22LL:
              case 23LL:
              case 24LL:
              case 25LL:
              case 26LL:
              case 27LL:
              case 28LL:
              case 29LL:
              case 30LL:
              case 31LL:
              case 32LL:
              case 33LL:
              case 34LL:
              case 35LL:
              case 36LL:
              case 37LL:
              case 38LL:
              case 39LL:
              case 40LL:
              case 43LL:
              case 44LL:
              case 45LL:
              case 46LL:
              case 48LL:
              case 50LL:
              case 51LL:
              case 52LL:
              case 53LL:
              case 54LL:
              case 55LL:
              case 57LL:
              case 58LL:
              case 59LL:
              case 60LL:
              case 61LL:
              case 62LL:
              case 63LL:
              case 64LL:
              case 65LL:
              case 66LL:
              case 67LL:
              case 69LL:
              case 70LL:
              case 72LL:
              case 73LL:
              case 75LL:
              case 76LL:
                goto LABEL_442;
              case 9LL:
                sub_180025630(2u, off_18049D148[0], 4490, aDebugModeNotYe);
                *v152 = 4;
                v61 = v27;
                goto LABEL_467;
              case 21LL:
                v91 = sub_1800C1340(v148, (unsigned int)String, (_DWORD)v29, (unsigned int)v215, (__int64)v207);
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                {
                  switch ( v91 )
                  {
                    case -1:
                      v92 = aQkeyFollows_1;
                      break;
                    case 0:
                      strncpy((char *)v205, aKeyFollows_6, 0xC7u);
                      v206 = 0;
                      sub_18002F740(a5, v215, 7500);
                      sub_18002F7A0(a5, aNull_49, 7500);
                      sub_18002F7A0(a5, asc_18049D65C, 7500);
                      goto LABEL_279;
                    case 1:
                      v92 = aKeyNotAvailabl_3;
                      break;
                    case 3:
                      v92 = aFailedDueToHoo_0;
                      break;
                    case 4:
                      v92 = aLocalReqLockcr_0;
                      break;
                    default:
                      v92 = aGraceCodeLengt_1;
                      if ( v91 != 5 )
                        v92 = aError_38;
                      break;
                  }
                }
                else
                {
                  v92 = aGraceLicense_0;
                }
                strncpy((char *)v205, v92, 0xC7u);
                v206 = 0;
                strncpy(a5, v215, 0x1D4Bu);
                a5[7499] = 0;
LABEL_279:
                v62 = sub_180035770(asc_18049CA84, 4, (__int64)v205, (__int64)a5);
                v63 = v62;
                if ( v62 != nullptr )
                  goto LABEL_115;
                sub_180025630(4u, off_18049D148[0], 2993, (const char *)0x26, v186, v199);
                v61 = v27;
                goto LABEL_152;
              case 41LL:
                if ( (unsigned int)sub_180078160(
                                     v148,
                                     (unsigned int)Destination,
                                     (unsigned int)Source,
                                     (_DWORD)v29,
                                     (unsigned int)v207,
                                     (__int64)a5,
                                     0,
                                     (__int64)String) != 0 )
                {
                  v62 = sub_180035770(asc_18049CAF4, 4, (__int64)aErrorFollows_8, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3032, (const char *)0x26, aChallenge_84, aChallenge_83);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049CAC4, 4, (__int64)aResponseFollow_3, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3021, (const char *)0x26, aChallenge_82, aChallenge_81);
                  v61 = v27;
                }
                goto LABEL_152;
              case 42LL:
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                {
                  if ( (unsigned int)sub_180078500(
                                       v148,
                                       (unsigned int)Destination,
                                       (unsigned int)Source,
                                       (_DWORD)v29,
                                       (unsigned int)v207,
                                       (__int64)a5) == 0 )
                  {
                    v62 = sub_180035770(asc_18049CB2C, 4, (__int64)aResponseFollow_4, (__int64)a5);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 3074, (const char *)0x26, aChallenge_88, aChallenge_87);
                    v61 = v27;
                    goto LABEL_152;
                  }
                }
                else
                {
                  strcpy(a5, "not supported");
                }
                v62 = sub_180035770(asc_18049CB7C, 4, (__int64)aErrorFollows_9, (__int64)a5);
                v63 = v62;
                if ( v62 != nullptr )
                  goto LABEL_115;
                sub_180025630(4u, off_18049D148[0], 3086, (const char *)0x26, aChallenge_86, aChallenge_85);
                v61 = v27;
                goto LABEL_152;
              case 47LL:
                if ( (unsigned int)sub_1800C4990(v148, String, Destination, Source, v29, a5) == 0 )
                {
                  *v152 = 8;
                  v87 = sub_180035770(asc_18049D3AC, 5, (__int64)aResponse_7, (__int64)aSuccessfullyWr);
                  v88 = v87;
                  if ( v87 == nullptr )
                    goto LABEL_107;
                  strncpy(a5, v87, 0x1D4Bu);
                  a5[7499] = 0;
                  free(v88);
                  v61 = v27;
                  goto LABEL_467;
                }
                v62 = sub_180035770(asc_18049D3CC, 4, (__int64)aErrorFollows_7, (__int64)a5);
                v63 = v62;
                if ( v62 != nullptr )
                  goto LABEL_115;
                sub_180025630(4u, off_18049D148[0], 2706, (const char *)0x26, aChallengechall);
                v61 = v27;
                goto LABEL_152;
              case 49LL:
                if ( (unsigned int)sub_1800C25D0(String, a5) != 0 )
                {
                  v62 = sub_180035770(asc_18049D234, 2, (__int64)aErrorFollows_4, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2513, (const char *)0x26);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049D214, 3, (__int64)aResponse_4, (__int64)aServerinfo);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2506, (const char *)0x26, a5);
                  v61 = v27;
                }
                goto LABEL_152;
              case 56LL:
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                {
                  v62 = sub_180035770(asc_18049CFE4, 2, (__int64)aGraceLicenseNo_0, (__int64)&unk_18050754A);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4254, (const char *)0x26);
                  v61 = v27;
                  goto LABEL_152;
                }
                v123 = (const char *)sub_18005D780(v148);
                sprintf(Buffer, "%s", v123);
                v124 = (const char *)sub_18005D7D0(v148);
                sprintf(v185, "%s", v124);
                v125 = sub_180061970(v148);
                if ( (unsigned int)sub_1800A4530(
                                     (unsigned int)Buffer,
                                     (unsigned int)v185,
                                     v125,
                                     (unsigned int)&v149,
                                     (__int64)&v150) != 0 )
                  strcpy((char *)v205, "error");
                v126 = sub_180059280(v149, v150);
                v127 = v126;
                switch ( v126 )
                {
                  case 10002:
                    strcpy((char *)v205, "grace expired");
                    goto LABEL_434;
                  case 10003:
                    strcpy((char *)v205, "grace invalid state");
                    goto LABEL_434;
                  case 10004:
                    strcpy((char *)v205, "grace hours exhausted");
LABEL_434:
                    v62 = sub_180035770(asc_18049D064, 2, (__int64)v205, (__int64)&unk_18050754B);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 4297, (const char *)0x26);
                    v61 = v27;
                    goto LABEL_152;
                  default:
                    break;
                }
                if ( (unsigned int)(v126 - 10002) <= 2 )
                  goto LABEL_434;
                v128 = sub_1800C1340(v148, (unsigned int)String, (_DWORD)v29, (unsigned int)v215, (__int64)v207);
                if ( v128 != 0 )
                {
                  v139 = v215;
                  if ( v128 == 1 )
                  {
                    strcpy((char *)v205, "key not available");
                    do
                    {
                      v140 = *v139++;
                      v139[a5 - v215 - 1] = v140;
                    }
                    while ( v140 != 0 );
                  }
                  else if ( v128 == 3 )
                  {
                    strcpy((char *)v205, "failed due to hook");
                    do
                    {
                      v141 = *v139++;
                      v139[a5 - v215 - 1] = v141;
                    }
                    while ( v141 != 0 );
                  }
                  else
                  {
                    strcpy((char *)v205, "error");
                    do
                    {
                      v142 = *v139++;
                      v139[a5 - v215 - 1] = v142;
                    }
                    while ( v142 != 0 );
                  }
                  goto LABEL_430;
                }
                sub_180025230(&v167);
                QueryPerformanceCounter(&PerformanceCount);
                if ( v127 != 0 )
                {
                  if ( v127 != 10005
                    || (v149 = (int)(3600 * sub_180062AA0(v148)),
                        v150 = v167 + (int)(86400 * sub_180062A70(v148)),
                        sprintf(v173, "%s", Buffer),
                        sprintf(v174, "%s", v185),
                        v172 = v125,
                        sub_1800C2590((unsigned int)dword_18050754C),
                        (unsigned int)sub_1800A3D70(v170) != 0) )
                  {
                    strcpy((char *)v205, "error");
                    goto LABEL_417;
                  }
                  if ( v177 == 2500 )
                  {
                    v129 = sub_1800AEB00(v171);
                    v130 = sub_1800B8840(v129);
                  }
                  else
                  {
                    v130 = v177 - 1900;
                  }
                  v177 = v130;
                  sprintf(v193, "%d", v175);
                  sprintf(v197, "%d", v176 + 1);
                  sprintf(v194, "%d", v177);
                  sub_1800AC180(v193, v197, v194, &v168);
                  v131 = v150;
                  if ( v150 > v168 )
                    v131 = v168;
                  v150 = v131;
                  v132 = sub_1800592E0((__int64)Buffer, (__int64)v185, v125);
                  *(_QWORD *)(v132 + 80) = v149;
                  v133 = (LARGE_INTEGER *)v132;
                  *(_QWORD *)(v132 + 88) = v150;
                  QueryPerformanceFrequency(&Frequency);
                  v133[30] = PerformanceCount;
                  v133[28].QuadPart = (unsigned int)v167;
                  sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, v125, v149, v150);
                  v205[0] = *(_QWORD *)aKeyFollows_9;
                  v134 = *(_DWORD *)&aKeyFollows_9[8];
                }
                else
                {
                  v135 = sub_1800592E0((__int64)Buffer, (__int64)v185, v125);
                  v136 = (LARGE_INTEGER *)v135;
                  if ( v135 == 0 )
                    strcpy((char *)v205, "error");
                  *(_QWORD *)(v135 + 80) = v149;
                  *(_QWORD *)(v135 + 88) = v150;
                  QueryPerformanceFrequency(&Frequency);
                  v136[30] = PerformanceCount;
                  v136[28].QuadPart = (unsigned int)v167;
                  v205[0] = *(_QWORD *)aKeyFollows_10;
                  v134 = *(_DWORD *)&aKeyFollows_10[8];
                }
                LODWORD(v205[1]) = v134;
LABEL_417:
                v137 = v215;
                do
                {
                  v138 = *v137++;
                  v137[a5 - v215 - 1] = v138;
                }
                while ( v138 != 0 );
LABEL_430:
                v62 = sub_180035770(byte_18049D1A4, 4, (__int64)v205, (__int64)a5);
                v63 = v62;
                if ( v62 != nullptr )
                  goto LABEL_115;
                sub_180025630(4u, off_18049D148[0], 4455, (const char *)0x26, v186, v199);
                v61 = v27;
                goto LABEL_152;
              case 68LL:
                if ( (unsigned int)sub_1800C8D30(v148, v29, a5, v207) != 0 )
                {
                  v62 = sub_180035770(asc_18049D224, 4, (__int64)aErrorFollows_10, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4485, (const char *)0x26, aChallenge_90, aChallenge_89);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049D1F4, 4, (__int64)aResponse_8, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 4475, (const char *)0x26, v186, v199);
                  v61 = v27;
                }
                goto LABEL_152;
              case 71LL:
                if ( (unsigned int)sub_1800C68F0(String, v29, a5) != 0 )
                {
                  v62 = sub_180035770(asc_18049D364, 2, (__int64)aErrorFollows_6, (__int64)a5);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2568, (const char *)0x26);
                  v61 = v27;
                }
                else
                {
                  v62 = sub_180035770(asc_18049D30C, 3, (__int64)aResponse_6, (__int64)aEnumMachineId);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2561, (const char *)0x26, a5);
                  v61 = v27;
                }
                goto LABEL_152;
              case 74LL:
                if ( (unsigned int)sub_180034910(
                                     (__int64)asc_18049CD7C,
                                     10,
                                     v29,
                                     v190,
                                     v204,
                                     v216,
                                     v208,
                                     v192,
                                     v191,
                                     v214,
                                     v179,
                                     v180,
                                     v210) != 0 )
                {
                  v62 = sub_180035770(asc_18049CD98, 3, (__int64)Destination, (__int64)aError_42);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3688, (const char *)0x26, aSplitFailed_17);
                  v61 = v27;
                  goto LABEL_152;
                }
                if ( strcmp(v208, a0_8) != 0 )
                {
                  sub_1800C12C0(v208);
                  sub_18002F740(v208, a0_9, 64);
                }
                sscanf(v190, "%ld", &v154);
                sscanf(v204, "%I64d", v161);
                sscanf(v208, "%ld", &v158);
                sscanf(v192, "%ld", &v160);
                sscanf(v191, "%ld", &v159);
                if ( (unsigned int)sub_180062B00(v148) != 0 )
                  goto LABEL_363;
                QueryPerformanceCounter(&PerformanceCount);
                v105 = (const char *)sub_18005D780(v148);
                sprintf(Buffer, "%s", v105);
                v106 = (const char *)sub_18005D7D0(v148);
                sprintf(v185, "%s", v106);
                LODWORD(v152) = sub_180061970(v148);
                v107 = sub_1800592E0((__int64)Buffer, (__int64)v185, (unsigned int)v152);
                v108 = v107;
                if ( v107 == 0 )
                  goto LABEL_361;
                v149 = *(_QWORD *)(v107 + 80);
                v150 = *(_QWORD *)(v107 + 88);
                QueryPerformanceFrequency(&Frequency);
                v109 = (PerformanceCount.QuadPart - *(_QWORD *)(v108 + 240)) / Frequency.QuadPart;
                v110 = v109;
                if ( (int)v109 >= 0 )
                {
                  v149 -= (int)v109;
                  *(LARGE_INTEGER *)(v108 + 240) = PerformanceCount;
                  v111 = v149;
                  if ( v149 < 0 )
                    v111 = 0;
                  v149 = v111;
                  *(_QWORD *)(v108 + 80) = v111;
                }
                if ( v149 <= 0 )
                {
                  sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150);
                  v62 = sub_180035770(asc_18049CDC4, 3, (__int64)Destination, (__int64)aGraceHoursExha_2);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 3787, (const char *)0x26, &unk_180507544);
                  v61 = v27;
                  goto LABEL_152;
                }
                v112 = sub_18005D800(v148);
                if ( v112 == 0xFFFFFFF )
                {
                  if ( v110 > 60
                    && (unsigned int)sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150) != 0 )
                  {
                    v113 = 0;
                    goto LABEL_357;
                  }
                }
                else if ( v110 > 80 * v112 / 100 )
                {
                  v114 = sub_1800A4760((unsigned int)Buffer, (unsigned int)v185, (_DWORD)v152, v149, v150);
                  v113 = v151;
                  if ( v114 != 0 )
                    v113 = 0;
LABEL_357:
                  if ( (unsigned int)sub_180059280(v149, v150) == 10002 )
                  {
                    v62 = sub_180035770(asc_18049CDFC, 3, (__int64)Destination, (__int64)aGraceExpired_2);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 3834, (const char *)0x26, &unk_180507545);
                    v61 = v27;
                  }
                  else if ( v113 != 0 )
                  {
LABEL_363:
                    v115 = sub_1800C7390(
                             v148,
                             (unsigned int)String,
                             v154,
                             v161[0],
                             (__int64)v216,
                             v158,
                             v160,
                             v159,
                             (__int64)v178,
                             (__int64)v207,
                             (__int64)v214,
                             1,
                             1);
                    sub_1800C12C0(&unk_180507547);
                    if ( v115 != 0 )
                    {
                      if ( v115 == 1 || v115 == 4 )
                      {
                        v62 = sub_180035770(asc_18049CE84, 4, (__int64)Destination, (__int64)aRenewalKeyExpi_1);
                        v63 = v62;
                        if ( v62 != nullptr )
                          goto LABEL_115;
                        sub_180025630(4u, off_18049D148[0], 3888, (const char *)0x26, v178, v181);
                        v61 = v27;
                      }
                      else
                      {
                        v62 = sub_180035770(asc_18049CE94, 4, (__int64)Destination, (__int64)aError_44);
                        v63 = v62;
                        if ( v62 != nullptr )
                          goto LABEL_115;
                        sub_180025630(4u, off_18049D148[0], 3896, (const char *)0x26, v178, v181);
                        v61 = v27;
                      }
                    }
                    else
                    {
                      v62 = sub_180035770(asc_18049CE64, 6, (__int64)Destination, (__int64)aKeyFollows_8);
                      v63 = v62;
                      if ( v62 != nullptr )
                        goto LABEL_115;
                      sub_180025630(4u, off_18049D148[0], 3878, (const char *)0x26, v178, v186, v199, v181);
                      v61 = v27;
                    }
                  }
                  else
                  {
LABEL_361:
                    v62 = sub_180035770(asc_18049CE2C, 3, (__int64)Destination, (__int64)aError_43);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 3847, (const char *)0x26, &unk_180507546);
                    v61 = v27;
                  }
                  goto LABEL_152;
                }
                v113 = v151;
                goto LABEL_357;
              case 77LL:
                v84 = a8611501_0;
                v85 = a854 - a8611501_0;
                while ( 1 )
                {
                  v86 = *v84;
                  if ( *v84 != v84[v85] )
                    break;
                  ++v84;
                  if ( v86 == 0 )
                    goto LABEL_227;
                }
                v7 = v86 < (unsigned __int8)v84[v85] ? -1 : 1;
LABEL_227:
                if ( v7 == -1 )
                {
                  v62 = sub_180035770(asc_18049D2B4, 3, (__int64)Destination, (__int64)aError_35);
                  v63 = v62;
                  if ( v62 != nullptr )
                    goto LABEL_115;
                  sub_180025630(4u, off_18049D148[0], 2524, (const char *)0x26, aNotSupported_4);
                  v61 = v27;
                }
                else
                {
                  sub_180034910((__int64)asc_18049D2D0, 2, v29, v190, v195);
                  v162 = atoi(v195);
                  if ( (unsigned int)sub_1800C2E70(String, a5, &v162) != 0 )
                  {
                    v62 = sub_180035770(asc_18049D2F4, 2, (__int64)aErrorFollows_5, (__int64)a5);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2549, (const char *)0x26);
                    v61 = v27;
                  }
                  else
                  {
                    v62 = sub_180035770(asc_18049D2D4, 3, (__int64)aResponse_5, (__int64)aServerinfoext1);
                    v63 = v62;
                    if ( v62 != nullptr )
                      goto LABEL_115;
                    sub_180025630(4u, off_18049D148[0], 2542, (const char *)0x26, a5);
                    v61 = v27;
                  }
                }
                goto LABEL_152;
              default:
                abort();
            }
          }
          v7 = 1;
        }
        sub_180064440(Destination, Source, 1, (int *)&v148);
        if ( (unsigned int)sub_180077820(
                             a1,
                             (_DWORD)v27,
                             (_DWORD)v29,
                             (_DWORD)a5,
                             (unsigned int)Destination,
                             (unsigned int)Source,
                             v7,
                             v148) != 0 )
        {
          v62 = sub_180035770(asc_18049CE74, 4, (__int64)aErrorFollows_11, (__int64)a5);
          v63 = v62;
          if ( v62 != nullptr )
            goto LABEL_115;
          sub_180025630(4u, off_18049D148[0], 1867, (const char *)0x26, aChallenge_94, aChallenge_93);
          v61 = v27;
        }
        else
        {
          v62 = sub_180035770(asc_18049CE3C, 4, (__int64)aResponse_9, (__int64)a5);
          v63 = v62;
          if ( v62 != nullptr )
            goto LABEL_115;
          sub_180025630(4u, off_18049D148[0], 1858, (const char *)0x26, aChallenge_92, aChallenge_91);
          v61 = v27;
        }
        goto LABEL_152;
      }
      v53 = sub_1800CB9D0(v29);
      if ( v53 == 0 )
        sub_18004E610();
      snprintf(v203, 0xBu, "%d", v53);
      v203[11] = 0;
      v55 = sub_180035770(asc_18049CBAC, 1, (__int64)v203, v54);
      v56 = v55;
      if ( v55 != nullptr )
      {
        strncpy(a5, v55, 0x1D4Bu);
        a5[7499] = 0;
        free(v56);
        v58 = (char *)sub_180035A00((__int64)a5);
        strncpy(a5, v58, 0x1D4Bu);
        a5[7499] = 0;
        free(v58);
        v59 = v152;
        v60 = v156;
        *v152 = 1;
        *v60 = a1;
        if ( v53 == 0 )
          *v59 = 2;
        v61 = v27;
        goto LABEL_467;
      }
      sub_180025630(4u, off_18049D148[0], 1205, (const char *)0x26);
      v57 = v156;
      *v152 = 1;
      *v57 = a1;
LABEL_107:
      free(v27);
      free(v29);
      return 4294960295LL;
    }
  }
  sub_180025630(4u, off_18049D148[0], 771, (const char *)9);
  Str1 = aDecryptionFail;
  *v16 = a1;
  v19 = sub_180035770(asc_18049D394, 3, (__int64)aAppIdNotDecode_12, (__int64)aError_50);
  v20 = v19;
  if ( v19 == nullptr )
  {
    v21 = 778;
    goto LABEL_18;
  }
  goto LABEL_19;
}
