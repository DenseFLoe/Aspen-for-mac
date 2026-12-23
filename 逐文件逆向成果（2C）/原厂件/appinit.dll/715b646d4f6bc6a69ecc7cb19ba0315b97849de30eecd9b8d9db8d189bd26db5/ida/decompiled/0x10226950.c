char __thiscall sub_10226950(void *this, void *a2, int a3, int a4, int a5, int a6, int a7)
{
  char *v7; // eax
  char **v8; // eax
  char **v9; // eax
  int v11[2]; // [esp-8h] [ebp-1234h] BYREF
  _DWORD v12[4]; // [esp+0h] [ebp-122Ch] BYREF
  void **v13; // [esp+10h] [ebp-121Ch]
  int (__cdecl *v14)(int); // [esp+14h] [ebp-1218h]
  _DWORD v15[19]; // [esp+18h] [ebp-1214h] BYREF
  int v16[14]; // [esp+64h] [ebp-11C8h] BYREF
  int v17; // [esp+9Ch] [ebp-1190h] BYREF
  size_t *v18; // [esp+A0h] [ebp-118Ch] BYREF
  int v19; // [esp+A4h] [ebp-1188h] BYREF
  int v20; // [esp+A8h] [ebp-1184h] BYREF
  int v21[4]; // [esp+ACh] [ebp-1180h] BYREF
  int v22; // [esp+BCh] [ebp-1170h] BYREF
  int v23; // [esp+C0h] [ebp-116Ch] BYREF
  int v24; // [esp+C4h] [ebp-1168h] BYREF
  int v25; // [esp+C8h] [ebp-1164h] BYREF
  int v26; // [esp+CCh] [ebp-1160h] BYREF
  size_t v27; // [esp+D0h] [ebp-115Ch]
  size_t v28; // [esp+D4h] [ebp-1158h]
  _DWORD *v29; // [esp+D8h] [ebp-1154h]
  size_t v30; // [esp+DCh] [ebp-1150h]
  size_t v31; // [esp+E0h] [ebp-114Ch]
  int v32; // [esp+E4h] [ebp-1148h]
  char *v33; // [esp+E8h] [ebp-1144h]
  size_t v34; // [esp+ECh] [ebp-1140h]
  size_t v35; // [esp+F0h] [ebp-113Ch]
  _BYTE *v36; // [esp+F4h] [ebp-1138h]
  _DWORD *v37; // [esp+F8h] [ebp-1134h]
  int v38; // [esp+FCh] [ebp-1130h]
  char *v39; // [esp+100h] [ebp-112Ch]
  size_t v40; // [esp+104h] [ebp-1128h]
  struct tm *Tm; // [esp+108h] [ebp-1124h]
  char *v42; // [esp+10Ch] [ebp-1120h]
  char *v43; // [esp+110h] [ebp-111Ch]
  void *v44; // [esp+114h] [ebp-1118h]
  void *v45; // [esp+118h] [ebp-1114h]
  int v46; // [esp+11Ch] [ebp-1110h]
  _DWORD *v47; // [esp+120h] [ebp-110Ch]
  size_t v48; // [esp+124h] [ebp-1108h]
  char **v49; // [esp+128h] [ebp-1104h]
  size_t v50; // [esp+12Ch] [ebp-1100h]
  size_t v51; // [esp+130h] [ebp-10FCh]
  char *v52; // [esp+134h] [ebp-10F8h]
  int v53; // [esp+138h] [ebp-10F4h]
  char *v54; // [esp+13Ch] [ebp-10F0h]
  int v55; // [esp+140h] [ebp-10ECh]
  char **v56; // [esp+144h] [ebp-10E8h]
  _DWORD *v57; // [esp+148h] [ebp-10E4h]
  void *v58; // [esp+14Ch] [ebp-10E0h]
  void *v59; // [esp+150h] [ebp-10DCh]
  char *v60; // [esp+154h] [ebp-10D8h]
  _BYTE *v61; // [esp+158h] [ebp-10D4h]
  size_t v62; // [esp+15Ch] [ebp-10D0h]
  size_t v63; // [esp+160h] [ebp-10CCh]
  struct tm *v64; // [esp+164h] [ebp-10C8h]
  size_t v65; // [esp+168h] [ebp-10C4h]
  size_t v66; // [esp+16Ch] [ebp-10C0h]
  char *v67; // [esp+170h] [ebp-10BCh]
  int v68; // [esp+174h] [ebp-10B8h]
  char *v69; // [esp+178h] [ebp-10B4h]
  char *v70; // [esp+17Ch] [ebp-10B0h]
  int v71; // [esp+180h] [ebp-10ACh]
  _DWORD *v72; // [esp+184h] [ebp-10A8h]
  size_t v73; // [esp+188h] [ebp-10A4h]
  size_t v74; // [esp+18Ch] [ebp-10A0h]
  char *v75; // [esp+190h] [ebp-109Ch]
  int v76; // [esp+194h] [ebp-1098h]
  size_t v77; // [esp+198h] [ebp-1094h]
  size_t v78; // [esp+19Ch] [ebp-1090h]
  size_t v79; // [esp+1A0h] [ebp-108Ch]
  size_t v80; // [esp+1A4h] [ebp-1088h]
  void *v81; // [esp+1A8h] [ebp-1084h]
  char *Source; // [esp+1ACh] [ebp-1080h]
  unsigned int v83; // [esp+1B0h] [ebp-107Ch]
  char *v84; // [esp+1B4h] [ebp-1078h]
  char *v85; // [esp+1B8h] [ebp-1074h]
  size_t Size; // [esp+1BCh] [ebp-1070h]
  size_t v87; // [esp+1C0h] [ebp-106Ch]
  char *v88; // [esp+1C4h] [ebp-1068h]
  size_t **v89; // [esp+1C8h] [ebp-1064h]
  size_t *v90; // [esp+1CCh] [ebp-1060h] BYREF
  int v91; // [esp+1D0h] [ebp-105Ch]
  size_t **v93; // [esp+1D8h] [ebp-1054h]
  size_t **v94; // [esp+1DCh] [ebp-1050h]
  size_t **v95; // [esp+1E0h] [ebp-104Ch]
  size_t *v96; // [esp+1E4h] [ebp-1048h] BYREF
  int v97; // [esp+1E8h] [ebp-1044h]
  int v99; // [esp+1F0h] [ebp-103Ch] BYREF
  int v100; // [esp+1F4h] [ebp-1038h]
  int v102; // [esp+1FCh] [ebp-1030h]
  char *v103; // [esp+200h] [ebp-102Ch]
  size_t v104; // [esp+204h] [ebp-1028h]
  int v105; // [esp+208h] [ebp-1024h]
  BOOL v106; // [esp+20Ch] [ebp-1020h]
  size_t *v107; // [esp+210h] [ebp-101Ch]
  int v111; // [esp+220h] [ebp-100Ch]
  char Destination[7]; // [esp+224h] [ebp-1008h] BYREF
  char v113; // [esp+22Bh] [ebp-1001h] BYREF
  _BYTE v114[2]; // [esp+22Ch] [ebp-1000h] BYREF
  char v115; // [esp+22Eh] [ebp-FFEh] BYREF
  char v116; // [esp+22Fh] [ebp-FFDh] BYREF
  _BYTE v117[4]; // [esp+230h] [ebp-FFCh] BYREF
  unsigned int i; // [esp+234h] [ebp-FF8h]
  bool v119; // [esp+23Bh] [ebp-FF1h]
  char v120; // [esp+23Dh] [ebp-FEFh]
  char v121; // [esp+23Eh] [ebp-FEEh]
  char v122; // [esp+23Fh] [ebp-FEDh]
  int v123; // [esp+240h] [ebp-FECh]
  char v124; // [esp+246h] [ebp-FE6h]
  char v125; // [esp+247h] [ebp-FE5h]
  void *v126; // [esp+248h] [ebp-FE4h]
  int v127[35]; // [esp+24Ch] [ebp-FE0h] BYREF
  __time32_t Time[53]; // [esp+2D8h] [ebp-F54h] BYREF
  char v129[2001]; // [esp+3AEh] [ebp-E7Eh] BYREF
  char Str[212]; // [esp+B7Fh] [ebp-6ADh] BYREF
  int v131; // [esp+C53h] [ebp-5D9h]
  int v132; // [esp+C6Bh] [ebp-5C1h]
  char v133[758]; // [esp+C93h] [ebp-599h] BYREF
  __time64_t v134[17]; // [esp+F89h] [ebp-2A3h] BYREF
  _DWORD v135[6]; // [esp+1014h] [ebp-218h] BYREF
  _DWORD v136[6]; // [esp+102Ch] [ebp-200h] BYREF
  _DWORD v137[6]; // [esp+1044h] [ebp-1E8h] BYREF
  _DWORD v138[6]; // [esp+105Ch] [ebp-1D0h] BYREF
  _DWORD v139[6]; // [esp+1074h] [ebp-1B8h] BYREF
  _DWORD v140[6]; // [esp+108Ch] [ebp-1A0h] BYREF
  _DWORD v141[6]; // [esp+10A4h] [ebp-188h] BYREF
  _DWORD v142[6]; // [esp+10BCh] [ebp-170h] BYREF
  _DWORD v143[6]; // [esp+10D4h] [ebp-158h] BYREF
  _DWORD v144[6]; // [esp+10ECh] [ebp-140h] BYREF
  _DWORD v145[6]; // [esp+1104h] [ebp-128h] BYREF
  _DWORD v146[6]; // [esp+111Ch] [ebp-110h] BYREF
  _DWORD v147[6]; // [esp+1134h] [ebp-F8h] BYREF
  void *v148[6]; // [esp+114Ch] [ebp-E0h] BYREF
  void *v149[6]; // [esp+1164h] [ebp-C8h] BYREF
  void *Src[4]; // [esp+117Ch] [ebp-B0h] BYREF
  unsigned int v151; // [esp+118Ch] [ebp-A0h]
  int v152[4]; // [esp+1194h] [ebp-98h] BYREF
  int v153; // [esp+11A4h] [ebp-88h]
  void *v154[4]; // [esp+11ACh] [ebp-80h] BYREF
  int v155; // [esp+11BCh] [ebp-70h]
  void *v156[4]; // [esp+11C4h] [ebp-68h] BYREF
  int v157; // [esp+11D4h] [ebp-58h]
  void *v158[4]; // [esp+11DCh] [ebp-50h] BYREF
  int v159; // [esp+11ECh] [ebp-40h]
  void *v160[4]; // [esp+11F4h] [ebp-38h] BYREF
  int v161; // [esp+1204h] [ebp-28h]
  void *v162[5]; // [esp+120Ch] [ebp-20h]
  int v163; // [esp+1228h] [ebp-4h]

  v162[4] = v15;
  v126 = this;
  v123 = 0;
  v163 = 0;
  v15[5] = v12;
  sub_10203FF0((char *)v12, "SLMLOG:entering GetSLMProfileOnServer:", &a2);
  sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
  v125 = 0;
  LOBYTE(v163) = 1;
  v102 = a6;
  if ( a6 != 0 )
  {
    v107 = nullptr;
    v100 = *((_DWORD *)v126 + 10);
    sub_10213050(&v99, v100, (int)v126 + 36);
    v95 = (size_t **)&v99;
    v97 = *((_DWORD *)v126 + 9);
    sub_10213050(&v96, v97, (int)v126 + 36);
    v94 = &v96;
    v93 = sub_1021C230(&v18, v96, *v95, (const void **)&a2);
    v107 = *v93;
    v91 = *((_DWORD *)v126 + 10);
    sub_10213050(&v90, v91, (int)v126 + 36);
    v89 = &v90;
    v106 = v107 == v90;
    v119 = v107 == v90;
    if ( v107 == v90 )
      sub_10212C40((int *)v126 + 9, &a2);
    v88 = (char *)sub_102189E0(&a2);
    v16[7] = sub_1000DE97(v88);
    v127[0] = 3528;
    v129[0] = 0;
    v122 = 0;
    v162[0] = "SLM_";
    v162[1] = "AEA_";
    v162[2] = "AET_";
    for ( i = 0; i < 3; ++i )
    {
      v16[6] = (int)sub_101F83B0(v149, v162[i]);
      LOBYTE(v163) = 2;
      v87 = strlen("LicenseProfile");
      Size = v87;
      sub_10200730((size_t *)v149, (void *)"LicenseProfile", v87);
      v16[5] = (int)v12;
      sub_10203FF0((char *)v12, "SLMLOG:entering GetSLMProfileOnServer: LicenseProfile:", v149);
      sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
      v121 = 0;
      v85 = (char *)sub_102189E0(v149);
      v111 = sub_10012E27(v85, (char *)&byte_102D48B1, 0, 0, v127);
      if ( v111 != 0 )
      {
        v16[4] = (int)sub_10203FF0((char *)v148, (char *)v162[i], (void **)v126 + 30);
        LOBYTE(v163) = 3;
        v84 = (char *)sub_102189E0(v148);
        v111 = sub_10012E27(v84, (char *)&byte_102D48B1, 0, 0, v127);
        v16[3] = (int)v12;
        sub_10203FF0((char *)v12, "SLMLOG:Unable to GetSLMProfileOnServer: Get feature Name :", v148);
        sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
        LOBYTE(v163) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v148);
      }
      else
      {
        v121 = 1;
      }
      if ( v111 == 0 )
      {
        v122 = 1;
        v125 = 1;
        v16[2] = (int)sub_101F83B0(Src, v129);
        LOBYTE(v163) = 4;
        v16[1] = (int)v12;
        sub_10203FF0((char *)v12, "SLMLOG:entering GetSLMProfileOnServer: LicenseProfile:vendorInfo", Src);
        sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
        sub_10211590(v158, v117[3]);
        sub_10218B60(v158);
        LOBYTE(v163) = 5;
        sub_10211590(v156, v117[2]);
        sub_10218B60(v156);
        LOBYTE(v163) = 6;
        sub_10211590(v154, v117[1]);
        sub_10218B60(v154);
        LOBYTE(v163) = 7;
        if ( v121 != 0 )
        {
          v14 = (int (__cdecl *)(int))v156;
          v13 = v158;
          v15[18] = v11;
          sub_101F8270(v11, Src);
          sub_1022A720(v11[0], v11[1], v12[0], v12[1], v12[2], v12[3], v13, v14);
        }
        else
        {
          v124 = 0;
          if ( sub_10218690((size_t *)Src, &byte_102D48B1) )
          {
            v15[17] = v12;
            sub_10203FF0((char *)v12, "SLMLog:appinit:Unsupported key called:", Src);
            sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
            v124 = 1;
          }
          else
          {
            v15[16] = v12;
            sub_101F83B0(v12, "SLMLog: VLSgetFeatureInfo ");
            sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
            v83 = v151;
            if ( v151 > 2 )
            {
              Source = (char *)sub_102189E0(Src);
              strncpy(Destination, Source, 2u);
              v105 = 2;
              Destination[2] = 0;
              if ( isdigit(Destination[1]) == 0 )
              {
                v81 = (void *)sub_102137C0((int)Src);
                v15[15] = v12;
                sub_10203FF0((char *)v12, "SLMLog:appinit:Unsupported key called:", (void **)v81);
                sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
                v124 = 1;
              }
            }
          }
          if ( v124 != 0 )
          {
            v80 = strlen("XYZComp");
            v79 = v80;
            std::string::assign(v156, (void *)"XYZComp", v80);
            v78 = strlen("ABCSys");
            v77 = v78;
            std::string::assign(v158, (void *)"ABCSys", v78);
          }
        }
        v76 = v157;
        if ( v157 != 0 )
        {
          v75 = sub_10203FF0((char *)v136, "d=", v156);
          sub_10204270((int)v156, (int)v75);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v136);
        }
        else
        {
          v74 = strlen("d=");
          v73 = v74;
          std::string::assign(v156, (void *)"d=", v74);
        }
        v72 = sub_102189E0(v156);
        v15[14] = v12;
        sub_101F83B0(v12, v72);
        sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
        v71 = v159;
        if ( v159 != 0 )
        {
          v70 = sub_10203FF0((char *)v137, "e=", v158);
          sub_10204270((int)v158, (int)v70);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v137);
        }
        else
        {
          v27 = strlen("e=");
          v28 = v27;
          std::string::assign(v158, (void *)"e=", v27);
        }
        v29 = sub_102189E0(v158);
        v15[13] = v12;
        sub_101F83B0(v12, v29);
        sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
        if ( v131 != 1 || v132 != 0 )
        {
          v15[10] = sub_101F83B0(v152, v133);
          LOBYTE(v163) = 8;
          v104 = sub_1021FD70(v152, "$", 0);
          if ( v104 != -1 )
          {
            v15[9] = v152;
            v36 = v117;
            sub_10213270(v141, (int)v152, 0, v104, (int)v117);
            v123 |= 0x800u;
            v37 = v141;
            sub_10204270((int)v152, (int)v141);
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v141);
          }
          v38 = v153;
          if ( v153 != 0 )
          {
            v39 = sub_10203FF0((char *)v139, "f=", (void **)v152);
            sub_10204270((int)v152, (int)v39);
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v139);
          }
          else
          {
            v40 = strlen("f=");
            v48 = v40;
            std::string::assign(v152, (void *)"f=", v40);
          }
          v15[8] = v12;
          sub_101F8270(v12, v152);
          sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
          LOBYTE(v163) = 7;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v152);
        }
        else
        {
          v30 = strlen(Str);
          v31 = v30;
          std::string::assign(v154, Str, v30);
          v32 = v155;
          if ( v155 != 0 )
          {
            v33 = sub_10203FF0((char *)v138, "f=", v154);
            sub_10204270((int)v154, (int)v33);
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v138);
          }
          else
          {
            v34 = strlen("f=");
            v35 = v34;
            std::string::assign(v154, (void *)"f=", v34);
          }
          v15[12] = v12;
          sub_10203FF0((char *)v12, "SLMLOG:entering GetSLMProfileOnServer: LicenseProfile:strLockInfo", v154);
          sub_10217C80(v12[0], v12[1], v12[2], v12[3], (size_t)v13);
          v15[11] = v12;
          sub_101F8270(v12, v154);
          sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
        }
        Tm = _localtime32(Time);
        v7 = asctime(Tm);
        v15[7] = sub_101F83B0(v160, v7);
        LOBYTE(v163) = 9;
        v15[6] = v160;
        v42 = &v116;
        sub_10213270(v145, (int)v160, 20, 4u, (int)&v116);
        v123 |= 0x2000u;
        v44 = v145;
        LOBYTE(v163) = 10;
        v15[4] = v160;
        v43 = &v115;
        sub_10213270(v146, (int)v160, 4, 7u, (int)&v115);
        v123 |= 0x4000u;
        v45 = v146;
        LOBYTE(v163) = 11;
        sub_101F83F0((char *)v147, v114[1], v146, v44);
        v123 |= 0x8000u;
        v47 = v147;
        sub_10204270((int)v160, (int)v147);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v147);
        LOBYTE(v163) = 10;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v146);
        LOBYTE(v163) = 9;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v145);
        v46 = *sub_10218F10(v160, &v26);
        v14 = isspace;
        v13 = (void **)*sub_10218F10(v160, &v25);
        v8 = (char **)sub_10218DC0(v160, &v24);
        v49 = sub_10225670((char **)&v23, *v8, (char *)v13, v14);
        v69 = *v49;
        sub_10218F90(v160, &v22, (int)v69, v46);
        v68 = v161;
        if ( v161 != 0 )
        {
          v67 = sub_10203FF0((char *)v140, "g=", v160);
          sub_10204270((int)v160, (int)v67);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v140);
        }
        else
        {
          v66 = strlen("g=");
          v65 = v66;
          std::string::assign(v160, (void *)"g=", v66);
        }
        v21[3] = (int)v12;
        sub_101F8270(v12, v160);
        sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
        v64 = _localtime64(v134);
        v103 = asctime(v64);
        v63 = strlen(v103);
        v62 = v63;
        std::string::assign(v160, v103, v63);
        v21[2] = (int)v160;
        v61 = v114;
        sub_10213270(v142, (int)v160, 20, 4u, (int)v114);
        v123 |= 0x20000u;
        v59 = v142;
        LOBYTE(v163) = 12;
        v21[1] = (int)v160;
        v60 = &v113;
        sub_10213270(v143, (int)v160, 4, 7u, (int)&v113);
        v123 |= 0x40000u;
        v58 = v143;
        LOBYTE(v163) = 13;
        sub_101F83F0((char *)v144, (unsigned __int8)Destination[6], v143, v59);
        v123 |= 0x80000u;
        v57 = v144;
        sub_10204270((int)v160, (int)v144);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v144);
        LOBYTE(v163) = 12;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v143);
        LOBYTE(v163) = 9;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v142);
        v55 = *sub_10218F10(v160, v21);
        v14 = isspace;
        v13 = (void **)*sub_10218F10(v160, &v20);
        v9 = (char **)sub_10218DC0(v160, &v19);
        v56 = sub_10225670((char **)v16, *v9, (char *)v13, v14);
        v54 = *v56;
        sub_10218F90(v160, &v17, (int)v54, v55);
        v53 = v161;
        if ( v161 != 0 )
        {
          v52 = sub_10203FF0((char *)v135, "h=", v160);
          sub_10204270((int)v160, (int)v52);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v135);
        }
        else
        {
          v51 = strlen("h=");
          v50 = v51;
          std::string::assign(v160, (void *)"h=", v51);
        }
        v16[13] = (int)v12;
        sub_101F8270(v12, v160);
        sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
        LOBYTE(v163) = 7;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v160);
        LOBYTE(v163) = 6;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v154);
        LOBYTE(v163) = 5;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v156);
        LOBYTE(v163) = 4;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v158);
        LOBYTE(v163) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
        LOBYTE(v163) = 1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v149);
        break;
      }
      LOBYTE(v163) = 1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v149);
    }
    if ( v122 == 0 )
    {
      v125 = 1;
      v16[12] = (int)v12;
      sub_101F83B0(v12, (void *)"d=");
      sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
      v16[11] = (int)v12;
      sub_101F83B0(v12, (void *)"e=");
      sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
      v16[10] = (int)v12;
      sub_101F83B0(v12, (void *)"f=");
      sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
      v16[9] = (int)v12;
      sub_101F83B0(v12, (void *)"g=");
      sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
      v16[8] = (int)v12;
      sub_101F83B0(v12, (void *)"h=");
      sub_10225830((size_t *)v126 + 12, (char *)v12[0], v12[1], v12[2], v12[3], (int)v13, (unsigned int)v14);
    }
  }
  v120 = v125;
  v163 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
  return v120;
}
