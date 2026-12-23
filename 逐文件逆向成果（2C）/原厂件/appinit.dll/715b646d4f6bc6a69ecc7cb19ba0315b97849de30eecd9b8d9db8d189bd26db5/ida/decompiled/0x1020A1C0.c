// bad sp value at call has been detected, the output may be wrong!
char __thiscall sub_1020A1C0(void *this, _DWORD *Src, int a3, int a4, int a5, size_t a6, unsigned int a7)
{
  _DWORD **p_Src; // eax
  int v8; // esi
  void *v9; // edx
  char *v10; // ecx
  void *v11; // edx
  char *v12; // ecx
  void *v13; // edx
  char *v14; // ecx
  void **v15; // eax
  void *v16; // edx
  char *v17; // ecx
  void *v18; // esi
  int v19; // eax
  void **v20; // esi
  void **v21; // eax
  unsigned int v22; // ecx
  _DWORD *v23; // eax
  char *v24; // ecx
  void *v25; // edx
  char *v26; // ecx
  void *v27; // edx
  char *v28; // ecx
  void *v29; // esi
  int v30; // eax
  int v31; // esi
  void **v32; // eax
  void **v33; // eax
  char *v34; // esi
  void **v35; // edi
  unsigned int v36; // ecx
  _DWORD *v37; // eax
  char *v38; // ecx
  void **v39; // eax
  void **v40; // edi
  unsigned int v41; // ecx
  _DWORD *v42; // eax
  char *v43; // ecx
  int v44; // esi
  void **v45; // eax
  void *v46; // edx
  char *v47; // ecx
  __int128 v48; // xmm0
  void **v49; // eax
  size_t i; // esi
  char v51; // al
  void *v52; // edx
  char *v53; // ecx
  void *v54; // edx
  char *v55; // ecx
  char *v56; // esi
  char *v57; // edi
  char *v58; // eax
  unsigned int v59; // ecx
  char *v60; // esi
  int v61; // edi
  char *v62; // eax
  unsigned int v63; // ecx
  char *v64; // esi
  int v65; // edi
  char *v66; // eax
  unsigned int v67; // ecx
  void **v68; // edi
  char *v69; // eax
  unsigned int v70; // ecx
  void *v71; // edx
  char *v72; // ecx
  void *v73; // edx
  char *v74; // ecx
  void *v76; // edx
  char *v77; // ecx
  char *v78; // esi
  char *v79; // edi
  char *v80; // eax
  unsigned int v81; // ecx
  void *v82; // esi
  unsigned int v83; // ecx
  void *v84; // esi
  unsigned int v85; // ecx
  _BYTE *v86; // esi
  unsigned int v87; // ecx
  void *v88; // edx
  char *v89; // ecx
  _BYTE *v90; // edx
  char *v91; // ecx
  void *v92[5]; // [esp+0h] [ebp-E8h] BYREF
  char *v93; // [esp+14h] [ebp-D4h]
  _DWORD v94[4]; // [esp+18h] [ebp-D0h] BYREF
  int v95; // [esp+28h] [ebp-C0h] BYREF
  void **v96; // [esp+2Ch] [ebp-BCh]
  _WORD v97[3]; // [esp+32h] [ebp-B6h] BYREF
  void *v98; // [esp+38h] [ebp-B0h] BYREF
  char *v99; // [esp+3Ch] [ebp-ACh]
  int v100; // [esp+40h] [ebp-A8h]
  size_t v101; // [esp+44h] [ebp-A4h] BYREF
  int v102; // [esp+48h] [ebp-A0h]
  int v103; // [esp+4Ch] [ebp-9Ch]
  size_t v104; // [esp+50h] [ebp-98h] BYREF
  int v105; // [esp+54h] [ebp-94h]
  int v106; // [esp+58h] [ebp-90h]
  char v107; // [esp+5Fh] [ebp-89h]
  void *v108; // [esp+60h] [ebp-88h] BYREF
  void **v109; // [esp+64h] [ebp-84h]
  int v110; // [esp+68h] [ebp-80h]
  char v111; // [esp+6Dh] [ebp-7Bh] BYREF
  char v112; // [esp+6Eh] [ebp-7Ah]
  char v113; // [esp+6Fh] [ebp-79h] BYREF
  int v114; // [esp+70h] [ebp-78h]
  _DWORD v115[4]; // [esp+74h] [ebp-74h] BYREF
  int v116; // [esp+84h] [ebp-64h]
  unsigned int v117; // [esp+88h] [ebp-60h]
  void *v118[4]; // [esp+8Ch] [ebp-5Ch] BYREF
  size_t v119[2]; // [esp+9Ch] [ebp-4Ch]
  void *v120[4]; // [esp+A4h] [ebp-44h] BYREF
  __int64 v121; // [esp+B4h] [ebp-34h]
  void *Block[4]; // [esp+BCh] [ebp-2Ch] BYREF
  size_t v123[2]; // [esp+CCh] [ebp-1Ch]
  _DWORD *v124; // [esp+D8h] [ebp-10h]
  int v125; // [esp+E4h] [ebp-4h]

  v124 = v94;
  *(_DWORD *)&v97[1] = this;
  v125 = 1;
  v114 = (int)v92;
  if ( 0x7FFFFFFF - a6 < 0x27 )
    unknown_libname_19();
  p_Src = &Src;
  if ( a7 >= 0x10 )
    p_Src = (_DWORD **)Src;
  sub_101F8580((char *)v92, v114, (int)&Src, "SLMLOG:appdatainit Entering NeedToInit:", 0x27u, p_Src, a6);
  sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
  Block[0] = nullptr;
  v123[1] = 15;
  v123[0] = 0;
  LOBYTE(v125) = 2;
  v93 = (char *)sub_10215D60(v115, v94[0]);
  LOBYTE(v125) = 3;
  v8 = sub_102141C0(v120, v93);
  if ( Block != (void **)v8 )
  {
    if ( v123[1] >= 0x10 )
    {
      v9 = Block[0];
      v10 = (char *)(v123[1] + 1);
      if ( v123[1] + 1 >= 0x1000 )
      {
        v9 = *((void **)Block[0] - 1);
        v10 = (char *)(v123[1] + 36);
        if ( (unsigned int)((char *)Block[0] - (char *)v9 - 4) > 0x1F )
          goto LABEL_178;
      }
      v93 = v10;
      operator delete(v9);
    }
    v123[0] = 0;
    v123[1] = 15;
    LOBYTE(Block[0]) = 0;
    *(_OWORD *)Block = *(_OWORD *)v8;
    *(_QWORD *)v123 = *(_QWORD *)(v8 + 16);
    *(_DWORD *)(v8 + 16) = 0;
    *(_DWORD *)(v8 + 20) = 15;
    *(_BYTE *)v8 = 0;
  }
  if ( HIDWORD(v121) >= 0x10 )
  {
    v11 = v120[0];
    v12 = (char *)(HIDWORD(v121) + 1);
    if ( (unsigned int)(HIDWORD(v121) + 1) >= 0x1000 )
    {
      v11 = *((void **)v120[0] - 1);
      v12 = (char *)(HIDWORD(v121) + 36);
      if ( (unsigned int)((char *)v120[0] - (char *)v11 - 4) > 0x1F )
        goto LABEL_178;
    }
    v93 = v12;
    operator delete(v11);
  }
  v121 = 0xF00000000LL;
  LOBYTE(v120[0]) = 0;
  LOBYTE(v125) = 2;
  if ( v117 >= 0x10 )
  {
    v13 = (void *)v115[0];
    v14 = (char *)(v117 + 1);
    if ( v117 + 1 >= 0x1000 )
    {
      v13 = *(void **)(v115[0] - 4);
      v14 = (char *)(v117 + 36);
      if ( (unsigned int)(v115[0] - (_DWORD)v13 - 4) > 0x1F )
LABEL_178:
        _invalid_parameter_noinfo_noreturn();
    }
    v93 = v14;
    operator delete(v13);
  }
  v114 = (int)v92;
  if ( 0x7FFFFFFF - v123[0] < 0x28 )
    unknown_libname_19();
  v15 = Block;
  if ( v123[1] >= 0x10 )
    v15 = (void **)Block[0];
  sub_101F8580((char *)v92, v114, (int)Block, "SLMLOG:appdatainit GetRegisteredSTRGX2 :", 0x28u, v15, v123[0]);
  sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
  v108 = nullptr;
  v109 = nullptr;
  v110 = 0;
  strcpy((char *)v115, ".\t\n");
  v117 = 15;
  v116 = 3;
  LOBYTE(v125) = 5;
  sub_10213C70(Block, &v108, v115);
  LOBYTE(v125) = 4;
  if ( v117 >= 0x10 )
  {
    v16 = (void *)v115[0];
    v17 = (char *)(v117 + 1);
    if ( v117 + 1 >= 0x1000 )
    {
      v16 = *(void **)(v115[0] - 4);
      v17 = (char *)(v117 + 36);
      if ( (unsigned int)(v115[0] - (_DWORD)v16 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    v93 = v17;
    operator delete(v16);
  }
  v18 = v108;
  if ( ((char *)v109 - (_BYTE *)v108) / 24 == 0 )
    unknown_libname_28();
  if ( *((_DWORD *)v108 + 5) >= 0x10u )
    v18 = *(void **)v108;
  v19 = unknown_libname_126(v18);
  v20 = (void **)v108;
  v114 = v19;
  v21 = v109;
  v96 = v109;
  if ( v108 != v109 )
  {
    do
    {
      v22 = (unsigned int)v20[5];
      if ( v22 >= 0x10 )
      {
        v23 = *v20;
        v24 = (char *)(v22 + 1);
        if ( (unsigned int)v24 >= 0x1000 )
        {
          v24 += 35;
          if ( (unsigned int)v23 - *(v23 - 1) - 4 > 0x1F )
            goto LABEL_190;
          v23 = (_DWORD *)*(v23 - 1);
        }
        v93 = v24;
        operator delete(v23);
        v21 = v96;
      }
      v20[4] = nullptr;
      v20[5] = (void *)15;
      *(_BYTE *)v20 = 0;
      v20 += 6;
    }
    while ( v20 != v21 );
    v20 = (void **)v108;
  }
  strcpy((char *)v120, ".\t\n");
  v109 = v20;
  v121 = 0xF00000003LL;
  v117 = 15;
  v116 = 12;
  strcpy((char *)v115, "2010.0.0.287");
  LOBYTE(v125) = 7;
  sub_10213C70(v115, &v108, v120);
  LOBYTE(v125) = 6;
  if ( v117 >= 0x10 )
  {
    v25 = (void *)v115[0];
    v26 = (char *)(v117 + 1);
    if ( v117 + 1 >= 0x1000 )
    {
      v25 = *(void **)(v115[0] - 4);
      v26 = (char *)(v117 + 36);
      if ( (unsigned int)(v115[0] - (_DWORD)v25 - 4) > 0x1F )
        goto LABEL_182;
    }
    v93 = v26;
    operator delete(v25);
  }
  v116 = 0;
  v117 = 15;
  LOBYTE(v115[0]) = 0;
  LOBYTE(v125) = 4;
  if ( HIDWORD(v121) >= 0x10 )
  {
    v27 = v120[0];
    v28 = (char *)(HIDWORD(v121) + 1);
    if ( (unsigned int)(HIDWORD(v121) + 1) >= 0x1000 )
    {
      v27 = *((void **)v120[0] - 1);
      v28 = (char *)(HIDWORD(v121) + 36);
      if ( (unsigned int)((char *)v120[0] - (char *)v27 - 4) > 0x1F )
LABEL_182:
        _invalid_parameter_noinfo_noreturn();
    }
    v93 = v28;
    operator delete(v27);
  }
  v29 = v108;
  if ( ((char *)v109 - (_BYTE *)v108) / 24 == 0 )
    unknown_libname_28();
  if ( *((_DWORD *)v108 + 5) >= 0x10u )
    v29 = *(void **)v108;
  v30 = unknown_libname_126(v29);
  v96 = v92;
  v31 = v30;
  if ( 0x7FFFFFFF - v123[0] < 0x28 )
    unknown_libname_19();
  v32 = Block;
  if ( v123[1] >= 0x10 )
    v32 = (void **)Block[0];
  sub_101F8580((char *)v92, v114, (int)Block, "SLMLOG:appdatainit GetRegisteredSTRGX2 :", 0x28u, v32, v123[0]);
  sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
  if ( v114 < v31 )
  {
    sub_101F8270(v92, &dword_103D71DC);
    sub_1020B3C0(v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4], (int)v93);
    v114 = (int)v92;
    if ( 0x7FFFFFFF - v123[0] < 0x27 )
      unknown_libname_19();
    v33 = Block;
    if ( v123[1] >= 0x10 )
      v33 = (void **)Block[0];
    sub_101F8580((char *)v92, v114, (int)Block, "SLMLOG:appdatainit dectected downgrade:", 0x27u, v33, v123[0]);
    sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
    v34 = (char *)v108;
    if ( v108 != nullptr )
    {
      v35 = v109;
      if ( v108 == v109 )
        goto LABEL_131;
      do
      {
        v36 = *((_DWORD *)v34 + 5);
        if ( v36 >= 0x10 )
        {
          v37 = *(_DWORD **)v34;
          v38 = (char *)(v36 + 1);
          if ( (unsigned int)v38 >= 0x1000 )
          {
            v38 += 35;
            if ( (unsigned int)v37 - *(v37 - 1) - 4 > 0x1F )
              goto LABEL_190;
            v37 = (_DWORD *)*(v37 - 1);
          }
          v93 = v38;
          operator delete(v37);
        }
        *((_DWORD *)v34 + 4) = 0;
        *((_DWORD *)v34 + 5) = 15;
        *v34 = 0;
        v34 += 24;
      }
      while ( v34 != (char *)v35 );
      goto LABEL_130;
    }
LABEL_134:
    if ( v123[1] >= 0x10 )
    {
      v71 = Block[0];
      v72 = (char *)(v123[1] + 1);
      if ( v123[1] + 1 >= 0x1000 )
      {
        v71 = *((void **)Block[0] - 1);
        v72 = (char *)(v123[1] + 36);
        if ( (unsigned int)((char *)Block[0] - (char *)v71 - 4) > 0x1F )
          goto LABEL_190;
      }
      v93 = v72;
      operator delete(v71);
    }
    v123[0] = 0;
    v123[1] = 15;
    LOBYTE(Block[0]) = 0;
    if ( a7 < 0x10 )
      return 1;
    v73 = Src;
    v74 = (char *)(a7 + 1);
    if ( a7 + 1 < 0x1000
      || (v73 = (void *)*(Src - 1), v74 = (char *)(a7 + 36), (unsigned int)((char *)Src - (_BYTE *)v73 - 4) <= 0x1F) )
    {
      v93 = v74;
      operator delete(v73);
      return 1;
    }
LABEL_190:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( v114 == v31 && *(_BYTE *)(*(_DWORD *)&v97[1] + 32) == 1 )
  {
    sub_101F8270(v92, &dword_103D71F4);
    sub_1020B3C0(v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4], (int)v93);
    v114 = (int)v92;
    if ( 0x7FFFFFFF - v123[0] < 0x28 )
      unknown_libname_19();
    v39 = Block;
    if ( v123[1] >= 0x10 )
      v39 = (void **)Block[0];
    sub_101F8580((char *)v92, v114, (int)Block, "SLMLOG:appdatainit dectect rollback set:", 0x28u, v39, v123[0]);
    sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
    v34 = (char *)v108;
    if ( v108 == nullptr )
      goto LABEL_134;
    v40 = v109;
    if ( v108 == v109 )
      goto LABEL_131;
    do
    {
      v41 = *((_DWORD *)v34 + 5);
      if ( v41 >= 0x10 )
      {
        v42 = *(_DWORD **)v34;
        v43 = (char *)(v41 + 1);
        if ( (unsigned int)v43 >= 0x1000 )
        {
          v43 += 35;
          if ( (unsigned int)v42 - *(v42 - 1) - 4 > 0x1F )
            goto LABEL_190;
          v42 = (_DWORD *)*(v42 - 1);
        }
        v93 = v43;
        operator delete(v42);
      }
      *((_DWORD *)v34 + 4) = 0;
      *((_DWORD *)v34 + 5) = 15;
      *v34 = 0;
      v34 += 24;
    }
    while ( v34 != (char *)v40 );
LABEL_130:
    v34 = (char *)v108;
LABEL_131:
    v69 = v34;
    v70 = 24 * ((v110 - (int)v34) / 24);
    if ( v70 >= 0x1000 )
    {
      v34 = *((char **)v34 - 1);
      v70 += 35;
      if ( (unsigned int)(v69 - v34 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = (char *)v70;
    operator delete(v34);
    v108 = nullptr;
    v109 = nullptr;
    v110 = 0;
    goto LABEL_134;
  }
  v112 = 0;
  _Cnd_internal_imp_t::_get_cv((_Cnd_internal_imp_t *)&v113);
  LOBYTE(v125) = 8;
  sub_1020F720(v94[0], v94[1]);
  sub_1020FC50(v94[0], v94[1]);
  sub_101F8270(v92, &dword_103D723C);
  if ( (unsigned __int8)sub_10210F20(v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (int)v92[4], (int)v93) == 0 )
  {
    sub_101F8270(v92, &dword_103D720C);
    sub_1020B3C0(v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4], (int)v93);
    v112 = 1;
  }
  v104 = 0;
  v106 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v98 = nullptr;
  v99 = nullptr;
  v100 = 0;
  LOBYTE(v125) = 11;
  v105 = 0;
  sub_101F8270(v118, &Src);
  LOBYTE(v125) = 12;
  v44 = sub_1020D200(v120, 4, v119[0]);
  if ( v118 != (void **)v44 )
  {
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v118);
    *(_OWORD *)v118 = *(_OWORD *)v44;
    *(_QWORD *)v119 = *(_QWORD *)(v44 + 16);
    *(_DWORD *)(v44 + 16) = 0;
    *(_DWORD *)(v44 + 20) = 15;
    *(_BYTE *)v44 = 0;
  }
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v120);
  if ( 0x7FFFFFFF - v119[0] < 4 )
    unknown_libname_19();
  v45 = v118;
  v93 = (char *)v119[0];
  if ( v119[1] >= 0x10 )
    v45 = (void **)v118[0];
  sub_101F8580((char *)v120, v114, (int)v118, "SLM_", 4u, v45, (size_t)v93);
  if ( v119[1] >= 0x10 )
  {
    v46 = v118[0];
    v47 = (char *)(v119[1] + 1);
    if ( v119[1] + 1 >= 0x1000 )
    {
      v46 = *((void **)v118[0] - 1);
      v47 = (char *)(v119[1] + 36);
      if ( (unsigned int)((char *)v118[0] - (char *)v46 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = v47;
    operator delete(v46);
  }
  v48 = *(_OWORD *)v120;
  LOBYTE(v120[0]) = 0;
  *(_OWORD *)v118 = v48;
  *(_QWORD *)v119 = v121;
  v121 = 0xF00000000LL;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v120);
  v114 = (int)v92;
  if ( 0x7FFFFFFF - v119[0] < 0x1D )
    unknown_libname_19();
  v49 = v118;
  if ( v119[1] >= 0x10 )
    v49 = (void **)v118[0];
  sub_101F8580((char *)v92, v114, (int)v118, "SLMLog:appinit : licenseName:", 0x1Du, v49, v119[0]);
  sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
  _Cnd_internal_imp_t::_get_cv((_Cnd_internal_imp_t *)&v111);
  LOBYTE(v125) = 13;
  if ( (unsigned __int8)sub_1021EE20((size_t)&v104, (size_t)&v101, (int)&v98, (int)v97, (int)&v95, (int)v97 + 1) != 0 )
  {
    for ( i = v104; i != v105; i += 24 )
    {
      if ( *(_DWORD *)(i + 16) != 0 )
      {
        sub_10225390(i, 0);
        v120[0] = nullptr;
        v121 = 0xF00000000LL;
        std::string::assign(v120, (void *)&byte_102D48B1, 0);
        LOBYTE(v125) = 14;
        v51 = sub_1022C170(i, v118, (int)v120);
        v107 = v51;
        LOBYTE(v125) = 13;
        if ( HIDWORD(v121) >= 0x10 )
        {
          v52 = v120[0];
          v53 = (char *)(HIDWORD(v121) + 1);
          if ( (unsigned int)(HIDWORD(v121) + 1) >= 0x1000 )
          {
            v52 = *((void **)v120[0] - 1);
            v53 = (char *)(HIDWORD(v121) + 36);
            if ( (unsigned int)((char *)v120[0] - (char *)v52 - 4) > 0x1F )
              _invalid_parameter_noinfo_noreturn();
          }
          v93 = v53;
          operator delete(v52);
          v51 = v107;
        }
        if ( v51 != 0 )
        {
          sub_101F8270(v92, &dword_103D7224);
          sub_1020B3C0(v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4], (int)v93);
          sub_10203FF0((char *)v92, "SLMLog:appinit DetectPiratedKey:UNSUPPORTED_LICENSES_DETECTED on:", (void **)i);
          sub_10217C80((char)v92[0], (int)v92[1], (int)v92[2], (int)v92[3], (size_t)v92[4]);
          v112 = 1;
          break;
        }
      }
    }
  }
  sub_10225440(&v113);
  unknown_libname_33(&v111);
  if ( v112 != 0 )
  {
    if ( v119[1] >= 0x10 )
    {
      v54 = v118[0];
      v55 = (char *)(v119[1] + 1);
      if ( v119[1] + 1 >= 0x1000 )
      {
        v54 = *((void **)v118[0] - 1);
        v55 = (char *)(v119[1] + 36);
        if ( (unsigned int)((char *)v118[0] - (char *)v54 - 4) > 0x1F )
          goto LABEL_190;
      }
      v93 = v55;
      operator delete(v54);
    }
    v56 = (char *)v98;
    v119[0] = 0;
    v119[1] = 15;
    LOBYTE(v118[0]) = 0;
    if ( v98 != nullptr )
    {
      v57 = v99;
      if ( v98 != v99 )
      {
        do
        {
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
          v56 += 24;
        }
        while ( v56 != v57 );
        v56 = (char *)v98;
      }
      v58 = v56;
      v59 = 24 * ((v100 - (int)v56) / 24);
      if ( v59 >= 0x1000 )
      {
        v56 = *((char **)v56 - 1);
        v59 += 35;
        if ( (unsigned int)(v58 - v56 - 4) > 0x1F )
          goto LABEL_190;
      }
      v93 = (char *)v59;
      operator delete(v56);
      v98 = nullptr;
      v99 = nullptr;
      v100 = 0;
    }
    v60 = (char *)v101;
    if ( v101 != 0 )
    {
      v61 = v102;
      if ( v101 != v102 )
      {
        do
        {
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
          v60 += 24;
        }
        while ( v60 != (char *)v61 );
        v60 = (char *)v101;
      }
      v62 = v60;
      v63 = 24 * ((v103 - (int)v60) / 24);
      if ( v63 >= 0x1000 )
      {
        v60 = *((char **)v60 - 1);
        v63 += 35;
        if ( (unsigned int)(v62 - v60 - 4) > 0x1F )
          goto LABEL_190;
      }
      v93 = (char *)v63;
      operator delete(v60);
      v101 = 0;
      v102 = 0;
      v103 = 0;
    }
    v64 = (char *)v104;
    if ( v104 != 0 )
    {
      v65 = v105;
      if ( v104 != v105 )
      {
        do
        {
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
          v64 += 24;
        }
        while ( v64 != (char *)v65 );
        v64 = (char *)v104;
      }
      v66 = v64;
      v67 = 24 * ((v106 - (int)v64) / 24);
      if ( v67 >= 0x1000 )
      {
        v64 = *((char **)v64 - 1);
        v67 += 35;
        if ( (unsigned int)(v66 - v64 - 4) > 0x1F )
          goto LABEL_190;
      }
      v93 = (char *)v67;
      operator delete(v64);
      v104 = 0;
      v105 = 0;
      v106 = 0;
    }
    unknown_libname_33(&v113);
    v34 = (char *)v108;
    if ( v108 == nullptr )
      goto LABEL_134;
    v68 = v109;
    if ( v108 == v109 )
      goto LABEL_131;
    do
    {
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v34);
      v34 += 24;
    }
    while ( v34 != (char *)v68 );
    goto LABEL_130;
  }
  if ( v119[1] >= 0x10 )
  {
    v76 = v118[0];
    v77 = (char *)(v119[1] + 1);
    if ( v119[1] + 1 >= 0x1000 )
    {
      v76 = *((void **)v118[0] - 1);
      v77 = (char *)(v119[1] + 36);
      if ( (unsigned int)((char *)v118[0] - (char *)v76 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = v77;
    operator delete(v76);
  }
  v78 = (char *)v98;
  v119[0] = 0;
  v119[1] = 15;
  LOBYTE(v118[0]) = 0;
  if ( v98 != nullptr )
  {
    v79 = v99;
    if ( v98 != v99 )
    {
      do
      {
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v78);
        v78 += 24;
      }
      while ( v78 != v79 );
      v78 = (char *)v98;
    }
    v80 = v78;
    v81 = 24 * ((v100 - (int)v78) / 24);
    if ( v81 >= 0x1000 )
    {
      v78 = *((char **)v78 - 1);
      v81 += 35;
      if ( (unsigned int)(v80 - v78 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = (char *)v81;
    operator delete(v78);
    v98 = nullptr;
    v99 = nullptr;
    v100 = 0;
  }
  if ( v101 != 0 )
  {
    v93 = (char *)&v101;
    sub_101F6AC0(v101, v102);
    v82 = (void *)v101;
    v83 = 24 * ((int)(v103 - v101) / 24);
    if ( v83 >= 0x1000 )
    {
      v82 = *(void **)(v101 - 4);
      v83 += 35;
      if ( v101 - (unsigned int)v82 - 4 > 0x1F )
        goto LABEL_190;
    }
    v93 = (char *)v83;
    operator delete(v82);
    v101 = 0;
    v102 = 0;
    v103 = 0;
  }
  if ( v104 != 0 )
  {
    v93 = (char *)&v104;
    sub_101F6AC0(v104, v105);
    v84 = (void *)v104;
    v85 = 24 * ((int)(v106 - v104) / 24);
    if ( v85 >= 0x1000 )
    {
      v84 = *(void **)(v104 - 4);
      v85 += 35;
      if ( v104 - (unsigned int)v84 - 4 > 0x1F )
        goto LABEL_190;
    }
    v93 = (char *)v85;
    operator delete(v84);
    v104 = 0;
    v105 = 0;
    v106 = 0;
  }
  unknown_libname_33(&v113);
  if ( v108 != nullptr )
  {
    v93 = (char *)&v108;
    sub_101F6AC0((int)v108, (int)v109);
    v86 = v108;
    v87 = 24 * ((v110 - (int)v108) / 24);
    if ( v87 >= 0x1000 )
    {
      v86 = *((_BYTE **)v108 - 1);
      v87 += 35;
      if ( (unsigned int)((_BYTE *)v108 - v86 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = (char *)v87;
    operator delete(v86);
    v108 = nullptr;
    v109 = nullptr;
    v110 = 0;
  }
  if ( v123[1] >= 0x10 )
  {
    v88 = Block[0];
    v89 = (char *)(v123[1] + 1);
    if ( v123[1] + 1 >= 0x1000 )
    {
      v88 = *((void **)Block[0] - 1);
      v89 = (char *)(v123[1] + 36);
      if ( (unsigned int)((char *)Block[0] - (char *)v88 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = v89;
    operator delete(v88);
  }
  v123[0] = 0;
  v123[1] = 15;
  LOBYTE(Block[0]) = 0;
  if ( a7 >= 0x10 )
  {
    v90 = Src;
    v91 = (char *)(a7 + 1);
    if ( a7 + 1 >= 0x1000 )
    {
      v90 = (_BYTE *)*(Src - 1);
      v91 = (char *)(a7 + 36);
      if ( (unsigned int)((char *)Src - v90 - 4) > 0x1F )
        goto LABEL_190;
    }
    v93 = v91;
    operator delete(v90);
  }
  return 0;
}
