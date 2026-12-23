int sub_101FDA20()
{
  char *v0; // eax
  char *v1; // eax
  _DWORD *v2; // eax
  int v3; // eax
  void **v4; // eax
  void *v5; // ecx
  void **v6; // eax
  _DWORD *v7; // eax
  void *v8; // edx
  unsigned int v9; // ecx
  void *v10; // edx
  unsigned int v11; // ecx
  void **v12; // eax
  _DWORD *v13; // eax
  void *v14; // edx
  unsigned int v15; // ecx
  void *v16; // edx
  unsigned int v17; // ecx
  _DWORD *v18; // eax
  int v19; // eax
  char *v20; // eax
  _DWORD *v21; // eax
  int v22; // eax
  _DWORD *v23; // eax
  void **v24; // esi
  void **v25; // eax
  _DWORD *v26; // eax
  void *v27; // edx
  unsigned int v28; // ecx
  void **v29; // eax
  _DWORD *v30; // eax
  void *v31; // edx
  unsigned int v32; // ecx
  void *v33; // edx
  unsigned int v34; // ecx
  void **v35; // esi
  void **v36; // eax
  _DWORD *v37; // eax
  void *v38; // edx
  unsigned int v39; // ecx
  void **v40; // eax
  _DWORD *v41; // eax
  void *v42; // edx
  unsigned int v43; // ecx
  void *v44; // edx
  unsigned int v45; // ecx
  int result; // eax
  void *v47; // edx
  unsigned int v48; // ecx
  __int128 v49; // [esp+0h] [ebp-73Ch] BYREF
  __int64 v50; // [esp+10h] [ebp-72Ch]
  __int128 *v51; // [esp+24h] [ebp-718h]
  int v52; // [esp+28h] [ebp-714h] BYREF
  int v53; // [esp+2Ch] [ebp-710h]
  int v54; // [esp+30h] [ebp-70Ch] BYREF
  char v55[1504]; // [esp+34h] [ebp-708h] BYREF
  _DWORD v56[46]; // [esp+614h] [ebp-128h] BYREF
  void *Src[5]; // [esp+6CCh] [ebp-70h] BYREF
  unsigned int v58; // [esp+6E0h] [ebp-5Ch]
  size_t v59[6]; // [esp+6E4h] [ebp-58h] BYREF
  size_t v60[4]; // [esp+6FCh] [ebp-40h] BYREF
  int v61; // [esp+70Ch] [ebp-30h]
  unsigned int v62; // [esp+710h] [ebp-2Ch]
  void *Block[4]; // [esp+714h] [ebp-28h] BYREF
  int v64; // [esp+724h] [ebp-18h]
  unsigned int v65; // [esp+728h] [ebp-14h]
  int v66; // [esp+738h] [ebp-4h]

  v0 = (char *)sub_10200510(0x30u);
  HIDWORD(v50) = 47;
  strcpy(v0, "SLMLog: Entering CollectSentinelHardwareLocks()");
  sub_10217C80((char)v0, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), 0x2Fu);
  memset(v55, 0, 0x5DFu);
  Src[0] = nullptr;
  v58 = 15;
  Src[4] = nullptr;
  v66 = 0;
  if ( VLSinitMachineID(v55) != 0 )
    goto LABEL_61;
  v52 = 0;
  v1 = (char *)sub_10200510(0x60u);
  HIDWORD(v50) = 95;
  strcpy(v1, "SLMLog: Before calling  VLSgetMachineIDOld(VLS_LOCK_ALL, &machineID, &actualMask)");
  sub_10217C80((char)v1, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), 0x51u);
  if ( sub_1000A33C(0x3FFF, v55, &v52) != 0 )
    goto LABEL_61;
  v2 = sub_101F74C0(v60, *(unsigned int *)&v55[68]);
  LOBYTE(v66) = 1;
  v53 = (int)&v49;
  v3 = sub_10201890(v2, 0, "SLMLog: After VLSgetMachineIDOld:machineID.disk_id= ", 0x34u);
  LODWORD(v49) = 0;
  v50 = 0;
  v49 = *(_OWORD *)v3;
  v50 = *(_QWORD *)(v3 + 16);
  *(_DWORD *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 20) = 15;
  *(_BYTE *)v3 = 0;
  sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  LOBYTE(v66) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
  v4 = (void **)sub_10200730(Src, &v55[136], strlen(&v55[136]));
  v53 = (int)&v49;
  if ( (unsigned int)(0x7FFFFFFF - (_DWORD)v4[4]) < 0x35 )
    unknown_libname_19();
  v5 = v4;
  if ( (unsigned int)v4[5] >= 0x10 )
    v5 = *v4;
  sub_101F8580(
    (char *)&v49,
    v53,
    (int)v4,
    "SLMLog: After VLSgetMachineIDOld:machineID.ethernet= ",
    0x35u,
    v5,
    (size_t)v4[4]);
  sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  v54 = 0;
  if ( (v52 & 8) != 0 && VLSmachineIDtoLockCode((int)v55, 8, (int)&v54) == 0 )
  {
    v60[0] = 0;
    v61 = 0;
    v62 = 15;
    std::string::assign(v60, &v55[72], strlen(&v55[72]));
    v65 = 15;
    v64 = 8;
    strcpy((char *)Block, "Hostname");
    LOBYTE(v66) = 3;
    v6 = (void **)sub_10216B20(v59, 8, v54);
    LOBYTE(v66) = 4;
    v7 = sub_101F88C0(v56, Block, v54, 8, v6, (void **)v60, 0);
    LOBYTE(v66) = 5;
    sub_10201D30(v7);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    LOBYTE(v66) = 2;
    if ( v65 >= 0x10 )
    {
      v8 = Block[0];
      v9 = v65 + 1;
      if ( v65 + 1 >= 0x1000 )
      {
        v8 = *((void **)Block[0] - 1);
        v9 = v65 + 36;
        if ( (unsigned int)((char *)Block[0] - (char *)v8 - 4) > 0x1F )
          goto LABEL_67;
      }
      HIDWORD(v50) = v9;
      operator delete(v8);
    }
    LOBYTE(v66) = 0;
    if ( v62 >= 0x10 )
    {
      v10 = (void *)v60[0];
      v11 = v62 + 1;
      if ( v62 + 1 < 0x1000 || (v10 = *(void **)(v60[0] - 4), v11 = v62 + 36, v60[0] - (unsigned int)v10 - 4 <= 0x1F) )
      {
        HIDWORD(v50) = v11;
        operator delete(v10);
        goto LABEL_16;
      }
LABEL_67:
      _invalid_parameter_noinfo_noreturn();
    }
  }
