int __cdecl sub_101FCAB0(int a1)
{
  char *v1; // eax
  char *v2; // eax
  _DWORD *v3; // eax
  int v4; // eax
  void **v5; // eax
  void *v6; // ecx
  _DWORD *v7; // eax
  void *v8; // edx
  unsigned int v9; // ecx
  void *v10; // edx
  unsigned int v11; // ecx
  _DWORD *v12; // eax
  void *v13; // edx
  unsigned int v14; // ecx
  void *v15; // edx
  unsigned int v16; // ecx
  _DWORD *v17; // eax
  void *v18; // edx
  unsigned int v19; // ecx
  _DWORD *v20; // eax
  void *v21; // edx
  unsigned int v22; // ecx
  void *v23; // edx
  unsigned int v24; // ecx
  _DWORD *v25; // eax
  void *v26; // edx
  unsigned int v27; // ecx
  _DWORD *v28; // eax
  void *v29; // edx
  unsigned int v30; // ecx
  _DWORD *v31; // eax
  void *v32; // edx
  unsigned int v33; // ecx
  _DWORD *v34; // eax
  void *v35; // edx
  unsigned int v36; // ecx
  void *v37; // edx
  unsigned int v38; // ecx
  int result; // eax
  void *v40; // edx
  unsigned int v41; // ecx
  _DWORD *v42; // [esp-10h] [ebp-75Ch] BYREF
  int v43; // [esp-Ch] [ebp-758h]
  int v44; // [esp-8h] [ebp-754h] BYREF
  int v45; // [esp-4h] [ebp-750h]
  __int128 v46; // [esp+0h] [ebp-74Ch] BYREF
  __int64 v47; // [esp+10h] [ebp-73Ch]
  int v48; // [esp+24h] [ebp-728h]
  int v49; // [esp+28h] [ebp-724h] BYREF
  int v50; // [esp+2Ch] [ebp-720h]
  int v51[376]; // [esp+30h] [ebp-71Ch] BYREF
  _DWORD v52[46]; // [esp+610h] [ebp-13Ch] BYREF
  void *Src[5]; // [esp+6C8h] [ebp-84h] BYREF
  unsigned int v54; // [esp+6DCh] [ebp-70h]
  _BYTE v55[24]; // [esp+6E0h] [ebp-6Ch] BYREF
  void *Block[4]; // [esp+6F8h] [ebp-54h] BYREF
  int v57; // [esp+708h] [ebp-44h]
  unsigned int v58; // [esp+70Ch] [ebp-40h]
  size_t v59[4]; // [esp+710h] [ebp-3Ch] BYREF
  int v60; // [esp+720h] [ebp-2Ch]
  unsigned int v61; // [esp+724h] [ebp-28h]
  __int128 v62; // [esp+728h] [ebp-24h] BYREF
  char v63; // [esp+738h] [ebp-14h]
  int v64; // [esp+748h] [ebp-4h]

  v48 = a1;
  v1 = (char *)sub_10200510(0x40u);
  HIDWORD(v47) = 63;
  strcpy(v1, "SLMLog: Entering CollectNewSentinelHardwareLocks()");
  sub_10217C80((char)v1, SDWORD1(v46), SDWORD2(v46), SHIDWORD(v46), 0x32u);
  Src[0] = nullptr;
  v54 = 15;
  Src[4] = nullptr;
  v64 = 0;
  memset(v51, 0, 0x5DFu);
  if ( VLSinitMachineID(v51) != 0 )
    goto LABEL_69;
  v49 = 0;
  v50 = (int)&v46;
  LODWORD(v46) = 0;
  v47 = 0xF00000000LL;
  v2 = (char *)sub_10200510(0x50u);
  v47 = 0x4F0000004ELL;
  strcpy(v2, "SLMLog: Before calling  VLSgetMachineID(VLS_LOCK_ALL, &machineID, &actualMask)");
  *(_DWORD *)v50 = v2;
  sub_10217C80(v46, SDWORD1(v46), SDWORD2(v46), SHIDWORD(v46), v47);
  if ( sub_1000A2B2(0x3FFF, v51, &v49) != 0 )
    goto LABEL_69;
  v3 = sub_101F74C0(v59, v51[17]);
  LOBYTE(v64) = 1;
  v50 = (int)&v46;
  v4 = sub_10201890(v3, 0, "SLMLog: After VLSgetMachineID:machineID.disk_id= ", 0x31u);
  LODWORD(v46) = 0;
  v47 = 0;
  v46 = *(_OWORD *)v4;
  v47 = *(_QWORD *)(v4 + 16);
  *(_DWORD *)(v4 + 16) = 0;
  *(_DWORD *)(v4 + 20) = 15;
  *(_BYTE *)v4 = 0;
  sub_10217C80(v46, SDWORD1(v46), SDWORD2(v46), SHIDWORD(v46), v47);
  LOBYTE(v64) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
  v5 = (void **)sub_10200730(Src, &v51[34], strlen((const char *)&v51[34]));
  v50 = (int)&v46;
  if ( (unsigned int)(0x7FFFFFFF - (_DWORD)v5[4]) < 0x32 )
    unknown_libname_19();
  v6 = v5;
  if ( (unsigned int)v5[5] >= 0x10 )
    v6 = *v5;
  sub_101F8580(
    (char *)&v46,
    v50,
    (int)v5,
    "SLMLog: After VLSgetMachineID:machineID.ethernet= ",
    0x32u,
    v6,
    (size_t)v5[4]);
  sub_10217C80(v46, SDWORD1(v46), SDWORD2(v46), SHIDWORD(v46), v47);
  v63 = 0;
  v62 = 0;
  if ( (v49 & 8) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 8, &v62, 17) == 0 )
    {
      v59[0] = 0;
      v60 = 0;
      v61 = 15;
      std::string::assign(v59, &v51[18], strlen((const char *)&v51[18]));
      v58 = 15;
      v57 = 8;
      strcpy((char *)Block, "Hostname");
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 3;
      LODWORD(v47) = v59;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 8, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 4;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x80000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v7 = sub_101F8A40(
             v52,
             (size_t *)Block,
             v42,
             v43,
             v44,
             v45,
             v46,
             DWORD1(v46),
             SDWORD2(v46),
             (void *)HIDWORD(v46),
             (void *)v47,
             SHIDWORD(v47));
      LOBYTE(v64) = 5;
      sub_10201D30(v7);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      LOBYTE(v64) = 2;
      if ( v58 >= 0x10 )
      {
        v8 = Block[0];
        v9 = v58 + 1;
        if ( v58 + 1 >= 0x1000 )
        {
          v8 = *((void **)Block[0] - 1);
          v9 = v58 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v8 - 4) > 0x1F )
            goto LABEL_75;
        }
        HIDWORD(v47) = v9;
        operator delete(v8);
      }
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v10 = (void *)v59[0];
        v11 = v61 + 1;
        if ( v61 + 1 < 0x1000 || (v10 = *(void **)(v59[0] - 4), v11 = v61 + 36, v59[0] - (unsigned int)v10 - 4 <= 0x1F) )
        {
          HIDWORD(v47) = v11;
          operator delete(v10);
          goto LABEL_16;
        }
