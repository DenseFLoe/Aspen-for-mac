int __cdecl sub_1007C909(int a1, char *a2, char *a3, char *Source, int a5, char a6, int a7, void *Src)
{
  int v8; // ebx
  void *v10; // edi
  char *v11; // esi
  char *v12; // edi
  const char *v13; // eax
  char *v14; // esi
  const char *v15; // eax
  char *v16; // esi
  const char *v17; // eax
  char *v18; // esi
  int v19; // esi
  unsigned int v20; // edi
  char *v21; // edi
  int v22; // eax
  void *v23; // eax
  int v24; // ebx
  int v25; // esi
  char *v26; // edi
  char *v27; // esi
  void **v28; // edi
  int v29; // eax
  char *v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  _DWORD v42[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v43[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v44[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v45[80]; // [esp-140h] [ebp-11D8h]
  int v46[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v47[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v48[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v49[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v50[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v51[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v52[80]; // [esp-140h] [ebp-11D8h]
  _DWORD v53[80]; // [esp-140h] [ebp-11D8h]
  int v54[80]; // [esp-140h] [ebp-11D8h]
  int v55[80]; // [esp-140h] [ebp-11D8h]
  const char *v56; // [esp-18h] [ebp-10B0h]
  int v57; // [esp-Ch] [ebp-10A4h]
  char *v58; // [esp-8h] [ebp-10A0h]
  char *v59; // [esp-4h] [ebp-109Ch]
  int v61; // [esp-4h] [ebp-109Ch]
  char *v62; // [esp+10h] [ebp-1088h]
  void *v63; // [esp+10h] [ebp-1088h]
  BOOL v64; // [esp+14h] [ebp-1084h]
  char *v65; // [esp+14h] [ebp-1084h]
  char *v66; // [esp+14h] [ebp-1084h]
  char *v67; // [esp+14h] [ebp-1084h]
  void *Block; // [esp+18h] [ebp-1080h]
  _BYTE *Blocka; // [esp+18h] [ebp-1080h]
  int Blockb; // [esp+18h] [ebp-1080h]
  char *v71; // [esp+1Ch] [ebp-107Ch]
  char *v72; // [esp+1Ch] [ebp-107Ch]
  char *v73; // [esp+1Ch] [ebp-107Ch]
  int v74; // [esp+20h] [ebp-1078h]
  void *v75; // [esp+20h] [ebp-1078h]
  void *v76; // [esp+24h] [ebp-1074h]
  void *v77; // [esp+24h] [ebp-1074h]
  int v78; // [esp+28h] [ebp-1070h] BYREF
  const void *v79; // [esp+2Ch] [ebp-106Ch] BYREF
  void *v80; // [esp+30h] [ebp-1068h]
  void *v81; // [esp+34h] [ebp-1064h]
  int v82; // [esp+38h] [ebp-1060h] BYREF
  int v83; // [esp+3Ch] [ebp-105Ch] BYREF
  int v84; // [esp+40h] [ebp-1058h]
  char Str[12]; // [esp+44h] [ebp-1054h] BYREF
  void *v86; // [esp+50h] [ebp-1048h]
  char v87[11]; // [esp+54h] [ebp-1044h] BYREF
  char v88; // [esp+5Fh] [ebp-1039h]
  char v89[12]; // [esp+6Ch] [ebp-102Ch] BYREF
  char v90[12]; // [esp+78h] [ebp-1020h] BYREF
  char Buffer[12]; // [esp+84h] [ebp-1014h] BYREF
  char String[12]; // [esp+90h] [ebp-1008h] BYREF
  int v93; // [esp+A8h] [ebp-FF0h] BYREF
  int v94; // [esp+ACh] [ebp-FECh] BYREF
  char v95[36]; // [esp+B0h] [ebp-FE8h] BYREF
  char v96[104]; // [esp+D4h] [ebp-FC4h] BYREF
  int v97[5]; // [esp+13Ch] [ebp-F5Ch] BYREF
  char v98[256]; // [esp+150h] [ebp-F48h] BYREF
  int v99[158]; // [esp+250h] [ebp-E48h] BYREF
  char Str1[128]; // [esp+4C8h] [ebp-BD0h] BYREF
  _BYTE v101[128]; // [esp+548h] [ebp-B50h] BYREF
  CHAR MultiByteStr[1040]; // [esp+648h] [ebp-A50h] BYREF

  v8 = 0;
  v79 = nullptr;
  v83 = 0;
  v78 = 0;
  v74 = 0;
  sub_1003CE15();
  memset(v87, 0, sizeof(v87));
  v88 = 0;
  memset(v89, 0, sizeof(v89));
  v82 = 0;
  if ( a3 == nullptr )
    return 1;
  memset(v95, 0, 0x21u);
  memset(v96, 0, 0x65u);
  memset(v89, 0, sizeof(v89));
  memset(v98, 0, sizeof(v98));
  v84 = sub_1003D854(a1);
  if ( v84 != 0 )
    sub_1004423C(a1);
  sub_100029F6(a3, "---", 7500);
  memset(a3 + 31153, 0, 0x400u);
  v10 = sub_10014645(0x1D4Cu);
  Block = v10;
  if ( v10 == nullptr )
  {
    sub_100149D8(4, off_10408B24[0], 401, (const char *)0x12);
    sub_100029F6(a3, "malloc failed", 7500);
    return 1;
  }
  if ( a5 != 0 )
  {
    if ( sub_1002334D("!!!", 12, a2, (char)v90) != 0 && sub_1002334D("!!!", 11, a2, (char)v90) != 0 )
    {
      sub_100149D8(4, off_10408B24[0], 506, (const char *)0x10);
      goto LABEL_10;
    }
    if ( strcmp(Str1, "reserved1") == 0 )
      v59 = (char *)Default;
    else
      v59 = Str1;
    sub_100735A3(v59);
    memset(a3 + 31153, 0, 0x400u);
  }
  else if ( sub_1002334D("!!!", 4, a2, (char)v90) != 0 )
  {
    sub_100149D8(4, off_10408B24[0], 444, (const char *)0x10);
LABEL_10:
    sub_100029F6(a3, "Split failed", 7500);
    free(v10);
    return 1;
  }
  v64 = a5 == 2;
  if ( sub_1003CE15() < 900 )
    v11 = (char *)sub_10023CE5((char *)v10, v64);
  else
    v11 = (char *)sub_10023CE5((char *)v10, v64 | 0x20);
  v62 = v11;
  if ( v11 == nullptr )
  {
    sub_100029F6(a3, "create_key failed", 7500);
    free(v10);
    return 1;
  }
  sub_1004984E((int)v11, a1, &v79);
  if ( v79 != nullptr )
  {
    qmemcpy(v42, v79, sizeof(v42));
    v12 = (char *)sub_10048FFC(
                    v42[0],
                    v42[1],
                    v42[2],
                    v42[3],
                    v42[4],
                    v42[5],
                    v42[6],
                    v42[7],
                    v42[8],
                    v42[9],
                    v42[10],
                    v42[11],
                    v42[12],
                    v42[13],
                    v42[14],
                    v42[15],
                    v42[16],
                    v42[17],
                    v42[18],
                    v42[19],
                    v42[20],
                    v42[21],
                    v42[22],
                    v42[23],
                    v42[24],
                    v42[25],
                    v42[26],
                    v42[27],
                    v42[28],
                    v42[29],
                    v42[30],
                    v42[31],
                    v42[32],
                    v42[33],
                    (char *)v42[34]);
  }
  else
  {
    v12 = nullptr;
  }
  strncpy(v96, Source, 0x64u);
  v96[100] = 0;
  strncpy(v98, Source, 0xFFu);
  v98[255] = 0;
  if ( strcmp(Source, Default) == 0 || strcmp(Source, "-") == 0 )
  {
    if ( v12 == nullptr )
      goto LABEL_33;
    if ( *v12 != 0 )
    {
      strncpy(v96, v12, 0x64u);
      v96[100] = 0;
      strncpy(v98, v12, 0xFFu);
      v98[255] = 0;
    }
  }
  if ( v12 != nullptr )
    free(v12);
LABEL_33:
  qmemcpy(v43, v11, sizeof(v43));
  v13 = (const char *)sub_10049677(v43[0], v43[1], v43[2], (char *)v43[3]);
  v14 = (char *)v13;
  if ( v13 != nullptr )
  {
    sub_100029F6(a3 + 7501, v13, 7500);
    free(v14);
  }
  qmemcpy(v44, v62, sizeof(v44));
  v15 = (const char *)sub_1004B750(v44[0], v44[1], v44[2], v44[3], (char *)v44[4]);
  v16 = (char *)v15;
  if ( v15 != nullptr )
  {
    sub_100029F6(a3 + 22501, v15, 7500);
    free(v16);
  }
  qmemcpy(v45, v62, sizeof(v45));
  v17 = (const char *)sub_10049610(
                        v45[0],
                        v45[1],
                        v45[2],
                        v45[3],
                        v45[4],
                        v45[5],
                        v45[6],
                        v45[7],
                        v45[8],
                        v45[9],
                        v45[10],
                        v45[11],
                        v45[12],
                        v45[13],
                        v45[14],
                        v45[15],
                        v45[16],
                        v45[17],
                        v45[18],
                        v45[19],
                        v45[20],
                        (char *)v45[21]);
  v18 = (char *)v17;
  if ( v17 != nullptr )
  {
    sub_100029F6(a3 + 15001, v17, 7500);
    free(v18);
  }
  free(Block);
  if ( a5 != 0 && sub_100AEEE0(2, a1, v62, a3) == 101 )
    return 3;
  qmemcpy(v46, v62, sizeof(v46));
  v19 = a1;
  v20 = sub_10049682(
          v46[0],
          v46[1],
          v46[2],
          v46[3],
          v46[4],
          v46[5],
          v46[6],
          v46[7],
          v46[8],
          v46[9],
          v46[10],
          v46[11],
          v46[12],
          v46[13],
          v46[14],
          v46[15],
          v46[16],
          v46[17],
          v46[18]);
  Blocka = (_BYTE *)v20;
  sub_1004451D(a1, &v82);
  if ( v82 != 1 )
    goto LABEL_74;
  memset(Str, 0, 0xAu);
  sub_100444EF(a1, Str);
  v65 = (char *)sub_10042C6A(a1);
  v76 = (void *)sub_10042294(a1);
  qmemcpy(v47, v62, sizeof(v47));
  v71 = (char *)sub_10049677(v47[0], v47[1], v47[2], (char *)v47[3]);
  qmemcpy(v48, v62, sizeof(v48));
  v21 = (char *)sub_10049610(
                  v48[0],
                  v48[1],
                  v48[2],
                  v48[3],
                  v48[4],
                  v48[5],
                  v48[6],
                  v48[7],
                  v48[8],
                  v48[9],
                  v48[10],
                  v48[11],
                  v48[12],
                  v48[13],
                  v48[14],
                  v48[15],
                  v48[16],
                  v48[17],
                  v48[18],
                  v48[19],
                  v48[20],
                  (char *)v48[21]);
  memset(v99, 0, sizeof(v99));
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  sub_10050D72((int)v65, -1, MultiByteStr, 0x410u);
  if ( Str[0] != 0 && strlen(Str) != 0 )
    strncpy((char *)&v99[2], Str, 8u);
  else
    strcpy((char *)&v99[2], (const char *)asc_102DD8D4);
  if ( v71 != nullptr && *v71 != 0 )
  {
    strncpy((char *)&v99[4] + 1, v71, 0x3Fu);
    free(v71);
  }
  else
  {
    strcpy((char *)&v99[4] + 1, (const char *)asc_102DD8D4);
  }
  if ( v21 != nullptr && *v21 != 0 )
  {
    strncpy((char *)&v99[34], v21, 0xC7u);
    free(v21);
  }
  else
  {
    strcpy((char *)&v99[34], (const char *)asc_102DD8D4);
  }
  if ( v95[0] != 0 && strlen(v95) != 0 )
  {
    v58 = v95;
LABEL_62:
    strncpy((char *)&v99[20] + 1, v58, 0x20u);
    goto LABEL_64;
  }
  if ( v62[140] != 0 && strlen(v62 + 140) != 0 )
  {
    v58 = v62 + 140;
    goto LABEL_62;
  }
  strcpy((char *)&v99[20] + 1, (const char *)asc_102DD8D4);
LABEL_64:
  v99[29] = 3;
  *(_QWORD *)&v99[30] = j_unknown_libname_169(0);
  *(_QWORD *)&v99[32] = (int)unknown_libname_126(v89);
  v99[84] = sub_1003CE15();
  if ( v98[0] == 0 || strcmp(v98, "-") == 0 )
  {
    strcpy((char *)&v99[85], (const char *)asc_102DD8D4);
    memset(v98, 0, sizeof(v98));
    strcpy(v98, (const char *)asc_102DD8D4);
  }
  else
  {
    strncpy((char *)&v99[85], v98, 0xFFu);
    HIBYTE(v99[148]) = 0;
  }
  v19 = a1;
  v20 = (unsigned int)Blocka;
  v99[149] = (int)Blocka;
  v22 = sub_100437E5(a1);
  if ( v22 == 1 )
  {
    v61 = 11;
  }
  else
  {
    if ( v22 != 0 )
      goto LABEL_74;
    v61 = 9;
  }
  if ( sub_10050179(MultiByteStr, (int)v65, (int)v76, v99, v61) != 0 )
    sub_100149D8(2, off_10408B24[0], 752, "Error writing usage rec");
LABEL_74:
  v23 = (void *)strtoul(String, nullptr, 10);
  v81 = v23;
  if ( v23 != nullptr && (unsigned int)v23 < v20 )
  {
    qmemcpy(v49, v62, sizeof(v49));
    v80 = (void *)sub_10049677(v49[0], v49[1], v49[2], (char *)v49[3]);
    qmemcpy(v50, v62, sizeof(v50));
    v66 = (char *)sub_1004B750(v50[0], v50[1], v50[2], v50[3], (char *)v50[4]);
    qmemcpy(v51, v62, sizeof(v51));
    v77 = sub_1004B7E5(v51[0], v51[1], v51[2], v51[3], v51[4], (char *)v51[5]);
    qmemcpy(v52, v62, sizeof(v52));
    v75 = (void *)sub_1004900A(v52[0], v52[1], v52[2], v52[3], v52[4], v52[5], (char *)v52[6]);
    qmemcpy(v53, v62, sizeof(v53));
    v72 = (char *)sub_10049610(
                    v53[0],
                    v53[1],
                    v53[2],
                    v53[3],
                    v53[4],
                    v53[5],
                    v53[6],
                    v53[7],
                    v53[8],
                    v53[9],
                    v53[10],
                    v53[11],
                    v53[12],
                    v53[13],
                    v53[14],
                    v53[15],
                    v53[16],
                    v53[17],
                    v53[18],
                    v53[19],
                    v53[20],
                    (char *)v53[21]);
    qmemcpy(v54, v62, sizeof(v54));
    v24 = sub_10049C59(
            v54[0],
            v54[1],
            v54[2],
            v54[3],
            v54[4],
            v54[5],
            v54[6],
            v54[7],
            v54[8],
            v54[9],
            v54[10],
            v54[11],
            v54[12],
            v54[13],
            v54[14],
            v54[15],
            v54[16],
            v54[17],
            v54[18],
            v54[19]);
    qmemcpy(v55, v62, sizeof(v55));
    v25 = sub_10049687(
            v55[0],
            v55[1],
            v55[2],
            v55[3],
            v55[4],
            v55[5],
            v55[6],
            v55[7],
            v55[8],
            v55[9],
            v55[10],
            v55[11],
            v55[12],
            v55[13],
            v55[14],
            v55[15],
            v55[16],
            v55[17],
            v55[18],
            v55[19],
            v55[20]);
    memset(Buffer, 0, sizeof(Buffer));
    sprintf_s(Buffer, 0xBu, "%lu", Blocka - (_BYTE *)v81);
    v81 = sub_1005E1BE(v24);
    v86 = sub_1005E1BE(v25);
    sprintf_s(v87, 0xBu, "%d", 1);
    v8 = 0;
    v88 = 0;
    Blockb = sub_1003CE15();
    v26 = v66;
    if ( Blockb >= 853 )
      v27 = sub_10023853("!!!", 19);
    else
      v27 = sub_10023853("!!!", 12);
    v67 = v27;
    if ( v80 != nullptr )
      free(v80);
    if ( v26 != nullptr )
      free(v26);
    if ( v77 != nullptr )
      free(v77);
    if ( v75 != nullptr )
      free(v75);
    if ( v72 != nullptr )
      free(v72);
    if ( v81 != nullptr )
      free(v81);
    if ( v86 != nullptr )
      free(v86);
    if ( v27 == nullptr )
    {
      sub_100149D8(4, off_10408B24[0], 845, (const char *)0x26);
      strncpy(a3, "construct failed", 0x1D4Bu);
      a3[7499] = 0;
      sub_10024411((void **)v62);
      return 1;
    }
    v19 = a1;
    v28 = (void **)v62;
    v73 = (char *)sub_10049CA7((int)v62, a1, v96, -1, v95);
    sub_10005C49(1);
    if ( Blockb < 920 )
      v29 = 0;
    else
      v29 = unknown_libname_126(v101);
    v57 = v29;
    v30 = v98;
    if ( v82 != 1 )
      v30 = v96;
    v63 = (void *)sub_100735C4(a1, v67, a3, v30, Blockb >= 853, &v93, &v94, v97, 1, 0, 1, v57, a7, Src);
    sub_10005C49(0);
    sub_100735A3(Default);
    free(v67);
    if ( v63 != nullptr )
    {
      strncpy(a3, "---", 0x1D4Bu);
      a3[7499] = 0;
    }
    v74 = 1;
  }
  else
  {
    v28 = (void **)v62;
    if ( (a6 & 8) != 0 )
      v31 = sub_10049CA7((int)v62, v19, v96, -1, v95);
    else
      v31 = sub_1004A3A1((int)v62, v19, v96, v95);
    v73 = (char *)v31;
    if ( v31 == 0 )
    {
      strncpy(a3, "---", 0x1D4Bu);
      a3[7499] = 0;
    }
    v63 = Blocka;
  }
  if ( sub_100446A0(v19) != 0 )
    sub_100149D8(4, off_10408B24[0], 946, (const char *)0x49);
  if ( v73 == nullptr )
  {
    if ( a5 != 0 )
      sub_100AEEE0(3, v19, v28, a3);
    sub_10024411(v28);
    if ( sub_10044D14(v19) == 0 || sub_10043C5F(v19) == 0 )
    {
      sub_100029F6(a3, "internal error", 7500);
      return 1;
    }
    if ( sub_1003D7D6(v19, &v83) != 0 || v83 <= 0 )
    {
      sub_100149D8(4, off_10408B24[0], 992, (const char *)0xAD);
      return 2;
    }
    if ( v84 != 0 )
    {
      if ( sub_1004249D(v19, 0, &v78) != 0 )
      {
        sub_100149D8(4, off_10408B24[0], 1039, (const char *)0xAD);
        return 2;
      }
      v32 = sub_1007F3C1(*(void **)(v78 + 56), 4, 0);
      if ( v32 != 0 )
      {
        v33 = v32 - 5001;
        if ( v33 != 0 )
        {
          v34 = v33 - 1;
          if ( v34 != 0 )
          {
            v35 = v34 - 3;
            if ( v35 != 0 )
            {
              v36 = v35 - 1;
              if ( v36 != 0 )
              {
                if ( v36 != 4 )
                {
                  sub_100149D8(4, off_10408B24[0], 1094, (const char *)0xAB);
LABEL_129:
                  v56 = "trial data access error";
LABEL_138:
                  sub_100029F6(a3, v56, 7500);
                  return 2;
                }
                sub_100149D8(4, off_10408B24[0], 1064, (const char *)0xA9);
                goto LABEL_131;
              }
              sub_100149D8(4, off_10408B24[0], 1072, (const char *)0xAC);
              goto LABEL_133;
            }
            sub_100149D8(4, off_10408B24[0], 1081, (const char *)0xAE);
            goto LABEL_135;
          }
          sub_100149D8(4, off_10408B24[0], 1054, (const char *)0xAA);
          goto LABEL_137;
        }
      }
    }
    return 0;
  }
  if ( v73 == (char *)2 )
  {
    strncpy(a3, "key held", 0x1D4Bu);
    a3[7499] = 0;
    sub_10024411(v28);
    if ( v84 != 0 )
    {
      if ( sub_1004249D(v19, 0, &v78) != 0 )
      {
        sub_100149D8(4, off_10408B24[0], 1148, (const char *)0xAD);
        return 2;
      }
      v37 = sub_1007F3C1(*(void **)(v78 + 56), 4, 0);
      if ( v37 != 0 )
      {
        v38 = v37 - 5001;
        if ( v38 != 0 )
        {
          v39 = v38 - 1;
          if ( v39 != 0 )
          {
            v40 = v39 - 3;
            if ( v40 != 0 )
            {
              v41 = v40 - 1;
              if ( v41 != 0 )
              {
                if ( v41 != 4 )
                {
                  sub_100149D8(4, off_10408B24[0], 1203, (const char *)0xAB);
                  goto LABEL_129;
                }
                sub_100149D8(4, off_10408B24[0], 1173, (const char *)0xA9);
LABEL_131:
                v56 = "trial data inconsistent";
                goto LABEL_138;
              }
              sub_100149D8(4, off_10408B24[0], 1181, (const char *)0xAC);
LABEL_133:
              v56 = "trial date restricted";
              goto LABEL_138;
            }
            sub_100149D8(4, off_10408B24[0], 1190, (const char *)0xAE);
LABEL_135:
            v56 = "trial inactive";
            goto LABEL_138;
          }
          sub_100149D8(4, off_10408B24[0], 1163, (const char *)0xAA);
LABEL_137:
          v56 = "no resources";
          goto LABEL_138;
        }
      }
    }
    return 0;
  }
  if ( v73 == (char *)3 )
  {
    if ( v74 == 1 && v63 == nullptr )
      goto LABEL_163;
    strncpy(a3, "key removed from server", 0x1D4Bu);
  }
  else
  {
    sub_100149D8(4, off_10408B24[0], 1239, (const char *)0x11);
    strncpy(a3, "delete_key failed", 0x1D4Bu);
  }
  a3[7499] = 0;
  v8 = 1;
LABEL_163:
  sub_10024411(v28);
  return v8;
}
