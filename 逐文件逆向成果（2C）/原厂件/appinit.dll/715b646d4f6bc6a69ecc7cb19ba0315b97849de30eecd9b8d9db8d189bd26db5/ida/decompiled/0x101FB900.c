char __cdecl sub_101FB900(_DWORD *a1, char a2)
{
  _DWORD **v2; // edi
  char *v3; // eax
  int v4; // eax
  char *v5; // eax
  _BYTE *v6; // edx
  unsigned int v7; // ecx
  void **v8; // eax
  void *v9; // edx
  unsigned int v10; // ecx
  size_t v11; // eax
  char *v12; // edi
  size_t v13; // esi
  int v14; // eax
  _DWORD *v15; // esi
  unsigned int v16; // ecx
  void *v17; // edx
  size_t v18; // ecx
  int v19; // eax
  void *v20; // edx
  unsigned int v21; // ecx
  char **v22; // eax
  char *v23; // esi
  char *v24; // ecx
  const char *v25; // eax
  char *v26; // edi
  _DWORD *v27; // eax
  _DWORD *v28; // esi
  char *v29; // edx
  _DWORD *v30; // esi
  unsigned int v31; // ecx
  _DWORD *v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  char *v35; // edx
  _DWORD *v36; // eax
  unsigned int v37; // ecx
  void *v38; // edx
  unsigned int v39; // ecx
  void *v40; // edx
  unsigned int v41; // ecx
  void *v42; // edx
  unsigned int v43; // ecx
  char *v44; // esi
  char *v45; // eax
  unsigned int v46; // ecx
  int v47; // esi
  int v48; // eax
  _DWORD *v49; // eax
  _DWORD *v50; // ecx
  void *v51; // edx
  unsigned int v52; // ecx
  char *v53; // edx
  unsigned int v54; // ecx
  void *v55; // edx
  unsigned int v56; // ecx
  bool v57; // al
  unsigned int v58; // esi
  int v59; // eax
  void *p_Block; // eax
  _DWORD *v61; // eax
  _DWORD *v62; // ecx
  void *v63; // edx
  unsigned int v64; // ecx
  char *v65; // edx
  unsigned int v66; // ecx
  _BYTE *v67; // edx
  unsigned int v68; // ecx
  _DWORD *v69; // esi
  _DWORD *v71; // [esp-10h] [ebp-DBCh] BYREF
  int v72; // [esp-Ch] [ebp-DB8h]
  int v73; // [esp-8h] [ebp-DB4h] BYREF
  size_t v74; // [esp-4h] [ebp-DB0h]
  __int128 v75; // [esp+0h] [ebp-DACh] BYREF
  unsigned __int64 v76; // [esp+10h] [ebp-D9Ch]
  int v77; // [esp+18h] [ebp-D94h]
  __int64 v78; // [esp+3Ch] [ebp-D70h]
  int v79; // [esp+44h] [ebp-D68h]
  char *String2; // [esp+48h] [ebp-D64h] BYREF
  char *v81; // [esp+4Ch] [ebp-D60h]
  int v82; // [esp+50h] [ebp-D5Ch]
  _DWORD *v83; // [esp+54h] [ebp-D58h]
  char *v84; // [esp+58h] [ebp-D54h]
  char *v85; // [esp+5Ch] [ebp-D50h]
  unsigned int v86; // [esp+60h] [ebp-D4Ch]
  size_t v87; // [esp+64h] [ebp-D48h] BYREF
  int v88; // [esp+68h] [ebp-D44h] BYREF
  bool v89; // [esp+6Fh] [ebp-D3Dh]
  int v90[376]; // [esp+70h] [ebp-D3Ch] BYREF
  _DWORD v91[46]; // [esp+650h] [ebp-75Ch] BYREF
  int v92[376]; // [esp+708h] [ebp-6A4h] BYREF
  _DWORD v93[10]; // [esp+CE8h] [ebp-C4h] BYREF
  void *v94[5]; // [esp+D10h] [ebp-9Ch] BYREF
  unsigned int v95; // [esp+D24h] [ebp-88h]
  size_t v96[4]; // [esp+D28h] [ebp-84h] BYREF
  int v97; // [esp+D38h] [ebp-74h]
  unsigned int v98; // [esp+D3Ch] [ebp-70h]
  char *String1[4]; // [esp+D40h] [ebp-6Ch] BYREF
  size_t v100; // [esp+D50h] [ebp-5Ch]
  unsigned int v101; // [esp+D54h] [ebp-58h]
  void *v102[4]; // [esp+D58h] [ebp-54h] BYREF
  int v103; // [esp+D68h] [ebp-44h]
  unsigned int v104; // [esp+D6Ch] [ebp-40h]
  void *Block; // [esp+D70h] [ebp-3Ch] BYREF
  size_t Src[4]; // [esp+D74h] [ebp-38h] BYREF
  unsigned int v107; // [esp+D84h] [ebp-28h]
  _QWORD v108[2]; // [esp+D88h] [ebp-24h] BYREF
  char v109; // [esp+D98h] [ebp-14h]
  int v110; // [esp+DA8h] [ebp-4h]

  v2 = (_DWORD **)a1;
  v83 = a1;
  v85 = nullptr;
  v86 = 0;
  v3 = (char *)sub_10200510(0x30u);
  strcpy(v3, "SLMLOG:Entering CollectNewLockCodesAtRuntime");
  sub_10217C80((char)v3, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), 0x2Cu);
  v4 = sub_1021D340();
  sub_101F87C0(v93, v4);
  v110 = 0;
  v89 = false;
  if ( (unsigned __int8)sub_1021B3D0(v93) == 0 )
  {
    Src[3] = 0;
    v107 = 15;
    Block = nullptr;
    v5 = (char *)sub_10200510(0x20u);
    Src[3] = 19;
    v107 = 31;
    strcpy(v5, "CollectAllLockCodes");
    Block = v5;
    LOBYTE(v110) = 1;
    sub_1021B1D0(v102, &Block);
    LOBYTE(v110) = 0;
    if ( v107 >= 0x10 )
    {
      v6 = Block;
      v7 = v107 + 1;
      if ( v107 + 1 >= 0x1000 )
      {
        v6 = *((_BYTE **)Block - 1);
        v7 = v107 + 36;
        if ( (unsigned int)((_BYTE *)Block - v6 - 4) > 0x1F )
LABEL_132:
          _invalid_parameter_noinfo_noreturn();
      }
      HIDWORD(v76) = v7;
      operator delete(v6);
    }
    if ( v103 != 0 )
    {
      v8 = v102;
      if ( v104 >= 0x10 )
        v8 = (void **)v102[0];
      v89 = unknown_libname_126(v8) != 0;
    }
    if ( v104 >= 0x10 )
    {
      v9 = v102[0];
      v10 = v104 + 1;
      if ( v104 + 1 >= 0x1000 )
      {
        v9 = *((void **)v102[0] - 1);
        v10 = v104 + 36;
        if ( (unsigned int)((char *)v102[0] - (char *)v9 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      HIDWORD(v76) = v10;
      operator delete(v9);
    }
  }
  memset(v90, 0, 0x5DFu);
  v109 = 0;
  *(_OWORD *)v108 = 0;
  if ( VLSinitMachineID(v90) == 0 )
  {
    *(_OWORD *)Src = 0;
    LOBYTE(v107) = 0;
    if ( a2 == 1 )
    {
      String2 = nullptr;
      v82 = 0;
      v81 = nullptr;
      LOBYTE(v110) = 2;
      sub_101FE9A0(&String2, v77);
      v11 = sub_10224A20();
      v12 = v81;
      v13 = v11;
      v87 = v11;
      v84 = v81;
      while ( 1 )
      {
        memset(v90, 0, 0x5DFu);
        v14 = sub_10221510(v13, HIDWORD(v75));
        DWORD1(v75) = 0;
        v90[68] = v14;
        if ( VLSmachineIDToLockCodeEx(v90, 256, Src, 17) == 0 )
          break;
LABEL_77:
        v13 = sub_10224490();
        v87 = v13;
        if ( v13 == 0 )
        {
          v44 = String2;
          LOBYTE(v110) = 0;
          if ( String2 != nullptr )
          {
            HIDWORD(v76) = &String2;
            sub_101F6AC0((int)String2, (int)v12);
            v45 = v44;
            v46 = 24 * ((v82 - (int)v44) / 24);
            if ( v46 >= 0x1000 )
            {
              v44 = *((char **)v44 - 1);
              v46 += 35;
              if ( (unsigned int)(v45 - v44 - 4) > 0x1F )
                _invalid_parameter_noinfo_noreturn();
            }
            HIDWORD(v76) = v46;
            operator delete(v44);
          }
          v2 = (_DWORD **)v83;
          goto LABEL_83;
        }
      }
      v92[331] = (int)&unk_102D4AD4;
      v92[335] = (int)&unk_102D4ADC;
      v92[359] = 0;
      memset(&v92[367], 0, 12);
      v92[357] = (int)&std::ios::`vftable';
      LOBYTE(v110) = 3;
      v86 |= 1u;
      v85 = (char *)v86;
      sub_101F8020(&v92[331], (int)&v92[337], 0, 0);
      *(int *)((char *)&v92[335] + *(_DWORD *)(v92[335] + 4)) = (int)&std::ostream::`vftable';
      *(int *)((char *)&v92[334] + *(_DWORD *)(v92[335] + 4)) = *(_DWORD *)(v92[335] + 4) - 8;
      *(int *)((char *)&v92[331] + *(_DWORD *)(v92[331] + 4)) = (int)&std::iostream::`vftable';
      *(int *)((char *)&v92[330] + *(_DWORD *)(v92[331] + 4)) = *(_DWORD *)(v92[331] + 4) - 32;
      HIDWORD(v76) = 8;
      v110 = 7;
      *(int *)((char *)&v92[331] + *(_DWORD *)(v92[331] + 4)) = (int)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
      *(int *)((char *)&v92[330] + *(_DWORD *)(v92[331] + 4)) = *(_DWORD *)(v92[331] + 4) - 104;
      v92[337] = (int)&std::streambuf::`vftable';
      v15 = operator new(HIDWORD(v76));
      if ( v15 != nullptr )
      {
        LOBYTE(v110) = 8;
        v15[1] = std::locale::_Init(true);
      }
      else
      {
        v15 = nullptr;
      }
      v92[350] = (int)v15;
      v92[340] = (int)&v92[338];
      v92[341] = (int)&v92[339];
      v92[344] = (int)&v92[342];
      v92[345] = (int)&v92[343];
      v92[348] = (int)&v92[346];
      v92[349] = (int)&v92[347];
      v92[339] = 0;
      v92[343] = 0;
      v92[347] = 0;
      v92[338] = 0;
      v92[342] = 0;
      v92[346] = 0;
      v92[337] = (int)&std::stringbuf::`vftable';
      v92[351] = 0;
      v92[352] = 0;
      sub_10200450(&v92[337]);
      v92[352] &= ~0x20u;
      v92[351] = 0;
      LOBYTE(v110) = 9;
      sub_101F66A0((int)&v92[335], (const char *)Src);
      v86 |= 0x10u;
      v85 = (char *)v86;
      v96[0] = 0;
      LOBYTE(v110) = 11;
      v97 = 0;
      v98 = 15;
      v78 = 0;
      v79 = 0;
      if ( (v92[352] & 0x22) == 2 || (v16 = *(_DWORD *)v92[345], *(_DWORD *)v92[345] == 0) )
      {
        if ( (v92[352] & 4) != 0 || *(_DWORD *)v92[344] == 0 )
        {
          v18 = HIDWORD(v78);
          v17 = (void *)v78;
        }
        else
        {
          v17 = *(void **)v92[340];
          v18 = *(_DWORD *)v92[344] + *(_DWORD *)v92[348] - *(_DWORD *)v92[340];
        }
      }
      else
      {
        if ( v16 < v92[351] )
          v16 = v92[351];
        v17 = *(void **)v92[341];
        v18 = v16 - *(_DWORD *)v92[341];
      }
      if ( v17 != nullptr )
        std::string::assign(v96, v17, v18);
      v110 = 12;
      v86 = v86 & 0xFFFFFFE7 | 8;
      v88 = (int)&v75;
      v19 = sub_10201890(v96, 0, "SLMLog:VLSmachineIDtoLockCode:lockCode=", 0x27u);
      v86 |= 0x20u;
      LODWORD(v75) = 0;
      v76 = 0;
      v75 = *(_OWORD *)v19;
      v76 = *(_QWORD *)(v19 + 16);
      *(_DWORD *)(v19 + 16) = 0;
      *(_DWORD *)(v19 + 20) = 15;
      *(_BYTE *)v19 = 0;
      sub_10217C80(v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
      LOBYTE(v110) = 9;
      if ( v98 >= 0x10 )
      {
        v20 = (void *)v96[0];
        v21 = v98 + 1;
        if ( v98 + 1 >= 0x1000 )
        {
          v20 = *(void **)(v96[0] - 4);
          v21 = v98 + 36;
          if ( v96[0] - (unsigned int)v20 - 4 > 0x1F )
            goto LABEL_132;
        }
        HIDWORD(v76) = v21;
        operator delete(v20);
      }
      LODWORD(v75) = 0;
      v76 = 0xF00000000LL;
      std::string::assign(&v75, Src, strlen((const char *)Src));
      sub_10216D10((int)String1, 0, v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
      LOBYTE(v110) = 13;
      v88 = (int)&v75;
      if ( 0x7FFFFFFF - v100 < 0x36 )
LABEL_135:
        unknown_libname_19();
      v22 = String1;
      v74 = v100;
      if ( v101 >= 0x10 )
        v22 = (char **)String1[0];
      sub_101F8580(
        (char *)&v75,
        v88,
        (int)String1,
        "SLMLOG: License file Name based on MachineID lockCode:",
        0x36u,
        v22,
        v74);
      v86 |= 0x40u;
      sub_10217C80(v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
      v23 = String2;
      if ( String2 == v12 )
      {
LABEL_46:
        if ( !v89 )
        {
LABEL_76:
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(String1);
          *(int *)((char *)&v92[331] + *(_DWORD *)(v92[331] + 4)) = (int)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
          *(int *)((char *)&v92[330] + *(_DWORD *)(v92[331] + 4)) = *(_DWORD *)(v92[331] + 4) - 104;
          sub_101F93B0(&v92[337]);
          std::iostream::~iostream<char,std::char_traits<char>>((std::iostream *)&v92[339]);
          LOBYTE(v110) = 18;
          v92[357] = (int)&std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v92[357]);
          v12 = v84;
          LOBYTE(v110) = 2;
          goto LABEL_77;
        }
      }
      else
      {
        while ( 1 )
        {
          v24 = v23;
          if ( *((_DWORD *)v23 + 5) >= 0x10u )
            v24 = *(char **)v23;
          v25 = (const char *)String1;
          HIDWORD(v76) = v24;
          if ( v101 >= 0x10 )
            v25 = String1[0];
          v26 = v23 + 24;
          if ( _stricmp(v25, (const char *)HIDWORD(v76)) == 0 )
            break;
          v23 += 24;
          if ( v26 == v84 )
            goto LABEL_46;
        }
        v29 = v84;
        if ( v26 != v84 )
        {
          v30 = v23 + 44;
          do
          {
            v31 = *(v30 - 6);
            if ( v31 >= 0x10 )
            {
              v32 = (_DWORD *)*(v30 - 11);
              v33 = v31 + 1;
              if ( v33 >= 0x1000 )
              {
                v33 += 35;
                if ( (unsigned int)v32 - *(v32 - 1) - 4 > 0x1F )
                  goto LABEL_132;
                v32 = (_DWORD *)*(v32 - 1);
              }
              HIDWORD(v76) = v33;
              operator delete(v32);
              v29 = v84;
            }
            *(v30 - 7) = 0;
            *(v30 - 6) = 15;
            *((_BYTE *)v30 - 44) = 0;
            *(_OWORD *)(v30 - 11) = *(_OWORD *)(v30 - 5);
            *(_QWORD *)(v30 - 7) = *(_QWORD *)(v30 - 1);
            *(v30 - 1) = 0;
            *v30 = 15;
            *((_BYTE *)v30 - 20) = 0;
            v30 += 6;
          }
          while ( v30 - 5 != (_DWORD *)v29 );
        }
        v34 = *((_DWORD *)v29 - 1);
        v35 = v29 - 24;
        v84 = v35;
        if ( v34 >= 0x10 )
        {
          v36 = *(_DWORD **)v35;
          v37 = v34 + 1;
          if ( v37 >= 0x1000 )
          {
            v37 += 35;
            if ( (unsigned int)v36 - *(v36 - 1) - 4 > 0x1F )
              goto LABEL_132;
            v36 = (_DWORD *)*(v36 - 1);
          }
          HIDWORD(v76) = v37;
          operator delete(v36);
          v35 = v84;
        }
        *((_DWORD *)v35 + 4) = 0;
        *((_DWORD *)v35 + 5) = 15;
        *v35 = 0;
        v81 = v35;
      }
      v102[0] = nullptr;
      v103 = 0;
      v104 = 15;
      std::string::assign(v102, Src, strlen((const char *)Src));
      strcpy((char *)v96, "Custom");
      v98 = 15;
      v97 = 6;
      HIDWORD(v76) = v87;
      LOBYTE(v110) = 15;
      LODWORD(v76) = v102;
      v73 = 0;
      *((_QWORD *)&v75 + 1) = 0xF00000000LL;
      std::string::assign(&v73, Src, strlen((const char *)Src));
      HIDWORD(v75) = sub_10216D10((int)v94, 0, v73, v74, v75, SDWORD1(v75), SDWORD2(v75));
      LOBYTE(v110) = 16;
      v71 = nullptr;
      LODWORD(v75) = 0;
      *(_QWORD *)((char *)&v75 + 4) = 0x1000000000FLL;
      std::string::assign(&v71, Src, strlen((const char *)Src));
      v27 = sub_101F8A40(
              v91,
              v96,
              v71,
              v72,
              v73,
              v74,
              v75,
              DWORD1(v75),
              SDWORD2(v75),
              (void *)HIDWORD(v75),
              (void *)v76,
              SHIDWORD(v76));
      v28 = v83;
      HIDWORD(v76) = v27;
      LOBYTE(v110) = 17;
      LODWORD(v76) = v83[1];
      if ( (_DWORD)v76 == v83[2] )
      {
        sub_101F6DB0(v83, (_DWORD *)v76, SHIDWORD(v76));
      }
      else
      {
        sub_101F75F0((int)v83, (_DWORD *)v76, SHIDWORD(v76));
        v28[1] += 184;
      }
      sub_101F9690(v91);
      LOBYTE(v110) = 15;
      if ( v95 >= 0x10 )
      {
        v38 = v94[0];
        v39 = v95 + 1;
        if ( v95 + 1 >= 0x1000 )
        {
          v38 = *((void **)v94[0] - 1);
          v39 = v95 + 36;
          if ( (unsigned int)((char *)v94[0] - (char *)v38 - 4) > 0x1F )
            goto LABEL_132;
        }
        HIDWORD(v76) = v39;
        operator delete(v38);
      }
      v94[4] = nullptr;
      v95 = 15;
      LOBYTE(v94[0]) = 0;
      LOBYTE(v110) = 14;
      if ( v98 >= 0x10 )
      {
        v40 = (void *)v96[0];
        v41 = v98 + 1;
        if ( v98 + 1 >= 0x1000 )
        {
          v40 = *(void **)(v96[0] - 4);
          v41 = v98 + 36;
          if ( v96[0] - (unsigned int)v40 - 4 > 0x1F )
            goto LABEL_132;
        }
        HIDWORD(v76) = v41;
        operator delete(v40);
      }
      LOBYTE(v110) = 13;
      if ( v104 >= 0x10 )
      {
        v42 = v102[0];
        v43 = v104 + 1;
        if ( v104 + 1 >= 0x1000 )
        {
          v42 = *((void **)v102[0] - 1);
          v43 = v104 + 36;
          if ( (unsigned int)((char *)v102[0] - (char *)v42 - 4) > 0x1F )
            goto LABEL_132;
        }
        HIDWORD(v76) = v43;
        operator delete(v42);
      }
      goto LABEL_76;
    }
  }
LABEL_83:
  v47 = 0;
  v89 = true;
  do
  {
    memset(v92, 0, 0x5DFu);
    if ( VLSinitMachineID(v92) != 0 )
      goto LABEL_104;
    HIDWORD(v76) = 0;
    v87 = 0;
    v48 = sub_1000A3AC(128, (char *)v92, (int *)&v87, 2, v47++);
    if ( v48 == 0 && LOBYTE(v92[52]) != 0 )
    {
      if ( (v87 & 0x80u) != 0 )
      {
        HIDWORD(v76) = 0;
        if ( VLSmachineIDToLockCodeEx(v92, 128, v108, 17) == 0 )
        {
          v96[0] = 0;
          v97 = 0;
          v98 = 15;
          std::string::assign(v96, v108, strlen((const char *)v108));
          String1[0] = nullptr;
          LOBYTE(v110) = 19;
          v100 = 0;
          v101 = 15;
          std::string::assign(String1, &v92[52], strlen((const char *)&v92[52]));
          v102[0] = nullptr;
          LOBYTE(v110) = 20;
          v103 = 0;
          v104 = 15;
          std::string::assign(v102, "Sentinel Hardlock", 0x11u);
          HIDWORD(v76) = 0;
          LOBYTE(v110) = 21;
          LODWORD(v76) = String1;
          v85 = (char *)v108 + 1;
          v73 = 0;
          *((_QWORD *)&v75 + 1) = 0xF00000000LL;
          std::string::assign(&v73, v108, (char *)v108 + strlen((const char *)v108) + 1 - ((char *)v108 + 1));
          HIDWORD(v75) = sub_10216D10((int)v94, 128, v73, v74, v75, SDWORD1(v75), SDWORD2(v75));
          LOBYTE(v110) = 22;
          v85 = (char *)v108 + 1;
          v71 = nullptr;
          LODWORD(v75) = 0;
          *(_QWORD *)((char *)&v75 + 4) = 0x800000000FLL;
          std::string::assign(&v71, v108, (char *)v108 + strlen((const char *)v108) + 1 - ((char *)v108 + 1));
          v49 = sub_101F8A40(
                  v91,
                  (size_t *)v102,
                  v71,
                  v72,
                  v73,
                  v74,
                  v75,
                  DWORD1(v75),
                  SDWORD2(v75),
                  (void *)HIDWORD(v75),
                  (void *)v76,
                  SHIDWORD(v76));
          v50 = v2[1];
          LOBYTE(v110) = 23;
          v76 = __PAIR64__((unsigned int)v49, (unsigned int)v50);
          if ( v50 == v2[2] )
          {
            sub_101F6DB0(v2, (_DWORD *)v76, SHIDWORD(v76));
          }
          else
          {
            sub_101F75F0((int)v2, (_DWORD *)v76, SHIDWORD(v76));
            v2[1] += 46;
          }
          sub_101F9690(v91);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v94);
          LOBYTE(v110) = 20;
          if ( v104 >= 0x10 )
          {
            v51 = v102[0];
            v52 = v104 + 1;
            if ( v104 + 1 >= 0x1000 )
            {
              v51 = *((void **)v102[0] - 1);
              v52 = v104 + 36;
              if ( (unsigned int)((char *)v102[0] - (char *)v51 - 4) > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v52;
            operator delete(v51);
          }
          LOBYTE(v110) = 19;
          if ( v101 >= 0x10 )
          {
            v53 = String1[0];
            v54 = v101 + 1;
            if ( v101 + 1 >= 0x1000 )
            {
              v53 = *((char **)String1[0] - 1);
              v54 = v101 + 36;
              if ( (unsigned int)(String1[0] - v53 - 4) > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v54;
            operator delete(v53);
          }
          LOBYTE(v110) = 0;
          if ( v98 >= 0x10 )
          {
            v55 = (void *)v96[0];
            v56 = v98 + 1;
            if ( v98 + 1 >= 0x1000 )
            {
              v55 = *(void **)(v96[0] - 4);
              v56 = v98 + 36;
              if ( v96[0] - (unsigned int)v55 - 4 > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v56;
            operator delete(v55);
          }
        }
      }
LABEL_104:
      v57 = v89;
      continue;
    }
    v57 = false;
    v89 = false;
  }
  while ( v57 );
  v58 = 0;
  while ( v58 <= 0xFF )
  {
    HIDWORD(v76) = 0;
    v87 = 0;
    v59 = sub_1000A3AC(16, (char *)v90, (int *)&v87, 1, v58++);
    if ( v59 == 0 && LOBYTE(v90[34]) != 0 )
    {
      LODWORD(v75) = 0;
      v76 = 0xF00000000LL;
      std::string::assign(&v75, "SLMLOG: VLSgetNumberedMachineID LS_SUCCESS", 0x2Au);
      sub_10217C80(v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
      if ( (v87 & 0x10) != 0 )
      {
        HIDWORD(v76) = 0;
        if ( VLSmachineIDToLockCodeEx(v90, 16, v108, 17) == 0 )
        {
          Block = nullptr;
          Src[3] = 0;
          v107 = 15;
          std::string::assign(&Block, v108, strlen((const char *)v108));
          LOBYTE(v110) = 24;
          v88 = (int)&v75;
          if ( 0x7FFFFFFF - Src[3] < 0x22 )
            goto LABEL_135;
          p_Block = &Block;
          v74 = Src[3];
          if ( v107 >= 0x10 )
            p_Block = Block;
          sub_101F8580((char *)&v75, v88, (int)&Block, "SLMLOG: Ethernet Address keycode: ", 0x22u, p_Block, v74);
          v86 |= 0x80u;
          sub_10217C80(v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
          String1[0] = nullptr;
          v100 = 0;
          v101 = 15;
          std::string::assign(String1, &v90[34], strlen((const char *)&v90[34]));
          v102[0] = nullptr;
          LOBYTE(v110) = 25;
          v103 = 0;
          v104 = 15;
          std::string::assign(v102, "Ethernet Address", 0x10u);
          HIDWORD(v76) = 0;
          LOBYTE(v110) = 26;
          LODWORD(v76) = String1;
          v85 = (char *)v108 + 1;
          v73 = 0;
          *((_QWORD *)&v75 + 1) = 0xF00000000LL;
          std::string::assign(&v73, v108, (char *)v108 + strlen((const char *)v108) + 1 - ((char *)v108 + 1));
          HIDWORD(v75) = sub_10216D10((int)v94, 16, v73, v74, v75, SDWORD1(v75), SDWORD2(v75));
          LOBYTE(v110) = 27;
          v85 = (char *)v108 + 1;
          v71 = nullptr;
          LODWORD(v75) = 0;
          *(_QWORD *)((char *)&v75 + 4) = 0x10000000FLL;
          std::string::assign(&v71, v108, (char *)v108 + strlen((const char *)v108) + 1 - ((char *)v108 + 1));
          v61 = sub_101F8A40(
                  v91,
                  (size_t *)v102,
                  v71,
                  v72,
                  v73,
                  v74,
                  v75,
                  DWORD1(v75),
                  SDWORD2(v75),
                  (void *)HIDWORD(v75),
                  (void *)v76,
                  SHIDWORD(v76));
          v62 = v2[1];
          LOBYTE(v110) = 28;
          v76 = __PAIR64__((unsigned int)v61, (unsigned int)v62);
          if ( v62 == v2[2] )
          {
            sub_101F6DB0(v2, (_DWORD *)v76, SHIDWORD(v76));
          }
          else
          {
            sub_101F75F0((int)v2, (_DWORD *)v76, SHIDWORD(v76));
            v2[1] += 46;
          }
          sub_101F9690(v91);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v94);
          LOBYTE(v110) = 25;
          if ( v104 >= 0x10 )
          {
            v63 = v102[0];
            v64 = v104 + 1;
            if ( v104 + 1 >= 0x1000 )
            {
              v63 = *((void **)v102[0] - 1);
              v64 = v104 + 36;
              if ( (unsigned int)((char *)v102[0] - (char *)v63 - 4) > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v64;
            operator delete(v63);
          }
          LOBYTE(v110) = 24;
          if ( v101 >= 0x10 )
          {
            v65 = String1[0];
            v66 = v101 + 1;
            if ( v101 + 1 >= 0x1000 )
            {
              v65 = *((char **)String1[0] - 1);
              v66 = v101 + 36;
              if ( (unsigned int)(String1[0] - v65 - 4) > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v66;
            operator delete(v65);
          }
          LOBYTE(v110) = 0;
          if ( v107 >= 0x10 )
          {
            v67 = Block;
            v68 = v107 + 1;
            if ( v107 + 1 >= 0x1000 )
            {
              v67 = *((_BYTE **)Block - 1);
              v68 = v107 + 36;
              if ( (unsigned int)((_BYTE *)Block - v67 - 4) > 0x1F )
                goto LABEL_132;
            }
            HIDWORD(v76) = v68;
            operator delete(v67);
          }
        }
      }
    }
  }
  v69 = v2[1];
  LOBYTE(v87) = 0;
  HIDWORD(v76) = v87;
  sub_101F77F0(&v87, *v2, v69);
  sub_102016D0(&v88, v87, v69);
  sub_101FCAB0(v2, v77);
  LODWORD(v75) = 0;
  v76 = 0xF00000000LL;
  std::string::assign(&v75, "SLMLOG:Exiting CollectNewLockCodesAtRuntime", 0x2Bu);
  sub_10217C80(v75, SDWORD1(v75), SDWORD2(v75), SHIDWORD(v75), v76);
  Concurrency::details::SchedulingNode::~SchedulingNode((Concurrency::details::SchedulingNode *)v93);
  return 1;
}