LABEL_75:
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
LABEL_16:
  if ( (v49 & 2) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 2, &v62, 17) == 0 )
    {
      v59[0] = 0;
      v60 = 0;
      v61 = 15;
      std::string::assign(v59, &v51[1], strlen((const char *)&v51[1]));
      v58 = 15;
      v57 = 10;
      strcpy((char *)Block, "IP Address");
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 7;
      LODWORD(v47) = v59;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 2, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 8;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x20000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v12 = sub_101F8A40(
              v52,
              (size_t *)Block,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 9;
      sub_10201D30(v12);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      LOBYTE(v64) = 6;
      if ( v58 >= 0x10 )
      {
        v13 = Block[0];
        v14 = v58 + 1;
        if ( v58 + 1 >= 0x1000 )
        {
          v13 = *((void **)Block[0] - 1);
          v14 = v58 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v13 - 4) > 0x1F )
            goto LABEL_76;
        }
        HIDWORD(v47) = v14;
        operator delete(v13);
      }
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v15 = (void *)v59[0];
        v16 = v61 + 1;
        if ( v61 + 1 < 0x1000 || (v15 = *(void **)(v59[0] - 4), v16 = v61 + 36, v59[0] - (unsigned int)v15 - 4 <= 0x1F) )
        {
          HIDWORD(v47) = v16;
          operator delete(v15);
          goto LABEL_26;
        }