LABEL_16:
  if ( (v52 & 2) != 0 && VLSmachineIDtoLockCode((int)v55, 2, (int)&v54) == 0 )
  {
    v60[0] = 0;
    v61 = 0;
    v62 = 15;
    std::string::assign(v60, &v55[4], strlen(&v55[4]));
    v65 = 15;
    v64 = 10;
    strcpy((char *)Block, "IP Address");
    LOBYTE(v66) = 7;
    v12 = (void **)sub_10216B20(v59, 2, v54);
    LOBYTE(v66) = 8;
    v13 = sub_101F88C0(v56, Block, v54, 2, v12, (void **)v60, 0);
    LOBYTE(v66) = 9;
    sub_10201D30(v13);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    LOBYTE(v66) = 6;
    if ( v65 >= 0x10 )
    {
      v14 = Block[0];
      v15 = v65 + 1;
      if ( v65 + 1 >= 0x1000 )
      {
        v14 = *((void **)Block[0] - 1);
        v15 = v65 + 36;
        if ( (unsigned int)((char *)Block[0] - (char *)v14 - 4) > 0x1F )
          goto LABEL_68;
      }
      HIDWORD(v50) = v15;
      operator delete(v14);
    }
    LOBYTE(v66) = 0;
    if ( v62 >= 0x10 )
    {
      v16 = (void *)v60[0];
      v17 = v62 + 1;
      if ( v62 + 1 < 0x1000 || (v16 = *(void **)(v60[0] - 4), v17 = v62 + 36, v60[0] - (unsigned int)v16 - 4 <= 0x1F) )
      {
        HIDWORD(v50) = v17;
        operator delete(v16);
        goto LABEL_26;
      }
LABEL_68:
      _invalid_parameter_noinfo_noreturn();
    }
  }
