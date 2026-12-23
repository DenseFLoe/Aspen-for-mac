__int64 __fastcall sub_1800A0350(
        int a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *Source,
        int a11,
        __int64 a12,
        __int64 a13,
        int a14,
        _DWORD *a15,
        __int64 a16,
        int a17,
        char *a18,
        __int64 a19,
        _DWORD *a20,
        int a21)
{
  int v22; // eax
  int v23; // r12d
  __int64 result; // rax
  int v25; // r15d
  char *v26; // rax
  char *v27; // rbx
  int v28; // r8d
  _QWORD *v29; // r15
  int v30; // eax
  int v31; // ebx
  void *v32; // rdx
  void *v33; // r8
  void *v34; // rax
  void *v35; // rcx
  char *v36; // rax
  void *v37; // rdx
  void *v38; // r8
  void *v39; // rax
  void *v40; // rcx
  char *v41; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rcx
  bool v44; // zf
  char *v45; // rcx
  char v46; // al
  int v47; // r15d
  int v48; // ebx
  int v49; // ecx
  char *v50; // r9
  char *v51; // rax
  int v52; // ecx
  int v53; // edx
  void *v54; // rdx
  void *v55; // r8
  void *v56; // rax
  void *v57; // rcx
  char *v58; // rax
  void *v59; // rdx
  char *v60; // rcx
  _BYTE *v61; // r8
  char v62; // al
  char *v63; // rax
  int v64; // ecx
  int v65; // edx
  char *v66; // r13
  __int64 v67; // r15
  int v68; // ebx
  char *v69; // rcx
  char v70; // al
  char *v71; // rcx
  char v72; // al
  int v73; // eax
  int v74; // eax
  int v75; // ecx
  int v76; // eax
  int v77; // eax
  __int64 v78; // [rsp+70h] [rbp-E0h]
  void *v79; // [rsp+78h] [rbp-D8h]
  void *v80; // [rsp+80h] [rbp-D0h]
  void *v81; // [rsp+90h] [rbp-C0h]
  void *v82; // [rsp+98h] [rbp-B8h]
  int v83; // [rsp+D0h] [rbp-80h]
  unsigned int v85; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-58h]
  int *v87; // [rsp+100h] [rbp-50h]
  int *v88; // [rsp+108h] [rbp-48h]
  int *v89; // [rsp+110h] [rbp-40h]
  char *v90; // [rsp+118h] [rbp-38h]
  __int64 v91; // [rsp+120h] [rbp-30h]
  __time64_t v92; // [rsp+128h] [rbp-28h] BYREF
  __int64 v93; // [rsp+130h] [rbp-20h]
  _DWORD *v94; // [rsp+138h] [rbp-18h]
  char Buffer[8]; // [rsp+140h] [rbp-10h] BYREF
  int v96; // [rsp+148h] [rbp-8h]
  char String[8]; // [rsp+150h] [rbp+0h] BYREF
  int v98; // [rsp+158h] [rbp+8h]
  char v99; // [rsp+160h] [rbp+10h] BYREF
  __int64 v100; // [rsp+161h] [rbp+11h]
  char v101; // [rsp+169h] [rbp+19h]
  char v102[8]; // [rsp+170h] [rbp+20h] BYREF
  int v103; // [rsp+178h] [rbp+28h]
  char v104[8]; // [rsp+180h] [rbp+30h] BYREF
  int v105; // [rsp+188h] [rbp+38h]
  char v106[8]; // [rsp+190h] [rbp+40h] BYREF
  int v107; // [rsp+198h] [rbp+48h]
  char v108[8]; // [rsp+1A0h] [rbp+50h] BYREF
  int v109; // [rsp+1A8h] [rbp+58h]
  char v110[8]; // [rsp+1B0h] [rbp+60h] BYREF
  int v111; // [rsp+1B8h] [rbp+68h]
  char v112[8]; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v113; // [rsp+1C8h] [rbp+78h]
  int v114; // [rsp+1D0h] [rbp+80h]
  char v115; // [rsp+1D4h] [rbp+84h]
  char v116[8]; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v117; // [rsp+1E0h] [rbp+90h]
  int v118; // [rsp+1E8h] [rbp+98h]
  char v119; // [rsp+1ECh] [rbp+9Ch]
  _QWORD v120[2]; // [rsp+1F0h] [rbp+A0h] BYREF
  int v121; // [rsp+200h] [rbp+B0h]
  char v122; // [rsp+204h] [rbp+B4h]
  char v123[8]; // [rsp+208h] [rbp+B8h] BYREF
  int v124; // [rsp+210h] [rbp+C0h]
  char v125[16]; // [rsp+218h] [rbp+C8h] BYREF
  char v126[8]; // [rsp+228h] [rbp+D8h] BYREF
  __int64 v127; // [rsp+230h] [rbp+E0h]
  __int64 v128; // [rsp+238h] [rbp+E8h]
  __int64 v129; // [rsp+240h] [rbp+F0h]
  char v130[16]; // [rsp+248h] [rbp+F8h] BYREF
  char v131[16]; // [rsp+258h] [rbp+108h] BYREF
  char v132[16]; // [rsp+268h] [rbp+118h] BYREF
  char v133[24]; // [rsp+278h] [rbp+128h] BYREF
  _QWORD v134[8]; // [rsp+290h] [rbp+140h] BYREF
  _QWORD v135[16]; // [rsp+2D0h] [rbp+180h] BYREF
  char v136[8]; // [rsp+350h] [rbp+200h] BYREF
  __int64 v137; // [rsp+358h] [rbp+208h]
  __int64 v138; // [rsp+360h] [rbp+210h]
  __int64 v139; // [rsp+368h] [rbp+218h]
  __int64 v140; // [rsp+370h] [rbp+220h]
  __int64 v141; // [rsp+378h] [rbp+228h]
  __int64 v142; // [rsp+380h] [rbp+230h]
  __int64 v143; // [rsp+388h] [rbp+238h]
  _QWORD v144[8]; // [rsp+390h] [rbp+240h] BYREF
  char v145[8]; // [rsp+3D0h] [rbp+280h] BYREF
  __int64 v146; // [rsp+3D8h] [rbp+288h]
  __int64 v147; // [rsp+3E0h] [rbp+290h]
  __int64 v148; // [rsp+3E8h] [rbp+298h]
  __int64 v149; // [rsp+3F0h] [rbp+2A0h]
  __int64 v150; // [rsp+3F8h] [rbp+2A8h]
  __int64 v151; // [rsp+400h] [rbp+2B0h]
  __int64 v152; // [rsp+408h] [rbp+2B8h]
  char Destination[112]; // [rsp+410h] [rbp+2C0h] BYREF
  char v154[64]; // [rsp+480h] [rbp+330h] BYREF
  char v155[64]; // [rsp+4C0h] [rbp+370h] BYREF
  _BYTE v156[1024]; // [rsp+500h] [rbp+3B0h] BYREF
  _BYTE v157[1024]; // [rsp+900h] [rbp+7B0h] BYREF
  char v158[7504]; // [rsp+D00h] [rbp+BB0h] BYREF
  _BYTE v159[7504]; // [rsp+2A50h] [rbp+2900h] BYREF

  v88 = a5;
  v87 = a4;
  v91 = a9;
  v94 = a15;
  v89 = a3;
  v86 = a2;
  v90 = a18;
  v93 = a19;
  v85 = 61;
  v99 = byte_180526B50;
  v100 = 0;
  v101 = 0;
  v83 = 0;
  v158[0] = 0;
  *(_QWORD *)Buffer = 0;
  v96 = 0;
  *(_QWORD *)String = 0;
  v98 = 0;
  *(_QWORD *)v106 = 0;
  v107 = 0;
  *(_QWORD *)v108 = 0;
  v109 = 0;
  memset(v144, 0, sizeof(v144));
  *(_QWORD *)v126 = 0;
  v127 = 0;
  v128 = 0;
  v129 = 0;
  *(_QWORD *)v116 = 0;
  v117 = 0;
  v118 = 0;
  v119 = 0;
  *(_QWORD *)v110 = 0;
  v111 = 0;
  memset(v134, 0, sizeof(v134));
  memset(v135, 0, sizeof(v135));
  v120[0] = 0;
  v120[1] = 0;
  v121 = 0;
  v122 = 0;
  *(_QWORD *)v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  memset(Destination, 0, 0x64u);
  *(_QWORD *)v104 = 0;
  v105 = 0;
  *(_QWORD *)v102 = 0;
  v103 = 0;
  memset(v159, 0, 0x1D4Cu);
  memset(v156, 0, sizeof(v156));
  memset(v157, 0, sizeof(v157));
  *(_QWORD *)v136 = 0;
  v137 = 0;
  v138 = 0;
  v139 = 0;
  v140 = 0;
  v141 = 0;
  v142 = 0;
  v143 = 0;
  *(_QWORD *)v145 = 0;
  v146 = 0;
  v147 = 0;
  v148 = 0;
  v149 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  *(_QWORD *)v123 = 0;
  v124 = 0;
  sprintf(Buffer, "%d", *v87);
  sprintf(String, "%d", *a5);
  sprintf(v106, "%ld", *a3);
  v22 = sub_1800092B0();
  sprintf(v108, "%ld", v22);
  strcpy((char *)&v135[8], "v_license");
  sprintf(v110, "%d", a11);
  sprintf(v126, "%lu", a14);
  v23 = 1;
  if ( a20 != nullptr )
  {
    snprintf(v123, 0xCu, "%lu", *a20);
    v83 = 1;
  }
  if ( (unsigned int)sub_180025230(&v92) != 0 )
    return 3;
  sprintf(v116, "%I64d", v92);
  v25 = a17;
  if ( a17 == 1 && *Source != 0 )
  {
    strncpy(Destination, Source, 0x20u);
    Destination[31] = 0;
  }
  else
  {
    sub_180028DE0(2, Destination, 32, 1);
  }
  sub_180028DE0(1, (char *)v144, 32, 1);
  sub_180028DE0(3, (char *)v134, 32, 0);
  sub_180028DE0(4, (char *)v135, 32, 0);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(
      2u,
      off_1804A27D8[0],
      972,
      "Shared IDs - Host: %s, User: %s, X-display: %s, Vendor defined:%s",
      Destination,
      (const char *)v144,
      (const char *)v134,
      (const char *)v135);
  sprintf(v112, "%ld", *(_DWORD *)(a8 + 92));
  if ( a7 != 0 )
  {
    if ( *(_DWORD *)(a7 + 8) > 0x1Eu )
      return 11;
    sprintf(v130, "%ld", *(_DWORD *)a7);
    sprintf(v131, "%ld", *(_DWORD *)(a7 + 4));
    sprintf(v133, "%ld", *(_DWORD *)(a7 + 8));
    if ( (unsigned int)sub_1800507D0((unsigned __int8 *)(a7 + 12), *(unsigned int *)(a7 + 8), v155, &v85) != 0 )
      return 11;
  }
  else
  {
    strcpy(v130, "challenge");
    v23 = 0;
    strcpy(v131, "challenge");
    strcpy(v133, "challenge");
    strcpy(v155, "challenge");
  }
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(
      2u,
      off_1804A27D8[0],
      1014,
      "HOSTID: %s,  Units: %s, Hold time: %s, Queue wait time: %s",
      v126,
      v106,
      v112,
      (const char *)v120);
  if ( a12 != 0 )
    sprintf(v104, "%d", 1024);
  else
    sprintf(v104, "%d", 0);
  if ( a13 != 0 )
    sprintf(v102, "%d", 1024);
  else
    sprintf(v102, "%d", 0);
  sprintf(v125, "%d", *v94);
  v26 = (char *)sub_180008EF0();
  v27 = v26;
  if ( v26 == nullptr || *v26 == 0 )
    return 4;
  sub_180026F30((__int64)v26, v145, 64);
  if ( (unsigned int)sub_18001E980(v27) != 0 )
  {
    if ( (unsigned int)sub_18000A760() != 0 )
    {
      if ( (unsigned int)sub_18000A760() == 1 )
      {
        if ( !sub_18002AF30() )
        {
          v28 = 1096;
          goto LABEL_30;
        }
        v29 = malloc(0x30u);
        if ( v29 == nullptr )
          return 3355447303LL;
        v30 = sub_18000A140();
        v31 = sub_18002B140((__int64)v145, (__int64)v136, 0, 23, 2u, v29, v30);
        free(v29);
        if ( v31 != 0 )
        {
          v28 = 1088;
          goto LABEL_30;
        }
        v25 = a17;
      }
    }
    else if ( (unsigned int)sub_18000B480(v145) != 0 )
    {
      v28 = 1057;
LABEL_30:
      sub_180025630(4u, off_1804A27D8[0], v28, (const char *)0x19);
      return 25;
    }
  }
  else
  {
    strncpy(v136, v145, 0x40u);
  }
  if ( v83 == 1 )
  {
    if ( a13 != 0 )
    {
      v32 = (void *)(a13 + 128);
      v33 = (void *)a13;
    }
    else
    {
      v32 = &unk_180526B52;
      v33 = &unk_180526B53;
    }
    if ( a12 != 0 )
    {
      v34 = (void *)(a12 + 128);
      v35 = (void *)a12;
    }
    else
    {
      v34 = &unk_180526B54;
      v35 = &unk_180526B55;
    }
    v82 = v32;
    v81 = v33;
    v80 = v34;
    v79 = v35;
    v78 = a16;
    v36 = sub_180035770(asc_1804A2340, 24, (__int64)v108, (__int64)v144);
  }
  else
  {
    if ( a13 != 0 )
    {
      v37 = (void *)(a13 + 128);
      v38 = (void *)a13;
    }
    else
    {
      v37 = &unk_180526B56;
      v38 = &unk_180526B57;
    }
    if ( a12 != 0 )
    {
      v39 = (void *)(a12 + 128);
      v40 = (void *)a12;
    }
    else
    {
      v39 = &unk_180526B58;
      v40 = &unk_180526B59;
    }
    v82 = v37;
    v81 = v38;
    v80 = v39;
    v79 = v40;
    v78 = a16;
    v36 = sub_180035770(asc_1804A2344, 23, (__int64)v108, (__int64)v144);
  }
  v41 = v36;
  if ( v36 == nullptr )
    return 38;
  v42 = -1;
  v43 = -1;
  do
    ++v43;
  while ( v41[v43] != 0 );
  if ( v43 > 0x1D4C )
  {
    free(v41);
    return 13;
  }
  do
    v44 = v41[++v42] == 0;
  while ( !v44 );
  v41[v42] = 0;
  v45 = v41;
  do
  {
    v46 = *v45++;
    v45[v159 - v41 - 1] = v46;
  }
  while ( v46 != 0 );
  free(v41);
  snprintf(&v99, 9u, "%ld", a21);
  v44 = v25 == 1;
  v47 = v86;
  if ( v44 )
  {
    v48 = a1;
    v49 = a1;
    if ( v83 == 1 )
      v50 = aGetRemoteCommu;
    else
      v50 = aGetRemoteCommu_0;
  }
  else
  {
    v48 = a1;
    v50 = aGetCommuterCod;
    v49 = a1;
  }
  result = sub_18011B1C0(v49, v86, (unsigned int)&v99, (_DWORD)v50, (__int64)v159, (__int64)v158, a7, a6, 0);
  if ( (_DWORD)result == -939519985 )
  {
    v51 = v158;
    do
    {
      v52 = (unsigned __int8)v51[aSplitFailed_20 - v158];
      v53 = (unsigned __int8)*v51 - v52;
      if ( v53 != 0 )
        break;
      ++v51;
    }
    while ( v52 != 0 );
    if ( v53 != 0 )
      goto LABEL_106;
    if ( a13 != 0 )
    {
      v54 = (void *)(a13 + 128);
      v55 = (void *)a13;
    }
    else
    {
      v54 = &unk_180526B5A;
      v55 = &unk_180526B5B;
    }
    if ( a12 != 0 )
    {
      v56 = (void *)(a12 + 128);
      v57 = (void *)a12;
    }
    else
    {
      v56 = &unk_180526B5C;
      v57 = &unk_180526B5D;
    }
    v82 = v54;
    v81 = v55;
    v80 = v56;
    v79 = v57;
    v78 = a16;
    v58 = sub_180035770(asc_1804A234C, 22, (__int64)v108, (__int64)v144);
    v59 = v58;
    if ( v58 == nullptr )
      return 38;
    v60 = v58;
    v61 = (_BYTE *)(v159 - v58);
    do
    {
      v62 = *v60++;
      v61[(_QWORD)v60 - 1] = v62;
    }
    while ( v62 != 0 );
    free(v59);
    result = sub_18011B1C0(
               v48,
               v47,
               (unsigned int)&v99,
               (unsigned int)aGetCommuterCod_0,
               (__int64)v159,
               (__int64)v158,
               a7,
               a6,
               0);
  }
  if ( (_DWORD)result != 0 )
  {
    if ( (unsigned int)result <= 0xE )
    {
      v75 = 16424;
      if ( _bittest(&v75, (unsigned __int8)result) )
        return result;
    }
    if ( (_DWORD)result == -939519992 )
      return result;
LABEL_106:
    if ( (unsigned int)sub_180034910((__int64)asc_1804A2408, 2, v158, v154, v132) != 0 )
      return sub_180035E40(v158, 0x4Bu);
    if ( strcmp(v154, aCommuterKeysNo) == 0 )
    {
      v76 = atoi_0(v132);
      *v89 = v76;
      return 77;
    }
    else if ( strcmp(v154, aAllKeysInUse_2) == 0 )
    {
      v77 = atoi_0(v132);
      *v89 = v77;
      return 3355447302LL;
    }
    else
    {
      return sub_180035E40(v154, 0x4Bu);
    }
  }
  *(_QWORD *)Buffer = 0;
  v96 = 0;
  *(_QWORD *)String = 0;
  v98 = 0;
  v63 = v158;
  do
  {
    v64 = (unsigned __int8)v63[aDifferentAppli_10 - v158];
    v65 = (unsigned __int8)*v63 - v64;
    if ( v65 != 0 )
      break;
    ++v63;
  }
  while ( v64 != 0 );
  if ( v65 == 0 )
    return 18;
  v66 = v90;
  v67 = v91;
  v68 = sub_180034910(
          (__int64)asc_1804A2374,
          7,
          v158,
          v91,
          Buffer,
          String,
          v156,
          v157,
          v90,
          v93,
          Destination,
          v120,
          v112,
          v106,
          v78,
          v79,
          v80,
          v104,
          v81,
          v82,
          v102,
          Buffer,
          String,
          v125,
          v136);
  if ( v68 != 0 )
  {
    v68 = sub_180034910((__int64)asc_1804A23B4, 5, v158, v67, Buffer, String, v156, v157);
    sprintf(v66, "%d", 0);
  }
  if ( v68 == -1 )
    return 25;
  if ( v23 != 0 )
    *(_DWORD *)a7 = 0;
  if ( a12 != 0 )
  {
    v69 = v156;
    do
    {
      v70 = *v69++;
      v69[a12 - (_QWORD)v156 + 1151] = v70;
    }
    while ( v70 != 0 );
  }
  if ( a13 != 0 )
  {
    v71 = v157;
    do
    {
      v72 = *v71++;
      v71[a13 - (_QWORD)v157 + 1151] = v72;
    }
    while ( v72 != 0 );
  }
  v73 = atoi(Buffer);
  *v87 = v73;
  v74 = atoi(String);
  *v88 = v74;
  return 0;
}
