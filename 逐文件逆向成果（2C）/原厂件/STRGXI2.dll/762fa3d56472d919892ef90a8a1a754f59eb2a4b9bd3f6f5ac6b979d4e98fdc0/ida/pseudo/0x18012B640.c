char *__fastcall sub_18012B640(
        char *a1,
        const char *a2,
        int a3,
        const char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        char *a21,
        const char *a22)
{
  __int64 v22; // rbx
  int v23; // r14d
  __int64 v24; // r15
  int v25; // r13d
  unsigned int v26; // edi
  char *v27; // rsi
  int v28; // eax
  char *v30; // rax
  DWORD CurrentProcessId_0; // eax
  unsigned int v32; // ebx
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rbx
  int v36; // eax
  char *v37; // rcx
  int v38; // eax
  __int64 v39; // r14
  int v40; // ebx
  int v41; // eax
  char *v42; // rcx
  int v43; // eax
  int v44; // ebx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // r14
  int v48; // ebx
  int v49; // eax
  char *v50; // rcx
  int v51; // eax
  int v52; // ebx
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  int v56; // ebx
  int v57; // eax
  char *v58; // rcx
  size_t v59; // rdx
  int v60; // eax
  int v61; // ebx
  char *v62; // rcx
  size_t v63; // rdx
  int v64; // eax
  int v65; // ebx
  char *v66; // rcx
  size_t v67; // rdx
  int v68; // eax
  __int64 v69; // r14
  int v70; // ebx
  int v71; // eax
  char *v72; // rcx
  int v73; // eax
  size_t v74; // rdx
  char *v75; // rcx
  size_t v76; // rdx
  int v77; // eax
  int v78; // ebx
  char *v79; // rcx
  size_t v80; // rdx
  __int64 v81; // [rsp+20h] [rbp-F0h]
  __int64 v82; // [rsp+20h] [rbp-F0h]
  __int64 v83; // [rsp+20h] [rbp-F0h]
  __int64 v84; // [rsp+20h] [rbp-F0h]
  __int64 v85; // [rsp+20h] [rbp-F0h]
  __int64 v86; // [rsp+30h] [rbp-E0h]
  __int64 v87; // [rsp+40h] [rbp-D0h]
  __int64 v88; // [rsp+50h] [rbp-C0h]
  unsigned int v89; // [rsp+90h] [rbp-80h] BYREF
  __time64_t Time; // [rsp+98h] [rbp-78h] BYREF
  char *Source; // [rsp+A0h] [rbp-70h]
  const char *v92; // [rsp+A8h] [rbp-68h]
  __int64 v93; // [rsp+B0h] [rbp-60h]
  const char *v94; // [rsp+B8h] [rbp-58h]
  char *String; // [rsp+C0h] [rbp-50h]
  __int64 v96; // [rsp+C8h] [rbp-48h]
  __int64 v97; // [rsp+D0h] [rbp-40h]
  __int64 v98; // [rsp+D8h] [rbp-38h]
  const char *v99; // [rsp+E0h] [rbp-30h]
  char v100[8]; // [rsp+E8h] [rbp-28h] BYREF
  __int64 v101; // [rsp+F0h] [rbp-20h]
  int v102; // [rsp+F8h] [rbp-18h]
  char v103; // [rsp+FCh] [rbp-14h]
  char Buffer[8]; // [rsp+100h] [rbp-10h] BYREF
  __int64 v105; // [rsp+108h] [rbp-8h]
  int v106; // [rsp+110h] [rbp+0h]
  char v107; // [rsp+114h] [rbp+4h]
  char Destination[40]; // [rsp+118h] [rbp+8h] BYREF
  char v109[144]; // [rsp+140h] [rbp+30h] BYREF
  char v110[208]; // [rsp+210h] [rbp+100h] BYREF

  Source = a1;
  v96 = a7;
  v98 = a8;
  v99 = a4;
  v93 = a9;
  v22 = a3;
  v97 = a14;
  v92 = a2;
  String = a21;
  v23 = 0;
  v89 = 0;
  Time = 0;
  v24 = -1;
  v94 = a22;
  do
    ++v24;
  while ( a22[v24] != 0 );
  v25 = a16;
  if ( a16 > 1 )
  {
    v25 = a16 - 2;
    v89 = 2;
  }
  v26 = 300;
  if ( (unsigned int)dword_180507534 >= 2 && (int)v24 > 0 )
    v26 = v24 + 300;
  v27 = (char *)sub_180025470(v26);
  if ( v27 == nullptr )
    return nullptr;
  v28 = atoi(String);
  if ( (unsigned int)sub_18012BFE0((unsigned int)&v89, v89, v22, v28, (__int64)Source, (__int64)v92) == 0 )
  {
    if ( (unsigned int)v22 <= 0x12 )
    {
      switch ( v22 )
      {
        case 0LL:
          break;
        case 1LL:
          v23 = 1;
          break;
        case 2LL:
          v23 = 2;
          break;
        case 3LL:
          v23 = 3;
          break;
        case 4LL:
          v23 = 4;
          break;
        case 5LL:
          v23 = 5;
          break;
        case 6LL:
          v23 = 6;
          break;
        case 7LL:
          v23 = 7;
          break;
        case 8LL:
          v23 = 8;
          break;
        case 9LL:
          v23 = 9;
          break;
        case 10LL:
          v23 = 10;
          break;
        case 11LL:
          v23 = 11;
          break;
        case 12LL:
          v23 = 12;
          break;
        case 13LL:
          v23 = 13;
          break;
        case 14LL:
          v23 = 14;
          break;
        case 15LL:
          v23 = 15;
          break;
        case 16LL:
          v23 = 16;
          break;
        case 17LL:
          v23 = 17;
          break;
        case 18LL:
          v23 = 18;
          break;
      }
    }
    if ( (unsigned int)sub_180025230(&Time) != -1 )
    {
      v30 = j__ctime64(&Time);
      strncpy(Destination, v30, 0x1Au);
      Destination[24] = 32;
      *(_QWORD *)Buffer = 0;
      v105 = 0;
      v106 = 0;
      v107 = 0;
      sprintf(Buffer, "%I64d", a5);
      *(_QWORD *)v100 = 0;
      v101 = 0;
      v102 = 0;
      v103 = 0;
      sprintf(v100, "%I64d", a6);
      if ( dword_180538580 != 0 )
      {
        if ( (unsigned int)sub_18000B470(v110) != 0 )
        {
          sub_180025630(4u, off_1804B0020[0], 1826, (const char *)0x16);
        }
        else
        {
          CurrentProcessId_0 = j_GetCurrentProcessId_0();
          v32 = v89;
          sub_18012C1E0(3, v110, CurrentProcessId_0, v89);
          sub_180025630(
            2u,
            off_1804B0020[0],
            1821,
            "%s : Logging resumed to \"%s\" (%d).\n",
            aSentinelRmsLic_0,
            ExistingFileName,
            v32);
        }
      }
      dword_180538580 = 0;
      strncpy(v109, Source, 0x8Bu);
      sub_18001CE00(v109);
      v33 = snprintf(
              v27,
              (int)(v26 - 1),
              "%s%s%s%s%s%s%s%s%s%d%s%s%s%s",
              Destination,
              asc_1804AFDF8,
              Buffer,
              asc_1804AFDF4,
              v109,
              asc_1804AFDF0,
              aV,
              v92,
              asc_1804AFDE8,
              v23,
              asc_1804AFDE4,
              v99,
              asc_1804AFD9C,
              v100);
      v34 = v96;
      v35 = v33;
      v36 = sub_18012D5B0(v96);
      v37 = &v27[v35];
      if ( v36 == 1 )
        v38 = snprintf(v37, (int)(v26 - v35 - 1), "%s%s", asc_1804AFE20, asc_1804AFDFC);
      else
        v38 = snprintf(v37, (int)(v26 - v35 - 1), "%s%s", asc_1804AFE2C, v34);
      v39 = v98;
      v40 = v38 + v35;
      v41 = sub_18012D5B0(v98);
      v42 = &v27[v40];
      if ( v41 == 1 )
        v43 = snprintf(v42, (int)(v26 - v40 - 1), "%s%s", asc_1804AFE3C, asc_1804AFE38);
      else
        v43 = snprintf(v42, (int)(v26 - v40 - 1), "%s%s", asc_1804AFE48, v39);
      v44 = snprintf(&v27[v43 + v40], (int)(v26 - (v43 + v40) - 1), "%s%s", asc_1804AFE54, a8611501_1) + v43 + v40;
      v45 = -1;
      do
        ++v45;
      while ( *(_BYTE *)(a10 + v45) != 0 );
      if ( v45 == 0 || (unsigned int)sub_18012D5B0(a10) == 1 )
      {
        LODWORD(v81) = 1;
        v46 = snprintf(&v27[v44], (int)(v26 - v44 - 1), aSD_7, asc_1804AFE6C, v81);
      }
      else
      {
        v46 = snprintf(&v27[v44], (int)(v26 - v44 - 1), "%s%s", asc_1804AFE78, a10);
      }
      v47 = v93;
      v48 = v46 + v44;
      v49 = sub_18012D5B0(v93);
      v50 = &v27[v48];
      if ( v49 == 1 )
        v51 = snprintf(v50, (int)(v26 - v48 - 1), "%s%s", asc_1804AFE88, asc_1804AFE84);
      else
        v51 = snprintf(v50, (int)(v26 - v48 - 1), "%s%s", asc_1804AFE94, v47);
      v52 = v51 + v48;
      if ( v25 == 0 )
      {
        v53 = snprintf(&v27[v52], (int)(v26 - v52 - 1), "%s%s", asc_1804AFEA4, asc_1804AFEA0) + v52;
        v54 = snprintf(&v27[v53], (int)(v26 - v53 - 1), "%s%s", asc_1804AFEB4, asc_1804AFEB0) + v53;
        v55 = snprintf(&v27[v54], (int)(v26 - v54 - 1), "%s%s", asc_1804AFEC4, asc_1804AFEC0) + v54;
        v56 = snprintf(&v27[v55], (int)(v26 - v55 - 1), "%s%s", asc_1804AFED4, asc_1804AFED0) + v55;
        v57 = snprintf(&v27[v56], (int)(v26 - v56 - 1), "%s%s", asc_1804AFEE4, asc_1804AFEE0);
LABEL_70:
        v52 = v57 + v56;
        goto LABEL_71;
      }
      if ( v25 == 1 )
      {
        v58 = &v27[v52];
        v59 = (int)(v26 - v52 - 1);
        if ( a11 >= 0 )
        {
          LODWORD(v82) = a11;
          v60 = snprintf(v58, v59, aSLd, asc_1804AFEFC, v82);
        }
        else
        {
          LODWORD(v82) = -1;
          v60 = snprintf(v58, v59, aSD_8, asc_1804AFEF0, v82);
        }
        v61 = v60 + v52;
        v62 = &v27[v61];
        v63 = (int)(v26 - v61 - 1);
        if ( a12 >= 0 )
        {
          LODWORD(v83) = a12;
          v64 = snprintf(v62, v63, aSLd_0, asc_1804AFF14, v83);
        }
        else
        {
          LODWORD(v83) = -1;
          v64 = snprintf(v62, v63, aSD_9, asc_1804AFF08, v83);
        }
        v65 = v64 + v61;
        v66 = &v27[v65];
        v67 = (int)(v26 - v65 - 1);
        if ( a13 >= 0 )
        {
          LODWORD(v84) = a13;
          v68 = snprintf(v66, v67, aSLd_1, asc_1804AFF2C, v84);
        }
        else
        {
          LODWORD(v84) = -1;
          v68 = snprintf(v66, v67, aSD_10, asc_1804AFF20, v84);
        }
        v69 = v97;
        v70 = v68 + v65;
        v71 = sub_18012D5B0(v97);
        v72 = &v27[v70];
        if ( v71 == 1 )
          v73 = snprintf(v72, (int)(v26 - v70 - 1), "%s%s", asc_1804AFF3C, asc_1804AFF38);
        else
          v73 = snprintf(v72, (int)(v26 - v70 - 1), "%s%s", asc_1804AFF48, v69);
        v56 = v73 + v70;
        v74 = (int)(v26 - v56 - 1);
        if ( a15 >= 0 )
        {
          LODWORD(v85) = a15;
          v57 = snprintf(&v27[v56], v74, aSLd_2, asc_1804AFF60, v85);
        }
        else
        {
          LODWORD(v85) = -1;
          v57 = snprintf(&v27[v56], v74, aSD_11, asc_1804AFF54, v85);
        }
        goto LABEL_70;
      }
LABEL_71:
      v75 = &v27[v52];
      v76 = (int)(v26 - v52 - 1);
      if ( a17 != 0 )
      {
        LODWORD(v88) = a20;
        LODWORD(v87) = a19;
        LODWORD(v86) = a18;
        LODWORD(v82) = a17;
        v77 = snprintf(
                v75,
                v76,
                aSDSLuSLuSLu,
                asc_1804AFF78,
                v82,
                asc_1804AFF74,
                v86,
                asc_1804AFF70,
                v87,
                asc_1804AFF6C,
                v88);
      }
      else
      {
        LODWORD(v82) = 0;
        v77 = snprintf(
                v75,
                v76,
                aSDSSSSSS,
                asc_1804AFFA8,
                v82,
                asc_1804AFFA4,
                asc_1804AFFA0,
                asc_1804AFF9C,
                asc_1804AFF98,
                asc_1804AFF94,
                asc_1804AFF7C);
      }
      v78 = v77 + v52;
      if ( (unsigned int)dword_180507534 >= 2 )
      {
        v79 = &v27[v78];
        v80 = (int)(v26 - v78 - 1);
        if ( (_DWORD)v24 != 0 )
          snprintf(v79, v80, "%s%s", asc_1804AFFC8, v94);
        else
          snprintf(v79, v80, "%s-", asc_1804AFFAC);
      }
      return v27;
    }
  }
  free(v27);
  return nullptr;
}