LABEL_26:
  v18 = sub_101F74C0(v59, *(unsigned int *)&v55[68]);
  LOBYTE(v66) = 10;
  v53 = (int)&v49;
  v19 = sub_10201890(v18, 0, "SLMLog: After VLSgetMachineID:machineID.disk_id= ", 0x31u);
  LODWORD(v49) = 0;
  v50 = 0;
  v49 = *(_OWORD *)v19;
  v50 = *(_QWORD *)(v19 + 16);
  *(_DWORD *)(v19 + 16) = 0;
  *(_DWORD *)(v19 + 20) = 15;
  *(_BYTE *)v19 = 0;
  sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  LOBYTE(v66) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
  LODWORD(v49) = 0;
  v50 = 0xF00000000LL;
  v20 = (char *)sub_10200510(0x60u);
  v50 = 0x5F00000050LL;
  strcpy(v20, "SLMLog: Before VLSmachineIDtoLockCode(&machineID, VLS_LOCK_DISK_ID, &checksumID)");
  sub_10217C80((char)v20, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  v53 = VLSmachineIDtoLockCode((int)v55, 4, (int)&v54);
  v21 = sub_101F74C0(v59, v53);
  LOBYTE(v66) = 11;
  v51 = &v49;
  v22 = sub_10201890(v21, 0, "SLMLog: After VLSmachineIDtoLockCode rslt = ", 0x2Cu);
  LODWORD(v49) = 0;
  v50 = 0;
  v49 = *(_OWORD *)v22;
  v50 = *(_QWORD *)(v22 + 16);
  *(_DWORD *)(v22 + 16) = 0;
  *(_DWORD *)(v22 + 20) = 15;
  *(_BYTE *)v22 = 0;
  sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  LOBYTE(v66) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
  if ( (v52 & 4) != 0 && v53 == 0 )
  {
    v23 = sub_101F74C0(v59, v54);
    LOBYTE(v66) = 12;
    sub_101F6940(&v49, "SLMLog: After VLSmachineIDtoLockCode:checksumID = ", v23);
    sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    strcpy((char *)Block, "Disk ID");
    v65 = 15;
    v64 = 7;
    LOBYTE(v66) = 13;
    v24 = (void **)sub_10217970(v60, *(_DWORD *)&v55[68]);
    LOBYTE(v66) = 14;
    v25 = (void **)sub_10216B20(v59, 4, v54);
    LOBYTE(v66) = 15;
    v26 = sub_101F88C0(v56, Block, v54, 4, v25, v24, 0);
    LOBYTE(v66) = 16;
    sub_10201D30(v26);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
    LOBYTE(v66) = 0;
    if ( v65 >= 0x10 )
    {
      v27 = Block[0];
      v28 = v65 + 1;
      if ( v65 + 1 >= 0x1000 )
      {
        v27 = *((void **)Block[0] - 1);
        v28 = v65 + 36;
        if ( (unsigned int)((char *)Block[0] - (char *)v27 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      HIDWORD(v50) = v28;
      operator delete(v27);
    }
  }
  if ( (v52 & 0x200) != 0 && VLSmachineIDtoLockCode((int)v55, 512, (int)&v54) == 0 )
  {
    v62 = 15;
    v61 = 1;
    v60[0] = 46;
    Block[0] = (void *)5591107;
    v65 = 15;
    v64 = 3;
    LOBYTE(v66) = 18;
    v29 = (void **)sub_10216B20(v59, 0, v54);
    LOBYTE(v66) = 19;
    v30 = sub_101F88C0(v56, Block, v54, 512, v29, (void **)v60, 0);
    LOBYTE(v66) = 20;
    sub_10201D30(v30);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    LOBYTE(v66) = 17;
    if ( v65 >= 0x10 )
    {
      v31 = Block[0];
      v32 = v65 + 1;
      if ( v65 + 1 >= 0x1000 )
      {
        v31 = *((void **)Block[0] - 1);
        v32 = v65 + 36;
        if ( (unsigned int)((char *)Block[0] - (char *)v31 - 4) > 0x1F )
          goto LABEL_70;
      }
      HIDWORD(v50) = v32;
      operator delete(v31);
    }
    LOBYTE(v66) = 0;
    if ( v62 < 0x10 )
      goto LABEL_42;
    v33 = (void *)v60[0];
    v34 = v62 + 1;
    if ( v62 + 1 < 0x1000 || (v33 = *(void **)(v60[0] - 4), v34 = v62 + 36, v60[0] - (unsigned int)v33 - 4 <= 0x1F) )
    {
      HIDWORD(v50) = v34;
      operator delete(v33);
      goto LABEL_42;
    }
LABEL_70:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_42:
  if ( (v52 & 0x20) != 0 )
    VLSmachineIDtoLockCode((int)v55, 32, (int)&v54);
  if ( (v52 & 0x40) != 0 && VLSmachineIDtoLockCode((int)v55, 64, (int)&v54) == 0 )
  {
    v60[0] = 0;
    v61 = 0;
    v62 = 15;
    std::string::assign(v60, "NW Serial", 9u);
    LOBYTE(v66) = 25;
    v35 = (void **)sub_10217900(Block, *(_DWORD *)&v55[204]);
    LOBYTE(v66) = 26;
    v36 = (void **)sub_10216B20(v59, 64, v54);
    LOBYTE(v66) = 27;
    v37 = sub_101F88C0(v56, (void **)v60, v54, 64, v36, v35, 0);
    LOBYTE(v66) = 28;
    sub_10201D30(v37);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
    LOBYTE(v66) = 0;
    if ( v62 >= 0x10 )
    {
      v38 = (void *)v60[0];
      v39 = v62 + 1;
      if ( v62 + 1 >= 0x1000 )
      {
        v38 = *(void **)(v60[0] - 4);
        v39 = v62 + 36;
        if ( v60[0] - (unsigned int)v38 - 4 > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      HIDWORD(v50) = v39;
      operator delete(v38);
    }
  }
  if ( (v52 & 1) != 0 )
    VLSmachineIDtoLockCode((int)v55, 1, (int)&v54);
  if ( VLSmachineIDtoLockCode((int)v55, 10, (int)&v54) == 0 )
  {
    strcat_s(&v55[72], 0x40u, &v55[4]);
    Block[0] = nullptr;
    v64 = 0;
    v65 = 15;
    std::string::assign(Block, &v55[72], strlen(&v55[72]));
    v60[0] = 0;
    LOBYTE(v66) = 33;
    v61 = 0;
    v62 = 15;
    std::string::assign(v60, "Hostname & IP Address", 0x15u);
    LOBYTE(v66) = 34;
    v40 = (void **)sub_10216B20(v59, 10, v54);
    LOBYTE(v66) = 35;
    v41 = sub_101F88C0(v56, (void **)v60, v54, 10, v40, Block, 0);
    LOBYTE(v66) = 36;
    sub_10201D30(v41);
    sub_101F9690(v56);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
    LOBYTE(v66) = 33;
    if ( v62 >= 0x10 )
    {
      v42 = (void *)v60[0];
      v43 = v62 + 1;
      if ( v62 + 1 >= 0x1000 )
      {
        v42 = *(void **)(v60[0] - 4);
        v43 = v62 + 36;
        if ( v60[0] - (unsigned int)v42 - 4 > 0x1F )
          goto LABEL_72;
      }
      HIDWORD(v50) = v43;
      operator delete(v42);
    }
    LOBYTE(v66) = 0;
    if ( v65 < 0x10 )
      goto LABEL_61;
    v44 = Block[0];
    v45 = v65 + 1;
    if ( v65 + 1 < 0x1000
      || (v44 = *((void **)Block[0] - 1), v45 = v65 + 36, (unsigned int)((char *)Block[0] - (char *)v44 - 4) <= 0x1F) )
    {
      HIDWORD(v50) = v45;
      operator delete(v44);
      goto LABEL_61;
    }
LABEL_72:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_61:
  LODWORD(v49) = 0;
  v50 = 0xF00000000LL;
  std::string::assign(&v49, "SLMLog: Exiting CollectSentinelHardwareLocks()", 0x2Eu);
  result = sub_10217C80(v49, SDWORD1(v49), SDWORD2(v49), SHIDWORD(v49), v50);
  if ( v58 >= 0x10 )
  {
    v47 = Src[0];
    v48 = v58 + 1;
    if ( v58 + 1 >= 0x1000 )
    {
      v47 = *((void **)Src[0] - 1);
      v48 = v58 + 36;
      if ( (unsigned int)((char *)Src[0] - (char *)v47 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    HIDWORD(v50) = v48;
    return operator delete(v47);
  }
  return result;
}
