int __cdecl sub_1007A728(
        int a1,
        char *a2,
        int a3,
        __int64 a4,
        char *a5,
        int a6,
        int a7,
        unsigned int a8,
        char *a9,
        char *Str1,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        void *a16,
        __int64 a17)
{
  char *v17; // esi
  char *v18; // ebp
  char *v19; // ebx
  int v20; // edi
  const char *v21; // eax
  int v22; // eax
  int v23; // eax
  bool v24; // sf
  int v25; // eax
  void **v26; // eax
  char *v27; // eax
  int v28; // ebx
  int v29; // esi
  unsigned int v30; // edi
  unsigned int v31; // esi
  unsigned int v32; // eax
  char *v33; // eax
  char *v34; // edi
  char *v35; // ecx
  void *v36; // edi
  int v37; // eax
  const char *v38; // eax
  int v39; // eax
  void *v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  char *v45; // eax
  int v46; // eax
  int v47; // ecx
  int v48; // edx
  _DWORD v49[80]; // [esp-140h] [ebp-2248h]
  _DWORD v50[80]; // [esp-140h] [ebp-2248h]
  _DWORD v51[80]; // [esp-140h] [ebp-2248h]
  int v52[80]; // [esp-140h] [ebp-2248h]
  _DWORD v53[80]; // [esp-140h] [ebp-2248h]
  _DWORD v54[80]; // [esp-140h] [ebp-2248h]
  _DWORD v55[80]; // [esp-140h] [ebp-2248h]
  _DWORD v56[80]; // [esp-140h] [ebp-2248h]
  _DWORD v57[80]; // [esp-140h] [ebp-2248h]
  int v58[80]; // [esp-140h] [ebp-2248h]
  int v59[80]; // [esp-140h] [ebp-2248h]
  int v60[80]; // [esp-140h] [ebp-2248h]
  int v61[80]; // [esp-140h] [ebp-2248h]
  const char *v62; // [esp-18h] [ebp-2120h]
  const char *v63; // [esp-18h] [ebp-2120h]
  int i; // [esp-8h] [ebp-2110h]
  const char *v65; // [esp-8h] [ebp-2110h]
  const char *v66; // [esp-4h] [ebp-210Ch]
  int *v67; // [esp-4h] [ebp-210Ch]
  char *v69; // [esp-4h] [ebp-210Ch]
  const char *v70; // [esp-4h] [ebp-210Ch]
  const char *v71; // [esp-4h] [ebp-210Ch]
  char *v72; // [esp-4h] [ebp-210Ch]
  void *v73; // [esp+10h] [ebp-20F8h]
  void *v74; // [esp+14h] [ebp-20F4h]
  void *v75; // [esp+18h] [ebp-20F0h]
  _BYTE *v76; // [esp+1Ch] [ebp-20ECh]
  _BYTE *v77; // [esp+20h] [ebp-20E8h]
  void *v78; // [esp+24h] [ebp-20E4h]
  void **v79; // [esp+28h] [ebp-20E0h]
  void *v80; // [esp+28h] [ebp-20E0h]
  char *v81; // [esp+2Ch] [ebp-20DCh]
  char *v82; // [esp+2Ch] [ebp-20DCh]
  void *v83; // [esp+30h] [ebp-20D8h]
  void *v84; // [esp+30h] [ebp-20D8h]
  char *v85; // [esp+30h] [ebp-20D8h]
  int v86; // [esp+34h] [ebp-20D4h] BYREF
  char *v87; // [esp+38h] [ebp-20D0h]
  char *Source; // [esp+3Ch] [ebp-20CCh]
  char *v89; // [esp+40h] [ebp-20C8h]
  void *v90; // [esp+44h] [ebp-20C4h]
  int v91; // [esp+48h] [ebp-20C0h]
  int v92; // [esp+4Ch] [ebp-20BCh] BYREF
  void *Block; // [esp+50h] [ebp-20B8h]
  const void *v94; // [esp+54h] [ebp-20B4h] BYREF
  int v95; // [esp+58h] [ebp-20B0h]
  char v96[12]; // [esp+5Ch] [ebp-20ACh] BYREF
  int v97; // [esp+68h] [ebp-20A0h] BYREF
  int v98; // [esp+6Ch] [ebp-209Ch] BYREF
  int v99; // [esp+70h] [ebp-2098h] BYREF
  int v100; // [esp+74h] [ebp-2094h] BYREF
  int v101; // [esp+78h] [ebp-2090h] BYREF
  int v102; // [esp+7Ch] [ebp-208Ch] BYREF
  int v103; // [esp+80h] [ebp-2088h]
  char Str[12]; // [esp+84h] [ebp-2084h] BYREF
  char Buffer[12]; // [esp+90h] [ebp-2078h] BYREF
  char v106[12]; // [esp+9Ch] [ebp-206Ch] BYREF
  char v107[24]; // [esp+A8h] [ebp-2060h] BYREF
  char v108[11]; // [esp+C0h] [ebp-2048h] BYREF
  char v109; // [esp+CBh] [ebp-203Dh]
  int v110; // [esp+CCh] [ebp-203Ch] BYREF
  int v111; // [esp+D0h] [ebp-2038h] BYREF
  char v112[36]; // [esp+D4h] [ebp-2034h] BYREF
  int v113[5]; // [esp+F8h] [ebp-2010h] BYREF
  char v114[36]; // [esp+10Ch] [ebp-1FFCh] BYREF
  char v115[256]; // [esp+130h] [ebp-1FD8h] BYREF
  int v116[158]; // [esp+230h] [ebp-1ED8h] BYREF
  char Destination[200]; // [esp+4A8h] [ebp-1C60h] BYREF
  char Src[1024]; // [esp+570h] [ebp-1B98h] BYREF
  CHAR MultiByteStr[1040]; // [esp+970h] [ebp-1798h] BYREF
  char v120[5000]; // [esp+D80h] [ebp-1388h] BYREF

  v17 = nullptr;
  v94 = nullptr;
  Block = nullptr;
  v76 = nullptr;
  v81 = nullptr;
  v77 = nullptr;
  v18 = nullptr;
  v19 = nullptr;
  Source = nullptr;
  memset(v108, 0, sizeof(v108));
  v109 = 0;
  v99 = 0;
  v86 = 0;
  v102 = 0;
  v103 = 0;
  v100 = 0;
  v95 = 0;
  v97 = 0;
  memset(v112, 0, 0x21u);
  memset(v114, 0, 0x21u);
  memset(v115, 0, sizeof(v115));
  memset(v106, 0, sizeof(v106));
  memset(Src, 0, sizeof(Src));
  do
  {
LABEL_2:
    v20 = a1;
    if ( sub_101F47F0() != 0 )
    {
      if ( sub_10043EE6(a1) != 0 )
      {
        sub_100149D8(4, off_10408B1C[0], 1020, (const char *)0x2F);
LABEL_246:
        sub_100029F6(a9, "App node-locked to other mc", 7500);
        goto LABEL_247;
      }
    }
    else
    {
      if ( sub_1003D8AB(a1) == 2 )
      {
        v120[0] = 0;
        Destination[0] = 0;
        v87 = (char *)sub_10044D14(a1);
        v21 = (const char *)sub_10043C5F(a1);
        v66 = v21 != nullptr ? v21 : "0.0.0";
        strcpy(Destination, v66);
        v22 = sub_10020DC7(v87, Destination, -1, v120, &v110);
        v91 = v22;
        if ( v22 != 0 && v22 != 83 )
        {
          sub_100149D8(4, off_10408B1C[0], 993, (const char *)0xB);
          strcpy(a9, "different application");
          sub_1002A9A7(a1);
          return 2;
        }
      }
      if ( !sub_1004303B(a1) && sub_1003D78D(a1, (int)&v111) != 0 )
      {
        sub_100149D8(4, off_10408B1C[0], 1009, (const char *)0x2F);
        goto LABEL_246;
      }
    }
    if ( sub_1003D3BF(a1) == 1 && sub_1004E55F(&v100) == 0 && v100 == 1 )
    {
      sub_100149D8(4, off_10408B1C[0], 1040, (const char *)0x133);
      if ( sub_1001459A(a2, "840") >= 0 )
        v65 = "Virtual Machine Detected";
      else
        v65 = "not supported";
      sub_100029F6(a9, v65, 7500);
      goto LABEL_247;
    }
    v23 = sub_100446A0(a1);
    if ( v23 == 2 )
    {
      sub_100149D8(4, off_10408B1C[0], 1064, "mutex failure");
      sub_100029F6(a9, "mutex failure", 7500);
      goto LABEL_247;
    }
    if ( v23 != 0 )
    {
      sub_100149D8(4, off_10408B1C[0], 1071, (const char *)0x49);
      sub_100029F6(a9, "clk tamper", 7500);
      goto LABEL_247;
    }
    v24 = sub_1001459A(a2, "854") < 0;
    v25 = a12 != 1;
    if ( !v24 )
      v25 = (a12 != 1) | 0x20;
    v26 = (void **)sub_10023CE5(a5, v25);
    v79 = v26;
    if ( v26 == nullptr )
    {
      sub_100149D8(4, off_10408B1C[0], 1083, (const char *)0xE);
      sub_100029F6(a9, "validation code 2 returned", 7500);
      goto LABEL_247;
    }
    if ( a13 == 1 && v103 == 0 )
    {
      if ( sub_100AEEE0(4, a1, v26, a9) == 101 )
      {
        sub_10024411(v79);
        if ( v76 != nullptr )
          free(v76);
        if ( v77 != nullptr )
          free(v77);
        if ( v17 != nullptr )
          free(v17);
        goto LABEL_114;
      }
      v103 = 1;
      sub_100029F6(Src, a9 + 31153, 1024);
      v26 = v79;
    }
    v83 = (void *)sub_1004984E((int)v26, a1, &v94);
    if ( v94 != nullptr )
    {
      qmemcpy(v49, v94, sizeof(v49));
      v17 = v81;
      v20 = a1;
      Source = (char *)sub_10048FFC(
                         v49[0],
                         v49[1],
                         v49[2],
                         v49[3],
                         v49[4],
                         v49[5],
                         v49[6],
                         v49[7],
                         v49[8],
                         v49[9],
                         v49[10],
                         v49[11],
                         v49[12],
                         v49[13],
                         v49[14],
                         v49[15],
                         v49[16],
                         v49[17],
                         v49[18],
                         v49[19],
                         v49[20],
                         v49[21],
                         v49[22],
                         v49[23],
                         v49[24],
                         v49[25],
                         v49[26],
                         v49[27],
                         v49[28],
                         v49[29],
                         v49[30],
                         v49[31],
                         v49[32],
                         v49[33],
                         (char *)v49[34]);
    }
    strncpy(v115, Str1, 0xFFu);
    v115[255] = 0;
    if ( Str1 != nullptr && strcmp(Str1, Default) != 0 && strcmp(Str1, "-") != 0 )
      goto LABEL_33;
    v27 = Source;
    if ( Source != nullptr )
    {
      if ( *Source != 0 )
      {
        strncpy(v115, Source, 0xFFu);
        v115[255] = 0;
LABEL_33:
        v27 = Source;
      }
      if ( v27 != nullptr )
      {
        free(v27);
        Source = nullptr;
      }
    }
    if ( sub_10044D14(v20) == 0 || sub_10043C5F(v20) == 0 )
    {
      sub_100029F6(a9, "internal error", 7500);
      sub_10024411(v79);
      goto LABEL_247;
    }
    if ( v83 == (void *)2 )
    {
      sub_100149D8(4, off_10408B1C[0], 1170, (const char *)0xE);
      v63 = "validation code 2 returned";
LABEL_239:
      sub_100029F6(a9, v63, 7500);
      sub_10024411(v79);
LABEL_247:
      if ( v76 != nullptr )
        free(v76);
      if ( v77 != nullptr )
        free(v77);
      goto LABEL_251;
    }
    if ( v83 == (void *)3 )
    {
      sub_100149D8(4, off_10408B1C[0], 1179, (const char *)0xE);
      v63 = "update not allowed on tagged key";
      goto LABEL_239;
    }
    qmemcpy(v50, v79, sizeof(v50));
    v76 = (_BYTE *)sub_10049677(v50[0], v50[1], v50[2], (char *)v50[3]);
    qmemcpy(v51, v79, sizeof(v51));
    v77 = (_BYTE *)sub_10049610(
                     v51[0],
                     v51[1],
                     v51[2],
                     v51[3],
                     v51[4],
                     v51[5],
                     v51[6],
                     v51[7],
                     v51[8],
                     v51[9],
                     v51[10],
                     v51[11],
                     v51[12],
                     v51[13],
                     v51[14],
                     v51[15],
                     v51[16],
                     v51[17],
                     v51[18],
                     v51[19],
                     v51[20],
                     (char *)v51[21]);
    qmemcpy(v52, v79, sizeof(v52));
    sub_10049682(
      v52[0],
      v52[1],
      v52[2],
      v52[3],
      v52[4],
      v52[5],
      v52[6],
      v52[7],
      v52[8],
      v52[9],
      v52[10],
      v52[11],
      v52[12],
      v52[13],
      v52[14],
      v52[15],
      v52[16],
      v52[17],
      v52[18]);
    v89 = (char *)(v79 + 35);
    strncpy(v114, (const char *)v79 + 140, 0x21u);
    sprintf_s(Buffer, 0xBu, "%ld", a3);
    sprintf_s(v107, 0x14u, "%I64d", a4);
    Buffer[11] = 0;
    v107[20] = 0;
    qmemcpy(v53, v79, sizeof(v53));
    v74 = (void *)sub_10049677(v53[0], v53[1], v53[2], (char *)v53[3]);
    qmemcpy(v54, v79, sizeof(v54));
    v75 = sub_1004B750(v54[0], v54[1], v54[2], v54[3], (char *)v54[4]);
    qmemcpy(v55, v79, sizeof(v55));
    v73 = sub_1004B7E5(v55[0], v55[1], v55[2], v55[3], v55[4], (char *)v55[5]);
    qmemcpy(v56, v79, sizeof(v56));
    v78 = (void *)sub_1004900A(v56[0], v56[1], v56[2], v56[3], v56[4], v56[5], (char *)v56[6]);
    qmemcpy(v57, v79, sizeof(v57));
    v81 = (char *)sub_10049610(
                    v57[0],
                    v57[1],
                    v57[2],
                    v57[3],
                    v57[4],
                    v57[5],
                    v57[6],
                    v57[7],
                    v57[8],
                    v57[9],
                    v57[10],
                    v57[11],
                    v57[12],
                    v57[13],
                    v57[14],
                    v57[15],
                    v57[16],
                    v57[17],
                    v57[18],
                    v57[19],
                    v57[20],
                    (char *)v57[21]);
    qmemcpy(v58, v79, sizeof(v58));
    v87 = (char *)sub_10049682(
                    v58[0],
                    v58[1],
                    v58[2],
                    v58[3],
                    v58[4],
                    v58[5],
                    v58[6],
                    v58[7],
                    v58[8],
                    v58[9],
                    v58[10],
                    v58[11],
                    v58[12],
                    v58[13],
                    v58[14],
                    v58[15],
                    v58[16],
                    v58[17],
                    v58[18]);
    qmemcpy(v59, v79, sizeof(v59));
    v28 = sub_10049C59(
            v59[0],
            v59[1],
            v59[2],
            v59[3],
            v59[4],
            v59[5],
            v59[6],
            v59[7],
            v59[8],
            v59[9],
            v59[10],
            v59[11],
            v59[12],
            v59[13],
            v59[14],
            v59[15],
            v59[16],
            v59[17],
            v59[18],
            v59[19]);
    qmemcpy(v60, v79, sizeof(v60));
    v29 = sub_10049687(
            v60[0],
            v60[1],
            v60[2],
            v60[3],
            v60[4],
            v60[5],
            v60[6],
            v60[7],
            v60[8],
            v60[9],
            v60[10],
            v60[11],
            v60[12],
            v60[13],
            v60[14],
            v60[15],
            v60[16],
            v60[17],
            v60[18],
            v60[19],
            v60[20]);
    memset(v96, 0, sizeof(v96));
    sprintf_s(v96, 0xBu, "%lu", v87);
    v18 = sub_1005E1BE(v28);
    v19 = sub_1005E1BE(v29);
    sprintf_s(v106, 0xBu, "%ld", (_DWORD)a17);
    v106[11] = 0;
    if ( v83 != nullptr || v86 == 1 )
    {
      if ( a12 == 1 )
      {
        if ( sub_1001459A(a2, "941") < 0 )
        {
          if ( sub_1001459A(a2, "854") < 0 )
          {
            v17 = v81;
            v36 = v78;
            if ( sub_1001459A(a2, "810") < 0 )
              v45 = sub_10023853("!!!", 12);
            else
              v45 = sub_10023853("!!!", 13);
          }
          else
          {
            strncpy(v112, (const char *)v79 + 140, 0x21u);
            v17 = v81;
            v36 = v78;
            v45 = sub_10023853("!!!", 14);
          }
        }
        else
        {
          strncpy(v112, (const char *)v79 + 140, 0x21u);
          v17 = v81;
          v36 = v78;
          v45 = sub_10023853("!!!", 15);
        }
        v82 = v45;
        if ( v45 == nullptr )
        {
          sub_100029F6(a9, "construct failed", 7500);
          sub_10024411(v79);
          goto LABEL_120;
        }
        if ( !sub_1004303B(a1) )
          sub_10004235(1);
        v46 = sub_1001459A(a2, "810");
        v47 = 0;
        if ( v46 >= 0 )
          v47 = 3;
        if ( v83 == (void *)19 || v83 == (void *)1 )
          v48 = 257;
        else
          v48 = 17;
        v87 = (char *)sub_100735C4(a1, v82, a9, v115, v47, &v98, &v101, v113, v48, 0, 1, a14, a15, a16);
        if ( a13 == 1 )
          sub_100029F6(a9 + 31153, Src, 1024);
        sub_10004235(0);
        free(v82);
        sub_10024411(v79);
        if ( v76 != nullptr )
          free(v76);
        if ( v77 != nullptr )
          free(v77);
        if ( v74 != nullptr )
          free(v74);
        if ( v75 != nullptr )
          free(v75);
        if ( v73 != nullptr )
          free(v73);
        if ( v36 != nullptr )
          free(v36);
        if ( v17 != nullptr )
          free(v17);
        if ( v18 != nullptr )
          free(v18);
        if ( v19 != nullptr )
          free(v19);
        return v87 != nullptr;
      }
      sub_10024411(v79);
      if ( v76 != nullptr )
        free(v76);
      if ( v77 != nullptr )
        free(v77);
      if ( v74 != nullptr )
        free(v74);
      if ( v75 != nullptr )
        free(v75);
      if ( v73 != nullptr )
        free(v73);
      if ( v78 != nullptr )
        free(v78);
      if ( v81 != nullptr )
        free(v81);
LABEL_114:
      if ( v18 != nullptr )
        free(v18);
      if ( v19 != nullptr )
        free(v19);
      return 3;
    }
    if ( sub_1001459A(a2, "911") < 0 )
      goto LABEL_52;
    Block = nullptr;
    qmemcpy(v61, v79, sizeof(v61));
    v30 = sub_10049682(
            v61[0],
            v61[1],
            v61[2],
            v61[3],
            v61[4],
            v61[5],
            v61[6],
            v61[7],
            v61[8],
            v61[9],
            v61[10],
            v61[11],
            v61[12],
            v61[13],
            v61[14],
            v61[15],
            v61[16],
            v61[17],
            v61[18]);
    v31 = sub_1004ABC7(a1) - v30;
    v84 = (void *)(v31 + sub_1004C212(a1));
    v32 = sub_1004391C(a1);
    if ( a8 > v30 && a8 <= v32 && a8 <= v32 - (unsigned int)v84 )
    {
      strncpy(v112, v89, 0x21u);
      v33 = sub_10023853("!!!", 12);
      v34 = v33;
      if ( v33 != nullptr )
      {
        v91 = sub_1007C909(a1, v33, a9, Str1, 1, 18, 0, nullptr);
        free(v34);
      }
      if ( v91 == 0 )
      {
        sprintf_s(v108, 0xBu, "%d", 1);
        v109 = 0;
        memset(v96, 0, sizeof(v96));
        sprintf_s(v96, 0xBu, "%lu", a8);
        v35 = sub_10023853("!!!", 15);
        Block = v35;
        if ( v35 != nullptr )
        {
          if ( sub_100735C4(a1, v35, a9, v115, 3, &v98, &v101, v113, 1, 0, 1, a14, 0, nullptr) == 0 )
          {
            v95 = 1;
            v90 = (void *)v113[4];
          }
LABEL_52:
          if ( Block != nullptr )
          {
            free(Block);
            Block = nullptr;
          }
        }
      }
    }
    if ( v74 != nullptr )
    {
      free(v74);
      v74 = nullptr;
    }
    if ( v75 != nullptr )
    {
      free(v75);
      v75 = nullptr;
    }
    if ( v73 != nullptr )
    {
      free(v73);
      v73 = nullptr;
    }
    v36 = v78;
    if ( v78 != nullptr )
    {
      free(v78);
      v36 = nullptr;
    }
    v17 = v81;
    if ( v81 != nullptr )
    {
      free(v81);
      v17 = nullptr;
      v81 = nullptr;
    }
    if ( v18 != nullptr )
    {
      free(v18);
      v18 = nullptr;
    }
    if ( v19 != nullptr )
    {
      free(v19);
      v19 = nullptr;
    }
    if ( v95 == 0 )
      v90 = (void *)sub_1004AD22((int)v79, a1);
    sub_10024411(v79);
    if ( v90 == nullptr )
    {
      sub_100029F6(a9, "renew_key routine failed", 7500);
      goto LABEL_120;
    }
    sub_1004C258((int)v90, v115);
    v24 = sub_1001459A(a2, "900") < 0;
    v37 = a12 != 1;
    if ( !v24 )
      v37 = (a12 != 1) | 0x20;
    v38 = (const char *)sub_10024183(v90, v37);
    v85 = (char *)v38;
    if ( v38 != nullptr )
    {
      sub_100029F6(a9, v38, 7500);
      free(v85);
    }
    if ( sub_1003D854(a1) == 0 )
      goto LABEL_138;
    v89 = (char *)sub_10042276(a1);
    sub_1003D9A5(a1);
    if ( sub_1003D7D6(a1, &v99) != 0 || v99 <= 0 )
    {
      sub_100149D8(4, off_10408B1C[0], 1659, (const char *)0xAD);
      goto LABEL_120;
    }
    if ( sub_1003D984(a1) == 0 )
      sub_100438B5(a1, &v86);
  }
  while ( v86 == 1 );
  if ( sub_1004249D(a1, 0, &v92) != 0 )
  {
    sub_100149D8(4, off_10408B1C[0], 1682, (const char *)0xAD);
    goto LABEL_120;
  }
  v39 = v92;
  if ( *(_DWORD *)(v92 + 56) != 0 )
  {
    v67 = nullptr;
    for ( i = 3; ; i = 1 )
    {
      v40 = (void *)sub_1007F3C1(*(void **)(v39 + 56), i, v67);
      v80 = v40;
      if ( v40 != (void *)5001 )
        break;
      if ( sub_1003D984(a1) == 0 )
        sub_100438B5(a1, &v86);
      if ( v86 != 1 )
        goto LABEL_95;
      v92 = 0;
      if ( sub_1004249D(a1, 0, &v92) != 0 )
      {
        sub_100149D8(4, off_10408B1C[0], 1709, (const char *)0xAD);
        goto LABEL_120;
      }
      v39 = v92;
      if ( *(_DWORD *)(v92 + 56) == 0 )
      {
        v40 = nullptr;
        v80 = nullptr;
        break;
      }
      v102 = 0;
      v67 = &v102;
    }
    if ( v86 == 1 && v40 == nullptr )
      goto LABEL_2;
LABEL_95:
    if ( v80 == nullptr )
      goto LABEL_137;
    if ( v80 == (void *)5001 )
    {
      sub_100149D8(4, off_10408B1C[0], 1743, (const char *)0x4B);
      v62 = "trial license duration exhausted";
    }
    else if ( v80 == (void *)5002 )
    {
      sub_100149D8(4, off_10408B1C[0], 1749, (const char *)0xAA);
      v62 = "no resources";
    }
    else if ( v80 == (void *)5005 )
    {
      sub_100149D8(4, off_10408B1C[0], 1756, (const char *)0xAE);
      v62 = "trial inactive";
    }
    else if ( v80 == (void *)5006 )
    {
      sub_100149D8(4, off_10408B1C[0], 1782, (const char *)0xAC);
      v62 = "trial date restricted";
    }
    else if ( v80 == (void *)5010 )
    {
      sub_100149D8(4, off_10408B1C[0], 1776, (const char *)0xA9);
      v62 = "trial data inconsistent";
    }
    else
    {
      sub_100149D8(4, off_10408B1C[0], 1767, (const char *)0xAB);
      v62 = "trial data access error";
    }
    sub_100029F6(a9, v62, 7500);
LABEL_120:
    if ( v76 != nullptr )
      free(v76);
    if ( v77 != nullptr )
      free(v77);
    if ( v74 != nullptr )
      free(v74);
    if ( v75 != nullptr )
      free(v75);
    if ( v73 != nullptr )
      free(v73);
    if ( v36 != nullptr )
      free(v36);
LABEL_251:
    if ( v17 != nullptr )
      free(v17);
    if ( v18 != nullptr )
      free(v18);
    if ( v19 != nullptr )
      free(v19);
    return 2;
  }
LABEL_137:
  sub_1003DB49(a1, (int)(v89 + 1));
LABEL_138:
  sub_1004451D(a1, &v97);
  if ( v97 == 1 && v95 == 0 )
  {
    memset(Str, 0, 9u);
    sub_100444EF(a1, Str);
    Str[8] = 0;
    v91 = sub_10042C6A(a1);
    v89 = (char *)sub_10042294(a1);
    memset(v116, 0, sizeof(v116));
    memset(MultiByteStr, 0, sizeof(MultiByteStr));
    sub_10050D72(v91, -1, MultiByteStr, 0x410u);
    if ( Str[0] != 0 && strlen(Str) != 0 )
      v69 = Str;
    else
      v69 = (char *)asc_102DD8D4;
    strcpy((char *)&v116[2], v69);
    if ( v76 != nullptr && *v76 != 0 )
      v70 = v76;
    else
      v70 = (const char *)asc_102DD8D4;
    strcpy((char *)&v116[4] + 1, v70);
    if ( v77 != nullptr && *v77 != 0 )
      v71 = v77;
    else
      v71 = (const char *)asc_102DD8D4;
    strcpy((char *)&v116[34], v71);
    if ( v114[0] != 0 && strlen(v114) != 0 )
      v72 = v114;
    else
      v72 = (char *)asc_102DD8D4;
    strcpy((char *)&v116[20] + 1, v72);
    v116[29] = 2;
    *(_QWORD *)&v116[30] = j_unknown_libname_169(0);
    if ( a17 <= 0 )
      *(_QWORD *)&v116[32] = 0;
    else
      *(_QWORD *)&v116[32] = a17;
    if ( a2 != nullptr && *a2 != 0 )
      v41 = unknown_libname_126(a2);
    else
      v41 = 0;
    v116[84] = v41;
    if ( v115[0] == 0 || strcmp(v115, "-") == 0 )
    {
      strcpy((char *)&v116[85], (const char *)asc_102DD8D4);
    }
    else
    {
      strncpy((char *)&v116[85], v115, 0xFFu);
      HIBYTE(v116[148]) = 0;
    }
    v116[149] = (int)v87;
    v42 = sub_100437E5(a1);
    v43 = 11;
    if ( v42 == 0 )
      v43 = 9;
    if ( sub_10050179(MultiByteStr, v91, (int)v89, v116, v43) != 0 )
      sub_100149D8(2, off_10408B1C[0], 1862, "Error eriting usage rec");
  }
  if ( a13 == 1 )
    sub_100AEEE0(5, a1, v90, a9);
  if ( v76 != nullptr )
    free(v76);
  if ( v77 != nullptr )
    free(v77);
  if ( v36 != nullptr )
    free(v36);
  if ( v17 != nullptr )
    free(v17);
  return 0;
}