LABEL_76:
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
LABEL_26:
  if ( (v49 & 4) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 4, &v62, 17) == 0 )
    {
      strcpy((char *)Block, "Disk ID");
      v58 = 15;
      v57 = 7;
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 10;
      LODWORD(v47) = sub_10217970(v59, v51[17]);
      LOBYTE(v64) = 11;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 4, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 12;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x40000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v17 = sub_101F8A40(
              v52,
              (size_t *)Block,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 13;
      sub_10201D30(v17);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
      LOBYTE(v64) = 0;
      if ( v58 >= 0x10 )
      {
        v18 = Block[0];
        v19 = v58 + 1;
        if ( v58 + 1 >= 0x1000 )
        {
          v18 = *((void **)Block[0] - 1);
          v19 = v58 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v18 - 4) > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        HIDWORD(v47) = v19;
        operator delete(v18);
      }
    }
  }
  if ( (v49 & 0x200) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 512, &v62, 17) == 0 )
    {
      v61 = 15;
      v60 = 1;
      v59[0] = 46;
      Block[0] = (void *)5591107;
      v58 = 15;
      v57 = 3;
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 15;
      LODWORD(v47) = v59;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 0, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 16;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x2000000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v20 = sub_101F8A40(
              v52,
              (size_t *)Block,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 17;
      sub_10201D30(v20);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      LOBYTE(v64) = 14;
      if ( v58 >= 0x10 )
      {
        v21 = Block[0];
        v22 = v58 + 1;
        if ( v58 + 1 >= 0x1000 )
        {
          v21 = *((void **)Block[0] - 1);
          v22 = v58 + 36;
          if ( (unsigned int)((char *)Block[0] - (char *)v21 - 4) > 0x1F )
            goto LABEL_78;
        }
        HIDWORD(v47) = v22;
        operator delete(v21);
      }
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v23 = (void *)v59[0];
        v24 = v61 + 1;
        if ( v61 + 1 < 0x1000 || (v23 = *(void **)(v59[0] - 4), v24 = v61 + 36, v59[0] - (unsigned int)v23 - 4 <= 0x1F) )
        {
          HIDWORD(v47) = v24;
          operator delete(v23);
          goto LABEL_42;
        }
LABEL_78:
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
LABEL_42:
  if ( (v49 & 0x20) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 32, &v62, 17) == 0 )
    {
      v59[0] = 0;
      v60 = 0;
      v61 = 15;
      std::string::assign(v59, &unk_102D5058, 3u);
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 18;
      LODWORD(v47) = sub_10217900(Block, v51[50]);
      LOBYTE(v64) = 19;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 32, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 20;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x200000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v25 = sub_101F8A40(
              v52,
              v59,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 21;
      sub_10201D30(v25);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v26 = (void *)v59[0];
        v27 = v61 + 1;
        if ( v61 + 1 >= 0x1000 )
        {
          v26 = *(void **)(v59[0] - 4);
          v27 = v61 + 36;
          if ( v59[0] - (unsigned int)v26 - 4 > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        HIDWORD(v47) = v27;
        operator delete(v26);
      }
    }
  }
  if ( (v49 & 0x40) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 64, &v62, 17) == 0 )
    {
      v59[0] = 0;
      v60 = 0;
      v61 = 15;
      std::string::assign(v59, "NW Serial", 9u);
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 22;
      LODWORD(v47) = sub_10217900(Block, v51[51]);
      LOBYTE(v64) = 23;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 64, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      LOBYTE(v64) = 24;
      v42 = nullptr;
      LODWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x400000000FLL;
      std::string::assign(&v42, &v62, strlen((const char *)&v62));
      v28 = sub_101F8A40(
              v52,
              v59,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 25;
      sub_10201D30(v28);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v29 = (void *)v59[0];
        v30 = v61 + 1;
        if ( v61 + 1 >= 0x1000 )
        {
          v29 = *(void **)(v59[0] - 4);
          v30 = v61 + 36;
          if ( v59[0] - (unsigned int)v29 - 4 > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        HIDWORD(v47) = v30;
        operator delete(v29);
      }
    }
  }
  if ( (v49 & 1) != 0 )
  {
    HIDWORD(v47) = 0;
    if ( VLSmachineIDToLockCodeEx(v51, 1, &v62, 17) == 0 )
    {
      v59[0] = 0;
      v60 = 0;
      v61 = 15;
      std::string::assign(v59, "PROM", 4u);
      HIDWORD(v47) = 0;
      LOBYTE(v64) = 26;
      LODWORD(v47) = sub_10217900(Block, v51[0]);
      LOBYTE(v64) = 27;
      v44 = 0;
      *((_QWORD *)&v46 + 1) = 0xF00000000LL;
      std::string::assign(&v44, &v62, strlen((const char *)&v62));
      HIDWORD(v46) = sub_10216D10((int)v55, 1, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
      DWORD2(v46) = 1;
      LOBYTE(v64) = 28;
      sub_101F83B0(&v42, &v62);
      v31 = sub_101F8A40(
              v52,
              v59,
              v42,
              v43,
              v44,
              v45,
              v46,
              DWORD1(v46),
              SDWORD2(v46),
              (void *)HIDWORD(v46),
              (void *)v47,
              SHIDWORD(v47));
      LOBYTE(v64) = 29;
      sub_10201D30(v31);
      sub_101F9690(v52);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
      LOBYTE(v64) = 0;
      if ( v61 >= 0x10 )
      {
        v32 = (void *)v59[0];
        v33 = v61 + 1;
        if ( v61 + 1 >= 0x1000 )
        {
          v32 = *(void **)(v59[0] - 4);
          v33 = v61 + 36;
          if ( v59[0] - (unsigned int)v32 - 4 > 0x1F )
            _invalid_parameter_noinfo_noreturn();
        }
        HIDWORD(v47) = v33;
        operator delete(v32);
      }
    }
  }
  HIDWORD(v47) = 0;
  if ( VLSmachineIDToLockCodeEx(v51, 10, &v62, 17) == 0 )
  {
    strcat_s((char *)&v51[18], 0x40u, (const char *)&v51[1]);
    Block[0] = nullptr;
    v57 = 0;
    v58 = 15;
    std::string::assign(Block, &v51[18], strlen((const char *)&v51[18]));
    v59[0] = 0;
    LOBYTE(v64) = 30;
    v60 = 0;
    v61 = 15;
    std::string::assign(v59, "Hostname & IP Address", 0x15u);
    HIDWORD(v47) = 0;
    LOBYTE(v64) = 31;
    LODWORD(v47) = Block;
    v44 = 0;
    *((_QWORD *)&v46 + 1) = 0xF00000000LL;
    std::string::assign(&v44, &v62, strlen((const char *)&v62));
    HIDWORD(v46) = sub_10216D10((int)v55, 10, v44, v45, v46, SDWORD1(v46), SDWORD2(v46));
    LOBYTE(v64) = 32;
    v42 = nullptr;
    LODWORD(v46) = 0;
    *(_QWORD *)((char *)&v46 + 4) = 0xA0000000FLL;
    std::string::assign(&v42, &v62, strlen((const char *)&v62));
    v34 = sub_101F8A40(
            v52,
            v59,
            v42,
            v43,
            v44,
            v45,
            v46,
            DWORD1(v46),
            SDWORD2(v46),
            (void *)HIDWORD(v46),
            (void *)v47,
            SHIDWORD(v47));
    LOBYTE(v64) = 33;
    sub_10201D30(v34);
    sub_101F9690(v52);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
    LOBYTE(v64) = 30;
    if ( v61 >= 0x10 )
    {
      v35 = (void *)v59[0];
      v36 = v61 + 1;
      if ( v61 + 1 >= 0x1000 )
      {
        v35 = *(void **)(v59[0] - 4);
        v36 = v61 + 36;
        if ( v59[0] - (unsigned int)v35 - 4 > 0x1F )
          goto LABEL_82;
      }
      HIDWORD(v47) = v36;
      operator delete(v35);
    }
    LOBYTE(v64) = 0;
    if ( v58 < 0x10 )
      goto LABEL_69;
    v37 = Block[0];
    v38 = v58 + 1;
    if ( v58 + 1 < 0x1000
      || (v37 = *((void **)Block[0] - 1), v38 = v58 + 36, (unsigned int)((char *)Block[0] - (char *)v37 - 4) <= 0x1F) )
    {
      HIDWORD(v47) = v38;
      operator delete(v37);
      goto LABEL_69;
    }
LABEL_82:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_69:
  LODWORD(v46) = 0;
  v47 = 0xF00000000LL;
  std::string::assign(&v46, "SLMLog: Exiting CollectNewSentinelHardwareLocks()", 0x31u);
  result = sub_10217C80(v46, SDWORD1(v46), SDWORD2(v46), SHIDWORD(v46), v47);
  if ( v54 >= 0x10 )
  {
    v40 = Src[0];
    v41 = v54 + 1;
    if ( v54 + 1 >= 0x1000 )
    {
      v40 = *((void **)Src[0] - 1);
      v41 = v54 + 36;
      if ( (unsigned int)((char *)Src[0] - (char *)v40 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    HIDWORD(v47) = v41;
    return operator delete(v40);
  }
  return result;
}
