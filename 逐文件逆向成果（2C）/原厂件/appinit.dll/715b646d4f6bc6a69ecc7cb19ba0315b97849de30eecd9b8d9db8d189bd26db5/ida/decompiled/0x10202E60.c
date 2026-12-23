int __stdcall sub_10202E60(int a1, int a2, _WORD *a3, _DWORD *a4)
{
  void *v4; // edx
  int v5; // ecx
  void *v6; // esi
  void **v7; // eax
  _DWORD *v8; // eax
  size_t v9; // edx
  char *v10; // eax
  char *v11; // ecx
  void **v12; // eax
  void *v13; // edx
  size_t v14; // ecx
  void **v15; // eax
  void **v16; // eax
  void **v17; // ecx
  size_t v18; // eax
  __int128 v19; // xmm0
  int v20; // ecx
  size_t v21; // eax
  size_t *v22; // eax
  size_t *v23; // eax
  __int128 v24; // xmm0
  __int64 v25; // xmm1_8
  LPSTR v26; // edx
  size_t v27; // ecx
  void *v28; // edx
  int v29; // ecx
  LPSTR *v30; // eax
  int v31; // eax
  void *v32; // edx
  int v33; // ecx
  LPSTR v34; // edx
  size_t v35; // ecx
  void **v36; // esi
  void **v37; // edi
  unsigned int v38; // ecx
  _DWORD *v39; // eax
  size_t v40; // ecx
  LPSTR *v41; // eax
  LPSTR v42; // edx
  size_t v43; // ecx
  LPSTR *v44; // eax
  LPSTR v45; // edx
  size_t v46; // ecx
  void **v47; // eax
  char *v48; // eax
  void **v49; // ecx
  CHAR *v50; // eax
  int v51; // eax
  LPSTR v52; // edx
  size_t v53; // ecx
  void **v54; // edi
  void **v55; // eax
  unsigned int v56; // ecx
  void *v57; // edx
  size_t v58; // ecx
  void *v59; // edx
  size_t v60; // ecx
  void *v61; // edx
  size_t v62; // ecx
  void *v63; // edx
  size_t v64; // ecx
  LPSTR *v66; // eax
  void **v67; // ecx
  CHAR *v68; // eax
  LPSTR *v69; // eax
  int v70; // eax
  LPSTR v71; // edx
  size_t v72; // ecx
  char *v73; // esi
  void **v74; // edi
  char *v75; // eax
  unsigned int v76; // ecx
  LPSTR v77; // edx
  size_t v78; // ecx
  char *v79; // esi
  void **v80; // edi
  char *v81; // eax
  unsigned int v82; // ecx
  void *v83; // edx
  size_t v84; // ecx
  void *v85; // edx
  size_t v86; // ecx
  void *v87; // edx
  size_t v88; // ecx
  void *v89; // edx
  size_t v90; // ecx
  __int128 v91; // [esp-18h] [ebp-130h] BYREF
  size_t v92; // [esp-8h] [ebp-120h]
  size_t v93; // [esp-4h] [ebp-11Ch]
  int v94[4]; // [esp+0h] [ebp-118h] BYREF
  int v95; // [esp+10h] [ebp-108h] BYREF
  _WORD *v96; // [esp+14h] [ebp-104h]
  void *Src; // [esp+18h] [ebp-100h]
  _DWORD *v98; // [esp+1Ch] [ebp-FCh]
  size_t v99; // [esp+20h] [ebp-F8h]
  void *v100; // [esp+24h] [ebp-F4h] BYREF
  void **v101; // [esp+28h] [ebp-F0h]
  int v102; // [esp+2Ch] [ebp-ECh]
  __int64 v103; // [esp+30h] [ebp-E8h]
  _BYTE v104[36]; // [esp+38h] [ebp-E0h] BYREF
  _QWORD v105[3]; // [esp+5Ch] [ebp-BCh] BYREF
  _QWORD Block[3]; // [esp+74h] [ebp-A4h] BYREF
  void *v107[4]; // [esp+8Ch] [ebp-8Ch] BYREF
  size_t v108; // [esp+9Ch] [ebp-7Ch]
  unsigned int v109; // [esp+A0h] [ebp-78h]
  void *v110[4]; // [esp+A4h] [ebp-74h] BYREF
  size_t Size; // [esp+B4h] [ebp-64h]
  unsigned int v112; // [esp+B8h] [ebp-60h]
  void *v113[4]; // [esp+BCh] [ebp-5Ch] BYREF
  int v114; // [esp+CCh] [ebp-4Ch]
  unsigned int v115; // [esp+D0h] [ebp-48h]
  void *v116[4]; // [esp+D4h] [ebp-44h] BYREF
  size_t v117[2]; // [esp+E4h] [ebp-34h]
  LPSTR lpCommandLine[4]; // [esp+ECh] [ebp-2Ch] BYREF
  size_t v119[2]; // [esp+FCh] [ebp-1Ch]
  int *v120; // [esp+108h] [ebp-10h]
  int v121; // [esp+114h] [ebp-4h]

  v120 = v94;
  v95 = a2;
  v96 = a3;
  v110[0] = nullptr;
  v98 = a4;
  v121 = 3;
  Size = 0;
  v112 = 15;
  v113[0] = nullptr;
  v114 = 0;
  v115 = 15;
  v116[0] = nullptr;
  v117[0] = 0;
  v117[1] = 15;
  sub_10213AC0((int)&v95, v110);
  v107[0] = nullptr;
  v109 = 15;
  v108 = 0;
  v100 = nullptr;
  v101 = nullptr;
  v102 = 0;
  LODWORD(Block[0]) = 95;
  Block[2] = 0xF00000001LL;
  LOBYTE(v121) = 6;
  sub_10213C70(v110, &v100, Block);
  LOBYTE(v121) = 5;
  if ( HIDWORD(Block[2]) >= 0x10 )
  {
    v4 = (void *)Block[0];
    v5 = HIDWORD(Block[2]) + 1;
    if ( (unsigned int)(HIDWORD(Block[2]) + 1) >= 0x1000 )
    {
      v4 = *(void **)(LODWORD(Block[0]) - 4);
      v5 = HIDWORD(Block[2]) + 36;
      if ( (unsigned int)(LODWORD(Block[0]) - (_DWORD)v4 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    v93 = v5;
    operator delete(v4);
  }
  v6 = v100;
  if ( ((char *)v101 - (_BYTE *)v100) / 24 == 0
    || (unsigned __int8)sub_10203F60(v100, "SLM") != 0
    || (unsigned __int8)sub_10203F60(v6, "AEA") != 0
    || (unsigned __int8)sub_10203F60(v6, "AET") != 0 )
  {
    sub_10214FD0(v107, v94[0]);
  }
  else
  {
    if ( v112 != 0 )
    {
      Size = 1;
      v7 = v110;
      if ( v112 >= 0x10 )
        v7 = (void **)v110[0];
      *(_WORD *)v7 = 32;
    }
    else
    {
      v99 = 15;
      v8 = sub_10200510(0x10u);
      Size = 1;
      v112 = v99;
      Src = v8;
      *(_WORD *)v8 = 32;
      v110[0] = v8;
    }
    v9 = *((_DWORD *)v100 + 10);
    if ( v9 == 0x7FFFFFFF )
      unknown_libname_19();
    v10 = (char *)v100 + 24;
    if ( *((_DWORD *)v100 + 11) >= 0x10u )
      v10 = *((char **)v100 + 6);
    sub_101F8580((char *)Block, SHIDWORD(v103), (int)v100 + 24, v10, v9, (void *)"_", 1u);
    sub_10204270(Block);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
    v11 = (char *)v100 + 48;
    if ( *((_DWORD *)v100 + 17) >= 0x10u )
      v11 = *((char **)v100 + 12);
    sub_10200730((size_t *)v107, v11, *((_DWORD *)v100 + 16));
  }
  sub_10209740(v94[0], v94[1]);
  LOBYTE(v121) = 7;
  if ( 0x7FFFFFFF == Size )
    unknown_libname_19();
  v12 = v110;
  v93 = 1;
  if ( v112 >= 0x10 )
    v12 = (void **)v110[0];
  sub_101F8580((char *)Block, SHIDWORD(v103), (int)v110, v12, Size, (void *)"|", v93);
  if ( v117[1] >= 0x10 )
  {
    v13 = v116[0];
    v14 = v117[1] + 1;
    if ( v117[1] + 1 >= 0x1000 )
    {
      v13 = *((void **)v116[0] - 1);
      v14 = v117[1] + 36;
      if ( (unsigned int)((char *)v116[0] - (char *)v13 - 4) > 0x1F )
        goto LABEL_183;
    }
    v93 = v14;
    operator delete(v13);
  }
  v15 = v107;
  v93 = v108;
  if ( v109 >= 0x10 )
    v15 = (void **)v107[0];
  *(_OWORD *)v116 = *(_OWORD *)Block;
  *(_QWORD *)v117 = Block[2];
  sub_10200730((size_t *)v116, v15, v93);
  HIDWORD(v103) = &v91;
  if ( 0x7FFFFFFF - v117[0] < 0x1C )
    unknown_libname_19();
  v16 = v116;
  if ( v117[1] >= 0x10 )
    v16 = (void **)v116[0];
  sub_101F8580((char *)&v91, SHIDWORD(v103), (int)v116, "SLMLOG:appdatainit passinfo:", 0x1Cu, v16, v117[0]);
  sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
  v17 = v116;
  LODWORD(v91) = 0;
  v92 = 0;
  v93 = 0;
  v18 = v117[0];
  if ( v117[1] >= 0x10 )
    v17 = (void **)v116[0];
  v99 = v117[0];
  Src = v17;
  if ( v117[0] >= 0x10 )
  {
    v21 = v117[0] | 0xF;
    if ( (v117[0] | 0xF) > 0x7FFFFFFF )
      v21 = 0x7FFFFFFF;
    HIDWORD(v103) = v21;
    LODWORD(v91) = sub_10200510(v21 + 1);
    memmove((void *)v91, Src, v99 + 1);
    v18 = v99;
    v20 = HIDWORD(v103);
  }
  else
  {
    v19 = *(_OWORD *)v17;
    v20 = 15;
    v91 = v19;
  }
  sub_1020B1D0((void *)v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v18, v20);
  sub_102136B0(v116, v94[0]);
  lpCommandLine[0] = nullptr;
  v119[0] = 0;
  v119[1] = 15;
  LOBYTE(v121) = 8;
  v22 = (size_t *)sub_10213FB0(v105, v94[0]);
  LOBYTE(v121) = 9;
  v23 = sub_10200730(v22, "appinit.dll", 0xBu);
  v24 = *(_OWORD *)v23;
  v25 = *((_QWORD *)v23 + 2);
  v23[4] = 0;
  v23[5] = 15;
  *(_BYTE *)v23 = 0;
  v103 = v25;
  *(_OWORD *)&Block[1] = v24;
  if ( v119[1] >= 0x10 )
  {
    v26 = lpCommandLine[0];
    v27 = v119[1] + 1;
    if ( v119[1] + 1 >= 0x1000 )
    {
      v26 = *((LPSTR *)lpCommandLine[0] - 1);
      v27 = v119[1] + 36;
      if ( (unsigned int)(lpCommandLine[0] - v26 - 4) > 0x1F )
        goto LABEL_176;
    }
    v93 = v27;
    operator delete(v26);
    v24 = *(_OWORD *)&Block[1];
    v25 = v103;
  }
  *(_QWORD *)v119 = v25;
  LOBYTE(v121) = 8;
  *(_OWORD *)lpCommandLine = v24;
  if ( HIDWORD(v105[2]) >= 0x10 )
  {
    v28 = (void *)v105[0];
    v29 = HIDWORD(v105[2]) + 1;
    if ( (unsigned int)(HIDWORD(v105[2]) + 1) >= 0x1000 )
    {
      v28 = *(void **)(LODWORD(v105[0]) - 4);
      v29 = HIDWORD(v105[2]) + 36;
      if ( (unsigned int)(LODWORD(v105[0]) - (_DWORD)v28 - 4) > 0x1F )
LABEL_176:
        _invalid_parameter_noinfo_noreturn();
    }
    v93 = v29;
    operator delete(v28);
  }
  if ( (unsigned __int8)sub_10213F10(lpCommandLine) == 0 )
  {
    if ( 0x7FFFFFFF - v119[0] < 0x2A )
      unknown_libname_19();
    v30 = lpCommandLine;
    v93 = v119[0];
    if ( v119[1] >= 0x10 )
      v30 = (LPSTR *)lpCommandLine[0];
    sub_101F8580(
      (char *)Block,
      SHIDWORD(v103),
      (int)lpCommandLine,
      "The system cannot find the file specified:",
      0x2Au,
      v30,
      v93);
    LOBYTE(v121) = 10;
    v31 = sub_10213840(Block);
    *v98 = v31;
    if ( HIDWORD(Block[2]) >= 0x10 )
    {
      v32 = (void *)Block[0];
      v33 = HIDWORD(Block[2]) + 1;
      if ( (unsigned int)(HIDWORD(Block[2]) + 1) >= 0x1000 )
      {
        v32 = *(void **)(LODWORD(Block[0]) - 4);
        v33 = HIDWORD(Block[2]) + 36;
        if ( (unsigned int)(LODWORD(Block[0]) - (_DWORD)v32 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      v93 = v33;
      operator delete(v32);
    }
    if ( v119[1] >= 0x10 )
    {
      v34 = lpCommandLine[0];
      v35 = v119[1] + 1;
      if ( v119[1] + 1 >= 0x1000 )
      {
        v34 = *((LPSTR *)lpCommandLine[0] - 1);
        v35 = v119[1] + 36;
        if ( (unsigned int)(lpCommandLine[0] - v34 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v35;
      operator delete(v34);
    }
    v119[0] = 0;
    v119[1] = 15;
    LOBYTE(lpCommandLine[0]) = 0;
    sub_10209A80(v104);
    v36 = (void **)v100;
    if ( v100 == nullptr )
      goto LABEL_102;
    v37 = v101;
    if ( v100 == v101 )
    {
LABEL_99:
      v55 = v36;
      v56 = 24 * ((v102 - (int)v36) / 24);
      if ( v56 >= 0x1000 )
      {
        v36 = (void **)*(v36 - 1);
        v56 += 35;
        if ( (unsigned int)((char *)v55 - (char *)v36 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v56;
      operator delete(v36);
      v102 = 0;
      v101 = nullptr;
      v100 = nullptr;
LABEL_102:
      if ( v109 >= 0x10 )
      {
        v57 = v107[0];
        v58 = v109 + 1;
        if ( v109 + 1 >= 0x1000 )
        {
          v57 = *((void **)v107[0] - 1);
          v58 = v109 + 36;
          if ( (unsigned int)((char *)v107[0] - (char *)v57 - 4) > 0x1F )
            goto LABEL_183;
        }
        v93 = v58;
        operator delete(v57);
      }
      LOBYTE(v107[0]) = 0;
      v109 = 15;
      v108 = 0;
      if ( v117[1] >= 0x10 )
      {
        v59 = v116[0];
        v60 = v117[1] + 1;
        if ( v117[1] + 1 >= 0x1000 )
        {
          v59 = *((void **)v116[0] - 1);
          v60 = v117[1] + 36;
          if ( (unsigned int)((char *)v116[0] - (char *)v59 - 4) > 0x1F )
            goto LABEL_183;
        }
        v93 = v60;
        operator delete(v59);
      }
      LOBYTE(v116[0]) = 0;
      v117[1] = 15;
      v117[0] = 0;
      if ( v115 >= 0x10 )
      {
        v61 = v113[0];
        v62 = v115 + 1;
        if ( v115 + 1 >= 0x1000 )
        {
          v61 = *((void **)v113[0] - 1);
          v62 = v115 + 36;
          if ( (unsigned int)((char *)v113[0] - (char *)v61 - 4) > 0x1F )
            goto LABEL_183;
        }
        v93 = v62;
        operator delete(v61);
      }
      LOBYTE(v113[0]) = 0;
      v115 = 15;
      v114 = 0;
      if ( v112 < 0x10 )
        return -2147467259;
      v63 = v110[0];
      v64 = v112 + 1;
      if ( v112 + 1 < 0x1000
        || (v63 = *((void **)v110[0] - 1), v64 = v112 + 36, (unsigned int)((char *)v110[0] - (char *)v63 - 4) <= 0x1F) )
      {
        v93 = v64;
        operator delete(v63);
        return -2147467259;
      }
LABEL_183:
      _invalid_parameter_noinfo_noreturn();
    }
    do
    {
      v38 = (unsigned int)v36[5];
      if ( v38 >= 0x10 )
      {
        v39 = *v36;
        v40 = v38 + 1;
        if ( v40 >= 0x1000 )
        {
          v40 += 35;
          if ( (unsigned int)v39 - *(v39 - 1) - 4 > 0x1F )
            goto LABEL_183;
          v39 = (_DWORD *)*(v39 - 1);
        }
        v93 = v40;
        operator delete(v39);
      }
      v36[4] = nullptr;
      v36[5] = (void *)15;
      *(_BYTE *)v36 = 0;
      v36 += 6;
    }
    while ( v36 != v37 );
LABEL_98:
    v36 = (void **)v100;
    goto LABEL_99;
  }
  if ( v119[0] == 0x7FFFFFFF )
    unknown_libname_19();
  v41 = lpCommandLine;
  v93 = v119[0];
  if ( v119[1] >= 0x10 )
    v41 = (LPSTR *)lpCommandLine[0];
  sub_101F8580((char *)v105, SHIDWORD(v103), (int)lpCommandLine, (void *)"\"", 1u, v41, v93);
  if ( v119[1] >= 0x10 )
  {
    v42 = lpCommandLine[0];
    v43 = v119[1] + 1;
    if ( v119[1] + 1 >= 0x1000 )
    {
      v42 = *((LPSTR *)lpCommandLine[0] - 1);
      v43 = v119[1] + 36;
      if ( (unsigned int)(lpCommandLine[0] - v42 - 4) > 0x1F )
        goto LABEL_183;
    }
    v93 = v43;
    operator delete(v42);
  }
  *(_OWORD *)lpCommandLine = *(_OWORD *)v105;
  *(_QWORD *)v119 = v105[2];
  sub_10200730((size_t *)lpCommandLine, (void *)"\"", 1u);
  if ( 0x7FFFFFFF - v119[0] < 0xD )
    unknown_libname_19();
  v44 = lpCommandLine;
  v93 = v119[0];
  if ( v119[1] >= 0x10 )
    v44 = (LPSTR *)lpCommandLine[0];
  sub_101F8580((char *)v105, SHIDWORD(v103), (int)lpCommandLine, "rundll32.exe ", 0xDu, v44, v93);
  if ( v119[1] >= 0x10 )
  {
    v45 = lpCommandLine[0];
    v46 = v119[1] + 1;
    if ( v119[1] + 1 >= 0x1000 )
    {
      v45 = *((LPSTR *)lpCommandLine[0] - 1);
      v46 = v119[1] + 36;
      if ( (unsigned int)(lpCommandLine[0] - v45 - 4) > 0x1F )
        goto LABEL_183;
    }
    v93 = v46;
    operator delete(v45);
  }
  *(_OWORD *)lpCommandLine = *(_OWORD *)v105;
  *(_QWORD *)v119 = v105[2];
  sub_10200730((size_t *)lpCommandLine, ",RunMyself ", 0xBu);
  v47 = v116;
  v93 = v117[0];
  if ( v117[1] >= 0x10 )
    v47 = (void **)v116[0];
  sub_10200730((size_t *)lpCommandLine, v47, v93);
  if ( v104[0] != 0 )
  {
    LODWORD(v91) = 0;
    v92 = 0;
    v93 = 15;
    v48 = (char *)sub_10200510(0x50u);
    v92 = 70;
    v93 = 79;
    strcpy(v48, "SLMLOG:appdatainit  rundll32 will perform the check in another process");
    sub_10217C80((char)v48, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
    v49 = v113;
    v50 = (CHAR *)lpCommandLine;
    if ( v115 >= 0x10 )
      v49 = (void **)v113[0];
    v93 = (size_t)v49;
    if ( v119[1] >= 0x10 )
      v50 = lpCommandLine[0];
    sub_10209BD0(v50, v93);
    if ( v114 != 0 )
    {
      v51 = sub_10213840(v113);
      *v98 = v51;
      if ( v119[1] >= 0x10 )
      {
        v52 = lpCommandLine[0];
        v53 = v119[1] + 1;
        if ( v119[1] + 1 >= 0x1000 )
        {
          v52 = *((LPSTR *)lpCommandLine[0] - 1);
          v53 = v119[1] + 36;
          if ( (unsigned int)(lpCommandLine[0] - v52 - 4) > 0x1F )
            goto LABEL_183;
        }
        v93 = v53;
        operator delete(v52);
      }
      v119[0] = 0;
      v119[1] = 15;
      LOBYTE(lpCommandLine[0]) = 0;
      sub_10209A80(v104);
      v36 = (void **)v100;
      if ( v100 == nullptr )
        goto LABEL_102;
      v54 = v101;
      if ( v100 == v101 )
        goto LABEL_99;
      do
      {
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v36);
        v36 += 6;
      }
      while ( v36 != v54 );
      goto LABEL_98;
    }
    goto LABEL_144;
  }
  sub_101F8270(&v91, v110);
  if ( (unsigned __int8)sub_1020A1C0((void *)v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92, v93) == 0 )
  {
    *v96 = -1;
    LODWORD(v91) = 0;
    v92 = 0;
    v93 = 15;
    std::string::assign(&v91, "SLMLOG:appdatainit SetEnvironmentVariable APPDATAINIT = SUCCESS", 0x3Fu);
    sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
    SetEnvironmentVariableA("APPDATAINIT", "SUCCESS");
LABEL_144:
    if ( v119[1] >= 0x10 )
    {
      v77 = lpCommandLine[0];
      v78 = v119[1] + 1;
      if ( v119[1] + 1 >= 0x1000 )
      {
        v77 = *((LPSTR *)lpCommandLine[0] - 1);
        v78 = v119[1] + 36;
        if ( (unsigned int)(lpCommandLine[0] - v77 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v78;
      operator delete(v77);
    }
    v119[0] = 0;
    v119[1] = 15;
    LOBYTE(lpCommandLine[0]) = 0;
    sub_10209A80(v104);
    v79 = (char *)v100;
    if ( v100 != nullptr )
    {
      v80 = v101;
      if ( v100 != v101 )
      {
        do
        {
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v79);
          v79 += 24;
        }
        while ( v79 != (char *)v80 );
        v79 = (char *)v100;
      }
      v81 = v79;
      v82 = 24 * ((v102 - (int)v79) / 24);
      if ( v82 >= 0x1000 )
      {
        v79 = *((char **)v79 - 1);
        v82 += 35;
        if ( (unsigned int)(v81 - v79 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v82;
      operator delete(v79);
      v100 = nullptr;
      v101 = nullptr;
      v102 = 0;
    }
    if ( v109 >= 0x10 )
    {
      v83 = v107[0];
      v84 = v109 + 1;
      if ( v109 + 1 >= 0x1000 )
      {
        v83 = *((void **)v107[0] - 1);
        v84 = v109 + 36;
        if ( (unsigned int)((char *)v107[0] - (char *)v83 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v84;
      operator delete(v83);
    }
    v108 = 0;
    v109 = 15;
    LOBYTE(v107[0]) = 0;
    if ( v117[1] >= 0x10 )
    {
      v85 = v116[0];
      v86 = v117[1] + 1;
      if ( v117[1] + 1 >= 0x1000 )
      {
        v85 = *((void **)v116[0] - 1);
        v86 = v117[1] + 36;
        if ( (unsigned int)((char *)v116[0] - (char *)v85 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v86;
      operator delete(v85);
    }
    v117[0] = 0;
    v117[1] = 15;
    LOBYTE(v116[0]) = 0;
    if ( v115 >= 0x10 )
    {
      v87 = v113[0];
      v88 = v115 + 1;
      if ( v115 + 1 >= 0x1000 )
      {
        v87 = *((void **)v113[0] - 1);
        v88 = v115 + 36;
        if ( (unsigned int)((char *)v113[0] - (char *)v87 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v88;
      operator delete(v87);
    }
    v114 = 0;
    v115 = 15;
    LOBYTE(v113[0]) = 0;
    if ( v112 >= 0x10 )
    {
      v89 = v110[0];
      v90 = v112 + 1;
      if ( v112 + 1 >= 0x1000 )
      {
        v89 = *((void **)v110[0] - 1);
        v90 = v112 + 36;
        if ( (unsigned int)((char *)v110[0] - (char *)v89 - 4) > 0x1F )
          goto LABEL_183;
      }
      v93 = v90;
      operator delete(v89);
    }
    return 0;
  }
  *v96 = 0;
  LODWORD(v91) = 0;
  v92 = 0;
  v93 = 15;
  std::string::assign(&v91, "SLMLOG:appdatainit SetEnvironmentVariable APPDATAINIT = FAIL", 0x3Cu);
  sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
  SetEnvironmentVariableA("APPDATAINIT", "FAIL");
  HIDWORD(v103) = &v91;
  if ( 0x7FFFFFFF - v119[0] < 0x2A )
    unknown_libname_19();
  v66 = lpCommandLine;
  if ( v119[1] >= 0x10 )
    v66 = (LPSTR *)lpCommandLine[0];
  sub_101F8580(
    (char *)&v91,
    SHIDWORD(v103),
    (int)lpCommandLine,
    "SLMLOG:appdatainit Before LaunchAppNoWait:",
    0x2Au,
    v66,
    v119[0]);
  sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
  v67 = v113;
  v68 = (CHAR *)lpCommandLine;
  if ( v115 >= 0x10 )
    v67 = (void **)v113[0];
  v93 = (size_t)v67;
  if ( v119[1] >= 0x10 )
    v68 = lpCommandLine[0];
  sub_10209BD0(v68, v93);
  HIDWORD(v103) = &v91;
  if ( 0x7FFFFFFF - v119[0] < 0x29 )
    unknown_libname_19();
  v69 = lpCommandLine;
  if ( v119[1] >= 0x10 )
    v69 = (LPSTR *)lpCommandLine[0];
  sub_101F8580(
    (char *)&v91,
    SHIDWORD(v103),
    (int)lpCommandLine,
    "SLMLOG:appdatainit After LaunchAppNoWait:",
    0x29u,
    v69,
    v119[0]);
  sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
  if ( v114 == 0 )
    goto LABEL_144;
  sub_10203FF0(&v91, "SLMLOG:appdatainit LaunchAppNoWait Error:", v113);
  sub_10217C80(v91, SDWORD1(v91), SDWORD2(v91), SHIDWORD(v91), v92);
  v70 = sub_10213840(v113);
  *v98 = v70;
  if ( v119[1] >= 0x10 )
  {
    v71 = lpCommandLine[0];
    v72 = v119[1] + 1;
    if ( v119[1] + 1 >= 0x1000 )
    {
      v71 = *((LPSTR *)lpCommandLine[0] - 1);
      v72 = v119[1] + 36;
      if ( (unsigned int)(lpCommandLine[0] - v71 - 4) > 0x1F )
        goto LABEL_183;
    }
    v93 = v72;
    operator delete(v71);
  }
  v119[0] = 0;
  v119[1] = 15;
  LOBYTE(lpCommandLine[0]) = 0;
  sub_10209A80(v104);
  v73 = (char *)v100;
  if ( v100 != nullptr )
  {
    v74 = v101;
    if ( v100 != v101 )
    {
      do
      {
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v73);
        v73 += 24;
      }
      while ( v73 != (char *)v74 );
      v73 = (char *)v100;
    }
    v75 = v73;
    v76 = 24 * ((v102 - (int)v73) / 24);
    if ( v76 >= 0x1000 )
    {
      v73 = *((char **)v73 - 1);
      v76 += 35;
      if ( (unsigned int)(v75 - v73 - 4) > 0x1F )
        goto LABEL_183;
    }
    v93 = v76;
    operator delete(v73);
    v100 = nullptr;
    v101 = nullptr;
    v102 = 0;
  }
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v107);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v116);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v113);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v110);
  return -2147467259;
}
