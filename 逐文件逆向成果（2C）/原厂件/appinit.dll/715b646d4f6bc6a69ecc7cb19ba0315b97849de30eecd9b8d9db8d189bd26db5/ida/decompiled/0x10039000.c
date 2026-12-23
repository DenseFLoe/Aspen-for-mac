int __cdecl sub_10039000(int *a1, char *Source, int a3, int **a4, char *Destination, _DWORD *a6, _DWORD *a7)
{
  int v7; // ebx
  int v8; // esi
  char *v9; // ecx
  char *v11; // eax
  size_t v12; // eax
  char *v13; // eax
  size_t v14; // eax
  char *v15; // ebp
  char *v16; // eax
  int v17; // eax
  int v18; // ebp
  char *v19; // eax
  const char *v20; // eax
  char *v21; // esi
  int v22; // eax
  int v23; // esi
  char *v24; // ebp
  char *v25; // edi
  int v26; // eax
  int v27; // eax
  int v28; // ebp
  char *v29; // eax
  char *v30; // esi
  char *v31; // esi
  char *v32; // ebp
  const char *v33; // eax
  char *v34; // esi
  int v35; // eax
  char *v36; // eax
  const char *v37; // eax
  char *v38; // eax
  const char *v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  char *v44; // eax
  char *v45; // esi
  const char *v46; // eax
  const char *v47; // eax
  int v48; // eax
  int v49; // ebp
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  LARGE_INTEGER *v55; // esi
  int v56; // ecx
  int v57; // ecx
  int v58; // eax
  char *v59; // edx
  const char *v60; // eax
  const char *v61; // eax
  int v62; // eax
  int v63; // ebp
  int v64; // eax
  int v65; // ebp
  int v66; // eax
  char *v67; // eax
  const char *v68; // eax
  const char *v69; // eax
  int v70; // eax
  _DWORD *v71; // eax
  int v72; // edx
  const char *v73; // eax
  const char *v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  char *v83; // edx
  char *v84; // ecx
  char *v85; // ecx
  int v86; // eax
  int v87; // eax
  int v88; // ecx
  int v89; // eax
  int v90; // eax
  const char *v91; // eax
  char *v92; // eax
  const char *v93; // eax
  char *v94; // esi
  LONGLONG v95; // [esp-Ch] [ebp-D2E0h]
  LONGLONG v96; // [esp-Ch] [ebp-D2E0h]
  LONGLONG v97; // [esp-Ch] [ebp-D2E0h]
  int v98; // [esp-4h] [ebp-D2D8h]
  size_t Size; // [esp+0h] [ebp-D2D4h]
  size_t Sizea; // [esp+0h] [ebp-D2D4h]
  void *Block; // [esp+14h] [ebp-D2C0h]
  char *Blocka; // [esp+14h] [ebp-D2C0h]
  char *Blockb; // [esp+14h] [ebp-D2C0h]
  int Blockc; // [esp+14h] [ebp-D2C0h]
  void *Blockd; // [esp+14h] [ebp-D2C0h]
  void *Blocke; // [esp+14h] [ebp-D2C0h]
  int Blockf; // [esp+14h] [ebp-D2C0h]
  char *v108; // [esp+18h] [ebp-D2BCh]
  char *v109; // [esp+1Ch] [ebp-D2B8h]
  void *v110; // [esp+20h] [ebp-D2B4h]
  char *v111; // [esp+20h] [ebp-D2B4h]
  void *v112; // [esp+20h] [ebp-D2B4h]
  char *v113; // [esp+20h] [ebp-D2B4h]
  int v114; // [esp+24h] [ebp-D2B0h] BYREF
  int v115[2]; // [esp+28h] [ebp-D2ACh] BYREF
  int v116[2]; // [esp+30h] [ebp-D2A4h] BYREF
  char *Str; // [esp+38h] [ebp-D29Ch]
  int v118; // [esp+3Ch] [ebp-D298h]
  int v119; // [esp+40h] [ebp-D294h]
  int v120; // [esp+44h] [ebp-D290h]
  char v121[12]; // [esp+48h] [ebp-D28Ch] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+54h] [ebp-D280h] BYREF
  int v123; // [esp+5Ch] [ebp-D278h]
  char v124[11]; // [esp+60h] [ebp-D274h] BYREF
  char v125; // [esp+6Bh] [ebp-D269h]
  char v126[12]; // [esp+6Ch] [ebp-D268h] BYREF
  char v127[4]; // [esp+78h] [ebp-D25Ch] BYREF
  int v128[2]; // [esp+7Ch] [ebp-D258h] BYREF
  char v129[4]; // [esp+84h] [ebp-D250h] BYREF
  LARGE_INTEGER Frequency; // [esp+88h] [ebp-D24Ch] BYREF
  char v131[4]; // [esp+90h] [ebp-D244h] BYREF
  int v132; // [esp+94h] [ebp-D240h] BYREF
  char v133[8]; // [esp+98h] [ebp-D23Ch] BYREF
  char v134[4]; // [esp+A0h] [ebp-D234h] BYREF
  char v135[4]; // [esp+A4h] [ebp-D230h] BYREF
  char v136[4]; // [esp+A8h] [ebp-D22Ch] BYREF
  int v137[2]; // [esp+ACh] [ebp-D228h] BYREF
  int v138[2]; // [esp+B4h] [ebp-D220h] BYREF
  int v139[2]; // [esp+BCh] [ebp-D218h] BYREF
  __int64 v140; // [esp+C4h] [ebp-D210h] BYREF
  __time64_t Time; // [esp+CCh] [ebp-D208h] BYREF
  char v142[12]; // [esp+D4h] [ebp-D200h] BYREF
  char v143[80]; // [esp+E0h] [ebp-D1F4h] BYREF
  _BYTE v144[12]; // [esp+130h] [ebp-D1A4h] BYREF
  int v145; // [esp+13Ch] [ebp-D198h] BYREF
  int v146; // [esp+140h] [ebp-D194h] BYREF
  int v147; // [esp+144h] [ebp-D190h] BYREF
  char v148[12]; // [esp+148h] [ebp-D18Ch] BYREF
  char v149[12]; // [esp+154h] [ebp-D180h] BYREF
  char v150[12]; // [esp+160h] [ebp-D174h] BYREF
  char Str1[12]; // [esp+16Ch] [ebp-D168h] BYREF
  char v152[12]; // [esp+178h] [ebp-D15Ch] BYREF
  char v153[24]; // [esp+184h] [ebp-D150h] BYREF
  char v154[64]; // [esp+19Ch] [ebp-D138h] BYREF
  char v155[36]; // [esp+1DCh] [ebp-D0F8h] BYREF
  char v156[12]; // [esp+200h] [ebp-D0D4h] BYREF
  char v157[12]; // [esp+20Ch] [ebp-D0C8h] BYREF
  char Buffer[12]; // [esp+218h] [ebp-D0BCh] BYREF
  char v159[12]; // [esp+224h] [ebp-D0B0h] BYREF
  char v160[64]; // [esp+230h] [ebp-D0A4h] BYREF
  char v161[12]; // [esp+270h] [ebp-D064h] BYREF
  char v162[199]; // [esp+288h] [ebp-D04Ch] BYREF
  char v163; // [esp+34Fh] [ebp-CF85h]
  _BYTE v164[20]; // [esp+350h] [ebp-CF84h] BYREF
  char v165[260]; // [esp+364h] [ebp-CF70h] BYREF
  char v166[64]; // [esp+468h] [ebp-CE6Ch] BYREF
  char v167[80]; // [esp+4A8h] [ebp-CE2Ch] BYREF
  char v168[200]; // [esp+4F8h] [ebp-CDDCh] BYREF
  int v169; // [esp+5C0h] [ebp-CD14h] BYREF
  int v170; // [esp+5C4h] [ebp-CD10h]
  int v171; // [esp+5C8h] [ebp-CD0Ch]
  _BYTE v172[64]; // [esp+5D0h] [ebp-CD04h] BYREF
  _BYTE v173[24]; // [esp+610h] [ebp-CCC4h] BYREF
  int v174; // [esp+628h] [ebp-CCACh]
  int v175; // [esp+62Ch] [ebp-CCA8h]
  int v176; // [esp+630h] [ebp-CCA4h]
  int v177; // [esp+143Ch] [ebp-BE98h]
  int v178; // [esp+1440h] [ebp-BE94h]
  int v179[400]; // [esp+1448h] [ebp-BE8Ch] BYREF
  char v180[7500]; // [esp+1A88h] [ebp-B84Ch] BYREF
  char v181[7500]; // [esp+37D4h] [ebp-9B00h] BYREF
  char Src[30001]; // [esp+5520h] [ebp-7DB4h] BYREF

  v7 = 0;
  *(_DWORD *)v127 = 0;
  *(_QWORD *)v133 = 0;
  *(_DWORD *)v136 = 0;
  *(_DWORD *)v134 = 0;
  *(_DWORD *)v135 = 0;
  v146 = 16;
  v132 = 0;
  *(_QWORD *)v115 = 0;
  *(_QWORD *)v116 = 0;
  v123 = 1;
  v118 = 0;
  *(_QWORD *)v128 = 0;
  memset(byte_10512490, 0, sizeof(byte_10512490));
  memset(byte_10512690, 0, sizeof(byte_10512690));
  memset(&byte_10512890, 0, 0x200u);
  memset(byte_10510740, 0, 0x1D4Cu);
  memset(byte_10512A90, 0, sizeof(byte_10512A90));
  memset(byte_10512C90, 0, sizeof(byte_10512C90));
  memset(byte_10512E90, 0, sizeof(byte_10512E90));
  memset(byte_10513090, 0, sizeof(byte_10513090));
  memset(byte_10513290, 0, sizeof(byte_10513290));
  memset(v165, 0, 0x101u);
  memset(v152, 0, sizeof(v152));
  memset(Destination, 0, 0x1D4Cu);
  memset(v142, 0, sizeof(v142));
  v142[0] = 48;
  memset(v179, 0, 0x63Fu);
  v8 = sub_100672C6(a1);
  Block = (void *)v8;
  sub_100029F6(v121, "0", 12);
  *a7 = 5;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
    {
LABEL_13:
      *a4 = a1;
      *a6 = 4;
      return 0;
    }
    if ( a3 != 2 )
    {
      switch ( a3 )
      {
        case 3:
          if ( sub_101F47F0() != 0 )
            sub_100149D8(4, off_10405C7C[0], 721, (const char *)6);
          *a6 = 0;
          break;
        case 4:
          sub_1007A710(a1);
          *a6 = 4;
          break;
        case 6:
          v9 = Str;
          goto LABEL_21;
        default:
          goto LABEL_13;
      }
      *a4 = a1;
      return 0;
    }
  }
  *a4 = a1;
  *a6 = 1;
  if ( strlen(Source) != 0 )
  {
    if ( v8 == 1 )
      v11 = (char *)sub_1007E25D(Source);
    else
      v11 = (char *)sub_10022DBF((int)Source);
    v9 = v11;
    Str = v11;
LABEL_21:
    if ( a3 == 6 )
    {
      v12 = strlen(Source);
      v13 = (char *)malloc(v12 + 1);
      Str = v13;
      if ( v13 == nullptr )
      {
LABEL_540:
        sub_100149D8(4, off_10405C7C[0], 797, (const char *)9);
        *a4 = a1;
        goto LABEL_541;
      }
      strcpy(v13, Source);
      v14 = strlen(Source);
      v9 = Str;
      Str[v14] = 0;
    }
    if ( v9 != nullptr && strlen(v9) != 0 )
    {
      v15 = (char *)sub_10014645(0xC8u);
      v109 = v15;
      v16 = (char *)sub_10014645(0x1D4Cu);
      v108 = v16;
      if ( v15 != nullptr )
      {
        if ( v16 != nullptr )
        {
          v17 = sub_1002334D("###", 9, Str, (char)byte_10512490);
          v18 = -2;
          if ( v17 == -2 )
          {
            memset(Destination, 0, 0x1D4Cu);
            *a6 = 5;
            free(v109);
            free(v108);
LABEL_539:
            free(Str);
            return v18;
          }
          if ( v17 != 0 )
          {
            if ( byte_10512890 == 0 || strcmp(&byte_10512890, "BAT_REN_KEY") != 0 )
            {
              sub_100149D8(4, off_10405C7C[0], 891, (const char *)0xA);
              v19 = sub_10023853("###", 3);
              Blocka = v19;
              if ( v19 == nullptr )
              {
                sub_100149D8(4, off_10405C7C[0], 896, (const char *)0x26);
                goto LABEL_36;
              }
              goto LABEL_38;
            }
            if ( sub_10022E6F(
                   "###",
                   9,
                   Str,
                   byte_10512490,
                   byte_10512690,
                   &byte_10512890,
                   byte_10510740,
                   byte_10512A90,
                   byte_10512C90,
                   byte_10512E90,
                   byte_10513090,
                   byte_10513290) != 0 )
            {
              sub_100149D8(4, off_10405C7C[0], 877, (const char *)0xA);
              v19 = sub_10023853("###", 3);
              Blocka = v19;
              if ( v19 == nullptr )
              {
                sub_100149D8(4, off_10405C7C[0], 882, (const char *)0x26);
LABEL_36:
                free(v109);
                free(v108);
LABEL_37:
                v18 = -7001;
                goto LABEL_539;
              }
              goto LABEL_38;
            }
          }
          if ( (int)strlen(byte_10512490) >= 75 )
          {
            sub_100149D8(4, off_10405C7C[0], 912, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 917, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v143, byte_10512490, 0x4Au);
          v143[74] = 0;
          if ( (int)strlen(byte_10512690) >= 12 )
          {
            sub_100149D8(4, off_10405C7C[0], 925, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 930, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v124, byte_10512690, 0xBu);
          v125 = 0;
          if ( (int)strlen(&byte_10512890) >= 200 )
          {
            sub_100149D8(4, off_10405C7C[0], 938, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 943, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v109, &byte_10512890, 0xC7u);
          v109[199] = 0;
          if ( (int)strlen(byte_10510740) >= 7500 )
          {
            sub_100149D8(4, off_10405C7C[0], 951, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 956, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v108, byte_10510740, 0x1D4Bu);
          v108[7499] = 0;
          if ( (int)strlen(byte_10512A90) >= 12 )
          {
            sub_100149D8(4, off_10405C7C[0], 965, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 970, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v156, byte_10512A90, 0xBu);
          v156[11] = 0;
          if ( (int)strlen(byte_10512C90) >= 200 )
          {
            sub_100149D8(4, off_10405C7C[0], 978, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 983, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v168, byte_10512C90, 0xC7u);
          v168[199] = 0;
          if ( (int)strlen(byte_10512E90) >= 12 )
          {
            sub_100149D8(4, off_10405C7C[0], 992, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 997, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          strncpy(v157, byte_10512E90, 0xBu);
          v157[11] = 0;
          if ( (int)strlen(byte_10513090) >= 61 )
          {
            sub_100149D8(4, off_10405C7C[0], 1006, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 1011, (const char *)0x26);
              goto LABEL_36;
            }
            goto LABEL_38;
          }
          sub_100029F6(v166, byte_10513090, 61);
          if ( (int)strlen(byte_10513290) >= 256 )
          {
            sub_100149D8(4, off_10405C7C[0], 1019, (const char *)0xA);
            v19 = sub_10023853("###", 3);
            Blocka = v19;
            if ( v19 == nullptr )
            {
              sub_100149D8(4, off_10405C7C[0], 1024, (const char *)0x26);
              goto LABEL_36;
            }
LABEL_38:
            if ( v8 == 1 )
              v20 = (const char *)sub_1007E2CB(v19);
            else
              v20 = (const char *)sub_10023AF3((int)v19);
            v21 = (char *)v20;
            sub_100029F6(Destination, v20, 7500);
            free(Blocka);
            free(v21);
            free(v109);
            free(v108);
            goto LABEL_538;
          }
          strncpy(v165, byte_10513290, 0xFFu);
          v165[255] = 0;
          if ( sub_1002334D("$$$", 2, v143, (char)v167) == 0 )
          {
            strncpy(v121, v124, 0xBu);
            v121[11] = 0;
            strncpy(v143, v167, 0x4Cu);
            v143[76] = 0;
            strncpy(v124, v161, 0xBu);
            v125 = 0;
          }
          v22 = sub_10042C79(v143, v124, 1, (int)&v114);
          if ( (v22 == 1 || v22 == -2) && sub_1003D984(v114) == 2 )
            sub_10079141(v114);
          free(Str);
          v120 = sub_100662E7(v109);
          sub_100149D8(2, off_10405C7C[0], 1064, "request type: %d ", v120);
          switch ( v120 )
          {
            case 13:
            case 79:
              v24 = v109;
              v25 = v108;
              v26 = sub_1007293E((int)a1, (int)v109, v108, Destination, (int)v143);
              goto LABEL_521;
            case 60:
              v23 = sub_10071597((int)a1, (int)v109, v108, Destination, v143, v124, v121, 0, 0);
              *a6 = 0;
              free(v109);
              free(v108);
              return v23;
            case 92:
              v24 = v109;
              v25 = v108;
              v26 = sub_10070D33((int)a1, (int)v109, v108, Destination, (int)v143, (int)v124, v121);
LABEL_521:
              v23 = v26;
              *a6 = 0;
              free(v24);
              free(v25);
              return v23;
            case 61:
              v27 = sub_1007DC58((int)a1, (int)v109, v108, Destination, v143, v124, v121);
LABEL_178:
              v7 = v27;
              goto LABEL_519;
            default:
              break;
          }
          dword_10510738 = unknown_libname_126(v121);
          switch ( v120 )
          {
            case 12:
              v28 = sub_1007E259(v108);
              if ( v28 == 0 )
                sub_100219B7();
              sprintf_s(Buffer, 0xBu, "%d", v28);
              Buffer[11] = 0;
              v29 = sub_10023853("###", 1);
              v30 = v29;
              if ( v29 != nullptr )
              {
                strncpy(Destination, v29, 0x1D4Bu);
                Destination[7499] = 0;
                free(v30);
                v31 = (char *)sub_10023AF3((int)Destination);
                strncpy(Destination, v31, 0x1D4Bu);
                Destination[7499] = 0;
                free(v31);
                *a6 = 1;
                *a4 = a1;
                if ( v28 == 0 )
                  *a6 = 2;
                goto LABEL_519;
              }
              sub_100149D8(4, off_10405C7C[0], 1253, (const char *)0x26);
              *a6 = 1;
              *a4 = a1;
              goto LABEL_90;
            case 11:
              if ( sub_1007E06C(v108, Str1, 0xAu, (int)&v132) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1293;
LABEL_97:
                  sub_100149D8(4, off_10405C7C[0], v98, (const char *)0x26);
LABEL_90:
                  v7 = -7001;
LABEL_519:
                  free(v109);
                  free(v108);
                  return v7;
                }
                goto LABEL_98;
              }
              if ( sub_1007E1FE(Str1) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1303;
                  goto LABEL_97;
                }
                goto LABEL_98;
              }
              if ( sub_1007DFCD(v108, (int)v127, (int)&v132, Str1) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1320;
                  goto LABEL_97;
                }
                goto LABEL_98;
              }
              if ( sub_1007DFCD(v108, (int)v128, (int)&v132, Str1) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1332;
                  goto LABEL_97;
                }
                goto LABEL_98;
              }
              *(_DWORD *)v133 = v128[0];
              *(_DWORD *)&v133[4] = 0;
              if ( strcmp(Str1, "2") < 0 )
              {
                sub_100029F6(v179, "reserved", 1599);
              }
              else if ( sub_1007E06C(v108, v179, 0x63Fu, (int)&v132) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1344;
                  goto LABEL_97;
                }
                goto LABEL_98;
              }
              memset(v181, 0, sizeof(v181));
              strncpy(v181, &v108[v132], 0x1D4Bu);
              if ( sub_1007BD57(
                     a1,
                     *(int *)v127,
                     *(int *)v133,
                     *(int *)&v133[4],
                     v181,
                     v165,
                     v121,
                     (int)v179,
                     v108,
                     0x1D4Cu,
                     Str1) != 0 )
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1380;
                  goto LABEL_97;
                }
              }
              else
              {
                v32 = sub_10023853("###", 3);
                if ( v32 == nullptr )
                {
                  v98 = 1371;
                  goto LABEL_97;
                }
              }
LABEL_98:
              if ( v8 == 1 )
                v33 = (const char *)sub_1007E2CB(v32);
              else
                v33 = (const char *)sub_10023AF3((int)v32);
              v34 = (char *)v33;
              sub_100029F6(Destination, v33, 7500);
              free(v32);
LABEL_102:
              free(v34);
              goto LABEL_519;
            case 35:
              v35 = sub_1007D84A((int)a1, (int)v109, (int)v108, Destination, v143, v124, v121);
LABEL_124:
              *a6 = 0;
              break;
            case 5:
            case 80:
              v35 = sub_10079276((int)a1, (int)v109, v108, Destination, v143, v124, -1, v121);
              break;
            case 65:
            case 81:
              v35 = sub_100789C5((int)a1, (int)v109, v108, Destination, v143, v124, v121);
              break;
            default:
              switch ( v120 )
              {
                case 67:
                  v35 = sub_10077281((int)a1, v108, Destination, v121);
                  goto LABEL_124;
                case 89:
                  v35 = sub_1007A259((int)a1, v108, Destination);
                  goto LABEL_124;
                case 46:
                  if ( sub_100285CE((int)a1, (int)v109, v108, Destination, v143, v124, v121) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 1934;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 1925;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 39:
                  Blockf = 0;
                  break;
                case 40:
                  Blockf = 1;
                  break;
                case 50:
                  if ( sub_1002A5BF(-1, v143, v124, (int)v108, (int)v165, Destination, 2, v121) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2026;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2015;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 94:
                  if ( sub_100290FF(v143, v124, (int)v108, (int)v165, Destination, (int)v121) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2061;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2050;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 48:
                  if ( sub_10028507(-1, v143, v124, (int)v108, (int)v165, Destination) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2097;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2086;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 43:
                  if ( sub_1002A2CE(-1, v143, v124, (int)v108, (int)v165, Destination, v121) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2134;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2123;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 44:
                  if ( sub_1002942F(-1, v143, v124, (int)v108, (int)v165, Destination, v121) != 0 )
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2174;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v36 = sub_10023853("###", 4);
                    Blockb = v36;
                    if ( v36 == nullptr )
                    {
                      v98 = 2163;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_137;
                case 6:
                  v27 = sub_10072360((int)a1, (int)v109, v108, Destination, (int)v143);
LABEL_177:
                  *a6 = 0;
                  goto LABEL_178;
                case 7:
                  v27 = sub_10071E0F((int)a1, (int)v109, v108, Destination, v143, v124, 0, v121);
                  goto LABEL_177;
                case 70:
                  v27 = sub_10077F71((int)a1, (int)v109, (int)v108, Destination);
                  goto LABEL_178;
                case 88:
                  if ( sub_10066C75((int)v143, (int)v121, (int)v108, Destination) != 0 )
                  {
                    v32 = sub_10023853("###", 2);
                    if ( v32 == nullptr )
                    {
                      v98 = 2636;
                      goto LABEL_97;
                    }
                  }
                  else
                  {
                    v32 = sub_10023853("###", 2);
                    if ( v32 == nullptr )
                    {
                      v98 = 2629;
                      goto LABEL_97;
                    }
                  }
                  goto LABEL_98;
                default:
                  v38 = (char *)sub_10042C79(v143, v124, 1, (int)&v114);
                  Str = v38;
                  if ( v38 != (char *)1 )
                  {
                    v39 = (const char *)sub_100671CD(v38);
                    sub_100149D8(4, off_10405C7C[0], 2643, v39);
                    v40 = (int)Str;
                    if ( Str == (char *)-3 )
                    {
                      if ( (unsigned int)v120 >= 2
                        && v120 != 21
                        && v120 != 82
                        && v120 != 36
                        && v120 != 37
                        && v120 != 85
                        && v120 != 56 )
                      {
                        goto LABEL_204;
                      }
                      v40 = -2;
                      Str = (char *)-2;
                    }
                    if ( v40 == -2 )
                    {
                      if ( sub_1001459A(v121, "6.3") < 0 || sub_1001459A(v121, "810") >= 0 )
                        v40 = (int)Str;
                      else
                        v40 = -1;
                      goto LABEL_208;
                    }
                    if ( v40 == -3 )
                    {
LABEL_204:
                      v41 = sub_1001459A(v121, "810");
                      v40 = (int)Str;
                      if ( v41 < 0 )
                        v40 = -1;
                    }
LABEL_208:
                    v118 = sub_10066BFE(v40, v121);
                    *a6 = 0;
                    if ( strncmp(v121, "LM", 2u) == 0 )
                    {
                      v36 = sub_10023853("###", 4);
                      Blockb = v36;
                      if ( v36 == nullptr )
                      {
                        v98 = 2682;
                        goto LABEL_97;
                      }
                    }
                    else if ( sub_1001459A(v121, "6.3") >= 0 )
                    {
                      v36 = sub_10023853("###", 4);
                      Blockb = v36;
                      if ( v36 == nullptr )
                      {
                        v98 = 2693;
                        goto LABEL_97;
                      }
                    }
                    else
                    {
                      v36 = sub_10023853("###", 2);
                      Blockb = v36;
                      if ( v36 == nullptr )
                      {
                        v98 = 2688;
                        goto LABEL_97;
                      }
                    }
                    goto LABEL_137;
                  }
                  sub_1007332A(v114, v156, v168, v157, v166, v155, 33, (int)&v146);
                  memset(v142, 0, sizeof(v142));
                  sprintf_s(v142, 0xBu, "%d", v146);
                  if ( v120 <= 47 )
                  {
                    if ( v120 == 47 )
                    {
                      if ( sub_100787F4(v114, v121, v143, v124, v108, Destination) == 0 )
                      {
                        *a6 = 8;
                        v44 = sub_10023853("###", 5);
                        v45 = v44;
                        if ( v44 != nullptr )
                        {
                          strncpy(Destination, v44, 0x1D4Bu);
                          Destination[7499] = 0;
                          free(v45);
                          goto LABEL_519;
                        }
                        goto LABEL_90;
                      }
                      v36 = sub_10023853("###", 4);
                      Blockb = v36;
                      if ( v36 == nullptr )
                      {
                        v98 = 2949;
                        goto LABEL_97;
                      }
                      goto LABEL_137;
                    }
                    if ( v120 <= 4 )
                    {
                      if ( v120 != 4 )
                      {
                        switch ( v120 )
                        {
                          case 0:
                            v43 = sub_100735C4(
                                    v114,
                                    v108,
                                    Src,
                                    v165,
                                    0,
                                    (int)&v147,
                                    (int)&v145,
                                    (int)v164,
                                    1,
                                    0,
                                    1,
                                    0,
                                    a1[32],
                                    a1);
                            if ( v43 != 0 )
                            {
                              if ( v43 == 1 )
                              {
                                v36 = sub_10023853("###", 3);
                                Blockb = v36;
                                if ( v36 == nullptr )
                                {
                                  v98 = 3003;
                                  goto LABEL_97;
                                }
                              }
                              else
                              {
                                v36 = sub_10023853("###", 3);
                                Blockb = v36;
                                if ( v36 == nullptr )
                                {
                                  v98 = 3012;
                                  goto LABEL_97;
                                }
                              }
                            }
                            else
                            {
                              v36 = sub_10023853("###", 5);
                              Blockb = v36;
                              if ( v36 == nullptr )
                              {
                                v98 = 2991;
                                goto LABEL_97;
                              }
                            }
                            break;
                          case 1:
                            v42 = sub_100735C4(
                                    v114,
                                    v108,
                                    Src,
                                    v165,
                                    1,
                                    (int)&v147,
                                    (int)&v145,
                                    (int)v164,
                                    1,
                                    0,
                                    1,
                                    0,
                                    a1[32],
                                    a1);
                            if ( v42 != 0 )
                            {
                              if ( v42 == 1 )
                              {
                                v36 = sub_10023853("###", 4);
                                Blockb = v36;
                                if ( v36 == nullptr )
                                {
                                  v98 = 3088;
                                  goto LABEL_97;
                                }
                              }
                              else
                              {
                                v36 = sub_10023853("###", 4);
                                Blockb = v36;
                                if ( v36 == nullptr )
                                {
                                  v98 = 3099;
                                  goto LABEL_97;
                                }
                              }
                            }
                            else if ( v147 == 2 )
                            {
                              sprintf_s(v159, 0xBu, "%d", v145);
                              v159[11] = 0;
                              v36 = sub_10023853("###", 8);
                              Blockb = v36;
                              if ( v36 == nullptr )
                              {
                                v98 = 3060;
                                goto LABEL_97;
                              }
                            }
                            else
                            {
                              v36 = sub_10023853("###", 6);
                              Blockb = v36;
                              if ( v36 == nullptr )
                              {
                                v98 = 3073;
                                goto LABEL_97;
                              }
                            }
                            break;
                          case 2:
LABEL_403:
                            if ( sub_1001459A(v121, "941") < 0 )
                            {
                              if ( sub_1001459A(v121, "920") < 0 )
                              {
                                if ( sub_1001459A(v121, "810") < 0 )
                                {
                                  v112 = (void *)sub_1002334D("!!!", 6, v108, (char)v148);
                                  sub_100029F6(v179, "reserved", 1599);
                                  v82 = (int)v112;
                                }
                                else
                                {
                                  v82 = sub_1002334D("!!!", 7, v108, (char)v148);
                                }
                                if ( v82 == 0 )
                                {
LABEL_407:
                                  if ( strcmp(v160, "0") != 0 )
                                  {
                                    sub_100735A3(v160);
                                    sub_100029F6(v160, "0", 64);
                                  }
                                  sub_1021FEA0(v148, (int)"%ld", (char)v127);
                                  sub_1021FEA0(v153, (int)"%I64d", (char)v133);
                                  sub_1021FEA0(v160, (int)"%ld", (char)v136);
                                  sub_1021FEA0(v149, (int)"%lu", (char)v134);
                                  sub_1021FEA0(v150, (int)"%lu", (char)v135);
                                  if ( sub_1003D161(v114) == 0 )
                                  {
                                    QueryPerformanceCounter(&PerformanceCount);
                                    v73 = (const char *)sub_10044228(v114);
                                    sub_1020DAB0(v154, "%s", v73);
                                    v74 = (const char *)sub_10043C5F(v114);
                                    sub_1020DAB0(v126, "%s", v74);
                                    v120 = sub_10042C6A(v114);
                                    v75 = sub_10024D05(v154, v126, v120);
                                    Str = (char *)v75;
                                    if ( v75 != 0 )
                                    {
                                      v76 = sub_10024BF6(*(_QWORD *)(v75 + 80), *(_QWORD *)(v75 + 88));
                                      if ( v76 != 0 )
                                      {
                                        v77 = v76 - 10002;
                                        if ( v77 == 0 )
                                        {
                                          v67 = sub_10023853("###", 3);
                                          v111 = v67;
                                          if ( v67 == nullptr )
                                          {
                                            v98 = 4024;
                                            goto LABEL_97;
                                          }
                                          goto LABEL_509;
                                        }
                                        if ( v77 == 3 )
                                        {
                                          sub_10001000(&v140);
                                          *(_QWORD *)v115 = 3600 * sub_100443E4(v114);
                                          v78 = sub_1003D3A5(v114);
                                          *(_QWORD *)v116 = v140 + 86400 * v78;
                                          sub_1020DAB0(v172, "%s", v154);
                                          sub_1020DAB0(v173, "%s", v126);
                                          v171 = v120;
                                          Sizea = dword_10510738;
                                          v79 = sub_10076E81(dword_10510738);
                                          sub_1002642D(&v169, v79, Sizea);
                                          if ( v176 == 2500 )
                                          {
                                            v80 = sub_100601A1(v170);
                                            v81 = sub_10064946(v80);
                                          }
                                          else
                                          {
                                            v81 = v176 - 1900;
                                          }
                                          v176 = v81;
                                          sub_1020DAB0(v139, "%d", v174);
                                          sub_1020DAB0(v137, "%d", v175 + 1);
                                          sub_1020DAB0(v138, "%d", v176);
                                          if ( v170 <= 15 || sub_1003E1D6(v177, v178) != 0 )
                                          {
                                            sub_10070BAD((int)v139, (int)v137, (int)v138, &Time);
                                          }
                                          else
                                          {
                                            memset(v129, 0, sizeof(v129));
                                            memset(v131, 0, sizeof(v131));
                                            sub_1002659A(&v169);
                                            sprintf_s(v131, 3u, "%lu", v177);
                                            sprintf_s(v129, 3u, "%d", v178);
                                            sub_10070C62((int)v129, (int)v131, (int)v139, (int)v137, (int)v138, &Time);
                                          }
                                          if ( *(__int64 *)v116 > Time )
                                            *(_QWORD *)v116 = Time;
                                          v83 = Str;
                                          *((_QWORD *)Str + 10) = *(_QWORD *)v115;
                                          *((_QWORD *)v83 + 11) = *(_QWORD *)v116;
                                          QueryPerformanceFrequency(&Frequency);
                                          v84 = Str;
                                          *((LARGE_INTEGER *)Str + 30) = PerformanceCount;
                                          *((_DWORD *)v84 + 56) = v140;
                                          *((_DWORD *)v84 + 57) = 0;
                                          sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116);
                                        }
                                        goto LABEL_434;
                                      }
                                      *(_QWORD *)v115 = *((_QWORD *)Str + 10);
                                      *(_QWORD *)v116 = *((_QWORD *)Str + 11);
                                      QueryPerformanceFrequency(&Frequency);
                                      v97 = PerformanceCount.QuadPart - *((_QWORD *)Str + 30);
                                      v119 = v97 / Frequency.QuadPart;
                                      if ( v119 >= 0 )
                                      {
                                        *(_QWORD *)v115 -= (int)(v97 / Frequency.QuadPart);
                                        sub_100149D8(2, off_10405C7C[0], 3921, "%I64d", *(_QWORD *)v115);
                                        v85 = Str;
                                        *((LARGE_INTEGER *)Str + 30) = PerformanceCount;
                                        if ( v115[1] < 0 )
                                          *(_QWORD *)v115 = 0;
                                        *((_QWORD *)v85 + 10) = *(_QWORD *)v115;
                                      }
                                      if ( *(__int64 *)v115 <= 0 )
                                      {
                                        sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116);
                                        v67 = sub_10023853("###", 3);
                                        v111 = v67;
                                        if ( v67 == nullptr )
                                        {
                                          v98 = 3953;
                                          goto LABEL_97;
                                        }
                                        goto LABEL_509;
                                      }
                                      v86 = sub_1003D9A5(v114);
                                      if ( v86 == 0xFFFFFFF )
                                      {
                                        if ( v119 > 60 )
                                        {
                                          sub_100149D8(
                                            2,
                                            off_10405C7C[0],
                                            3963,
                                            "lDiffTickCount > GRACE_MIN_UPDATE_TIME");
                                          if ( sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116) != 0 )
                                            v123 = 0;
                                        }
                                      }
                                      else if ( v119 > 80 * v86 / 100 )
                                      {
                                        sub_100149D8(2, off_10405C7C[0], 3986, "lDiffTickCount > lLifeTimeInSec");
                                        v87 = sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116);
                                        v88 = v123;
                                        if ( v87 != 0 )
                                          v88 = 0;
                                        v123 = v88;
                                      }
                                      if ( sub_10024BF6(*(__int64 *)v115, *(__int64 *)v116) == 10002 )
                                      {
                                        v67 = sub_10023853("###", 3);
                                        v111 = v67;
                                        if ( v67 == nullptr )
                                        {
                                          v98 = 4014;
                                          goto LABEL_97;
                                        }
                                        goto LABEL_509;
                                      }
                                      v89 = v123;
                                    }
                                    else
                                    {
                                      v89 = 0;
                                    }
                                    if ( v89 == 0 )
                                    {
                                      v67 = sub_10023853("###", 3);
                                      v111 = v67;
                                      if ( v67 == nullptr )
                                      {
                                        v98 = 4038;
                                        goto LABEL_97;
                                      }
                                      goto LABEL_509;
                                    }
                                  }
LABEL_434:
                                  Blocke = (void *)sub_1007A728(
                                                     v114,
                                                     v121,
                                                     *(int *)v127,
                                                     *(int *)v133,
                                                     *(int *)&v133[4],
                                                     v181,
                                                     *(int *)v136,
                                                     *(int *)v134,
                                                     *(int *)v135,
                                                     Src,
                                                     v165,
                                                     (int)v179,
                                                     1,
                                                     0,
                                                     v118,
                                                     a1[32],
                                                     a1,
                                                     v128[0],
                                                     v128[1]);
                                  sub_100735A3((void *)Default);
                                  if ( Blocke == nullptr )
                                  {
                                    if ( a3 == 6 )
                                    {
                                      sub_100029F6(Destination, Src, 7500);
                                      goto LABEL_437;
                                    }
                                    v67 = sub_10023853("###", 5);
                                    v111 = v67;
                                    if ( v67 == nullptr )
                                    {
                                      v98 = 4079;
                                      goto LABEL_97;
                                    }
                                    goto LABEL_509;
                                  }
                                  if ( Blocke != (void *)1 && Blocke != (void *)4 )
                                  {
                                    v67 = sub_10023853("###", 3);
                                    v111 = v67;
                                    if ( v67 == nullptr )
                                    {
                                      v98 = 4121;
                                      goto LABEL_97;
                                    }
                                    goto LABEL_509;
                                  }
                                  if ( a3 != 6 )
                                  {
                                    v67 = sub_10023853("###", 3);
                                    v111 = v67;
                                    if ( v67 == nullptr )
                                    {
                                      v98 = 4096;
                                      goto LABEL_97;
                                    }
                                    goto LABEL_509;
                                  }
                                  sub_100029F6(Destination, Src, 7500);
                                  free(v109);
                                  free(v108);
                                  v90 = (int)Blocke;
                                  return v90 + 10000;
                                }
                              }
                              else
                              {
                                memset(v144, 0, sizeof(v144));
                                if ( sub_1002334D("!!!", 8, v108, (char)v148) == 0 )
                                {
                                  v118 = unknown_libname_126(v144);
                                  goto LABEL_407;
                                }
                              }
                            }
                            else
                            {
                              memset(v144, 0, sizeof(v144));
                              if ( sub_1002334D("!!!", 9, v108, (char)v148) == 0 )
                              {
                                v118 = unknown_libname_126(v144);
                                if ( strlen(v152) != 0 )
                                {
                                  v128[0] = j_unknown_libname_40((int)v152);
                                  v128[1] = v72;
                                }
                                else
                                {
                                  *(_QWORD *)v128 = 0;
                                }
                                goto LABEL_407;
                              }
                            }
                            v67 = sub_10023853("###", 3);
                            v111 = v67;
                            if ( v67 == nullptr )
                            {
                              v98 = 3673;
                              goto LABEL_97;
                            }
                            goto LABEL_509;
                          case 3:
                            if ( sub_1007C909(v114, v108, Src, v165, 0, 18, a1[32], a1) != 0 )
                            {
                              v36 = sub_10023853("###", 3);
                              Blockb = v36;
                              if ( v36 == nullptr )
                              {
                                v98 = 4605;
                                goto LABEL_97;
                              }
                            }
                            else
                            {
                              v36 = sub_10023853("###", 3);
                              Blockb = v36;
                              if ( v36 == nullptr )
                              {
                                v98 = 4589;
                                goto LABEL_97;
                              }
                            }
                            break;
                          default:
                            goto LABEL_384;
                        }
LABEL_137:
                        if ( v8 == 1 )
                          v37 = (const char *)sub_1007E2CB(v36);
                        else
                          v37 = (const char *)sub_10023AF3((int)v36);
                        v34 = (char *)v37;
                        sub_100029F6(Destination, v37, 7500);
                        free(Blockb);
                        goto LABEL_102;
                      }
LABEL_386:
                      if ( sub_1003D161(v114) != 0 )
                        goto LABEL_395;
                      QueryPerformanceCounter(&PerformanceCount);
                      v68 = (const char *)sub_10044228(v114);
                      sub_1020DAB0(v154, "%s", v68);
                      v69 = (const char *)sub_10043C5F(v114);
                      sub_1020DAB0(v126, "%s", v69);
                      Blockd = (void *)sub_10042C6A(v114);
                      v70 = sub_10024D05(v154, v126, (int)Blockd);
                      v118 = v70;
                      if ( v70 != 0 )
                      {
                        if ( sub_10024BF6(*(_QWORD *)(v70 + 80), *(_QWORD *)(v70 + 88)) != 0 )
                          goto LABEL_395;
                        *(_QWORD *)v115 = *(_QWORD *)(v118 + 80);
                        *(_QWORD *)v116 = *(_QWORD *)(v118 + 88);
                        QueryPerformanceFrequency(&Frequency);
                        v96 = PerformanceCount.QuadPart - *(_QWORD *)(v118 + 240);
                        if ( (int)(v96 / Frequency.QuadPart) >= 0 )
                        {
                          *(_QWORD *)v115 -= (int)(v96 / Frequency.QuadPart);
                          if ( v115[1] < 0 )
                            *(_QWORD *)v115 = 0;
                          *(LARGE_INTEGER *)(v118 + 240) = PerformanceCount;
                        }
                        if ( sub_10025863(v154, v126, (int)Blockd, *(__int64 *)v115, *(__int64 *)v116) == 0 )
                        {
                          v71 = (_DWORD *)v118;
                          *(_DWORD *)(v118 + 80) = 0;
                          v71[21] = 0;
                          v71[22] = 0;
                          v71[23] = 0;
                          v71[60] = 0;
                          v71[61] = 0;
LABEL_395:
                          if ( sub_1007C909(v114, v108, Src, v165, 1, 18, a1[32], a1) != 0 )
                          {
                            v67 = sub_10023853("###", 4);
                            v111 = v67;
                            if ( v67 == nullptr )
                            {
                              v98 = 4772;
                              goto LABEL_97;
                            }
                          }
                          else
                          {
                            if ( a3 == 6 )
                            {
LABEL_437:
                              v7 = 10000;
                              goto LABEL_519;
                            }
                            v67 = sub_10023853("###", 4);
                            v111 = v67;
                            if ( v67 == nullptr )
                            {
                              v98 = 4754;
                              goto LABEL_97;
                            }
                          }
LABEL_509:
                          if ( v8 == 1 )
                            v91 = (const char *)sub_1007E2CB(v67);
                          else
                            v91 = (const char *)sub_10023AF3((int)v67);
                          v34 = (char *)v91;
                          sub_100029F6(Destination, v91, 7500);
                          free(v111);
                          goto LABEL_102;
                        }
                      }
                      v67 = sub_10023853("###", 4);
                      v111 = v67;
                      if ( v67 == nullptr )
                      {
                        v98 = 4719;
                        goto LABEL_97;
                      }
                      goto LABEL_509;
                    }
                    switch ( v120 )
                    {
                      case 9:
                        sub_100149D8(2, off_10405C7C[0], 5041, "Debug mode not yet supported");
                        *a6 = 4;
                        goto LABEL_519;
                      case 21:
LABEL_473:
                        v119 = sub_100760F8(v114, (int)v121, v108, v180, v165, a1[32], a1);
                        if ( sub_1003D161(v114) != 0 )
                        {
                          switch ( v119 )
                          {
                            case -1:
                              strncpy(v162, "qkey_follows", 0xC7u);
                              break;
                            case 0:
                              strncpy(v162, "key follows", 0xC7u);
                              v163 = 0;
                              sub_100029F6(Destination, v180, 7500);
                              sub_10002A3F(Destination, "NULL", 7500);
                              sub_10002A3F(Destination, "!!!", 7500);
LABEL_490:
                              if ( a3 != 6 || v119 > 1 )
                              {
                                v67 = sub_10023853("###", 4);
                                v111 = v67;
                                if ( v67 == nullptr )
                                {
                                  v98 = 3271;
                                  goto LABEL_97;
                                }
                                goto LABEL_509;
                              }
                              free(v109);
                              free(v108);
                              v90 = v119;
                              return v90 + 10000;
                            case 1:
                              strncpy(v162, "key not available", 0xC7u);
                              break;
                            default:
                              switch ( v119 )
                              {
                                case 3:
                                  strncpy(v162, "failed due to hook", 0xC7u);
                                  break;
                                case 4:
                                  strncpy(v162, "local req lockcrit error", 0xC7u);
                                  break;
                                case 5:
                                  strncpy(v162, "grace code length overflow error", 0xC7u);
                                  break;
                                default:
                                  strncpy(v162, "error", 0xC7u);
                                  break;
                              }
                              v163 = 0;
                              strncpy(Destination, v180, 0x1D4Bu);
                              Destination[7499] = 0;
                              *a6 = 0;
                              goto LABEL_490;
                          }
                        }
                        else
                        {
                          strncpy(v162, "grace license", 0xC7u);
                        }
                        v163 = 0;
                        strncpy(Destination, v180, 0x1D4Bu);
                        Destination[7499] = 0;
                        goto LABEL_490;
                      case 41:
                        if ( sub_1002A5BF(v114, v143, v124, (int)v108, (int)v165, Destination, 0, v121) != 0 )
                        {
                          v36 = sub_10023853("###", 4);
                          Blockb = v36;
                          if ( v36 == nullptr )
                          {
                            v98 = 3311;
                            goto LABEL_97;
                          }
                        }
                        else
                        {
                          v36 = sub_10023853("###", 4);
                          Blockb = v36;
                          if ( v36 == nullptr )
                          {
                            v98 = 3300;
                            goto LABEL_97;
                          }
                        }
                        goto LABEL_137;
                      case 42:
                        if ( sub_1003D161(v114) != 0 )
                        {
                          if ( sub_1002A9C5((int)Destination, v8, v114, v143, v124, (int)v108, (int)v165, Destination) == 0 )
                          {
                            v36 = sub_10023853("###", 4);
                            Blockb = v36;
                            if ( v36 == nullptr )
                            {
                              v98 = 3353;
                              goto LABEL_97;
                            }
                            goto LABEL_137;
                          }
                        }
                        else
                        {
                          strcpy(Destination, "not supported");
                        }
                        v36 = sub_10023853("###", 4);
                        Blockb = v36;
                        if ( v36 == nullptr )
                        {
                          v98 = 3365;
                          goto LABEL_97;
                        }
                        goto LABEL_137;
                      default:
                        goto LABEL_384;
                    }
                  }
                  switch ( v120 )
                  {
                    case '1':
                      if ( sub_10077AE5(v121, Destination) != 0 )
                      {
                        v32 = sub_10023853("###", 2);
                        if ( v32 == nullptr )
                        {
                          v98 = 2740;
                          goto LABEL_97;
                        }
                      }
                      else
                      {
                        v32 = sub_10023853("###", 3);
                        if ( v32 == nullptr )
                        {
                          v98 = 2733;
                          goto LABEL_97;
                        }
                      }
                      goto LABEL_98;
                    case '8':
                      if ( sub_1003D161(v114) != 0 )
                      {
                        v32 = sub_10023853("###", 2);
                        if ( v32 == nullptr )
                        {
                          v98 = 4786;
                          goto LABEL_97;
                        }
                        goto LABEL_98;
                      }
                      v46 = (const char *)sub_10044228(v114);
                      sub_1020DAB0(v154, "%s", v46);
                      v47 = (const char *)sub_10043C5F(v114);
                      sub_1020DAB0(v126, "%s", v47);
                      v118 = sub_10042C6A(v114);
                      if ( sub_100252B0(v154, v126, v118, v115, v116) != 0 )
                        strcpy(v162, "error");
                      v48 = sub_10024BF6(*(__int64 *)v115, *(__int64 *)v116);
                      v49 = v48;
                      v119 = v48;
                      switch ( v48 )
                      {
                        case 10002:
                          strcpy(v162, "grace expired");
                          break;
                        case 10003:
                          strcpy(v162, "grace invalid state");
                          goto LABEL_295;
                        case 10004:
                          strcpy(v162, "grace hours exhausted");
                          goto LABEL_295;
                        default:
                          break;
                      }
                      if ( v49 != 10002 && v49 != 10003 && v49 != 10004 )
                      {
                        v50 = sub_100760F8(v114, (int)v121, v108, v180, v165, a1[32], a1);
                        if ( v50 != 0 )
                        {
                          if ( v50 == 1 )
                          {
                            strcpy(v162, "key not available");
                          }
                          else if ( v50 == 3 )
                          {
                            strcpy(v162, "failed due to hook");
                          }
                          else
                          {
                            strcpy(v162, "error");
                          }
                          strcpy(Destination, v180);
                        }
                        else
                        {
                          sub_10001000(&v140);
                          QueryPerformanceCounter(&PerformanceCount);
                          if ( v119 != 0 )
                          {
                            if ( v119 != 10005 )
                              goto LABEL_305;
                            *(_QWORD *)v115 = 3600 * sub_100443E4(v114);
                            v51 = sub_1003D3A5(v114);
                            *(_QWORD *)v116 = v140 + 86400 * v51;
                            sub_1020DAB0(v172, "%s", v154);
                            sub_1020DAB0(v173, "%s", v126);
                            v171 = v118;
                            Size = dword_10510738;
                            v52 = sub_10076E81(dword_10510738);
                            if ( sub_1002642D(&v169, v52, Size) != 0 )
                            {
LABEL_305:
                              strcpy(v162, "error");
                            }
                            else
                            {
                              if ( v176 == 2500 )
                              {
                                v53 = sub_100601A1(v170);
                                v54 = sub_10064946(v53);
                              }
                              else
                              {
                                v54 = v176 - 1900;
                              }
                              v176 = v54;
                              sub_1020DAB0(v139, "%d", v174);
                              sub_1020DAB0(v137, "%d", v175 + 1);
                              sub_1020DAB0(v138, "%d", v176);
                              if ( v170 <= 15 || sub_1003E1D6(v177, v178) != 0 )
                              {
                                sub_10070BAD((int)v139, (int)v137, (int)v138, &Time);
                              }
                              else
                              {
                                memset(v129, 0, sizeof(v129));
                                memset(v131, 0, sizeof(v131));
                                sub_1002659A(&v169);
                                sprintf_s(v131, 3u, "%d", v177);
                                sprintf_s(v129, 3u, "%d", v178);
                                sub_10070C62((int)v129, (int)v131, (int)v139, (int)v137, (int)v138, &Time);
                              }
                              if ( *(__int64 *)v116 > Time )
                                *(_QWORD *)v116 = Time;
                              v55 = (LARGE_INTEGER *)sub_10024D05(v154, v126, v118);
                              v55[10] = *(LARGE_INTEGER *)v115;
                              v55[11] = *(LARGE_INTEGER *)v116;
                              QueryPerformanceFrequency(&Frequency);
                              v55[30] = PerformanceCount;
                              v55[28].LowPart = v140;
                              v55[28].HighPart = 0;
                              sub_10025863(v154, v126, v118, *(__int64 *)v115, *(__int64 *)v116);
                              strcpy(v162, "key follows");
                              v8 = (int)Block;
                            }
                          }
                          else
                          {
                            v56 = sub_10024D05(v154, v126, v118);
                            v119 = v56;
                            if ( v56 == 0 )
                            {
                              strcpy(v162, "error");
                              v56 = v119;
                            }
                            *(_QWORD *)(v56 + 80) = *(_QWORD *)v115;
                            *(_QWORD *)(v56 + 88) = *(_QWORD *)v116;
                            QueryPerformanceFrequency(&Frequency);
                            v57 = v119;
                            *(LARGE_INTEGER *)(v119 + 240) = PerformanceCount;
                            *(_DWORD *)(v57 + 224) = v140;
                            *(_DWORD *)(v57 + 228) = 0;
                            strcpy(v162, "key follows");
                          }
                          strcpy(Destination, v180);
                        }
                        v36 = sub_10023853("###", 4);
                        Blockb = v36;
                        if ( v36 == nullptr )
                        {
                          v98 = 5006;
                          goto LABEL_97;
                        }
                        goto LABEL_137;
                      }
LABEL_295:
                      v32 = sub_10023853("###", 2);
                      if ( v32 == nullptr )
                      {
                        v98 = 4829;
                        goto LABEL_97;
                      }
                      goto LABEL_98;
                    case 'D':
                      if ( sub_1007C30E(v114, v108, Destination) != 0 )
                      {
                        v36 = sub_10023853("###", 4);
                        Blockb = v36;
                        if ( v36 == nullptr )
                        {
                          v98 = 5036;
                          goto LABEL_97;
                        }
                      }
                      else
                      {
                        v36 = sub_10023853("###", 4);
                        Blockb = v36;
                        if ( v36 == nullptr )
                        {
                          v98 = 5026;
                          goto LABEL_97;
                        }
                      }
                      goto LABEL_137;
                    case 'G':
                      if ( sub_1007A439((int)v121, v108, Destination) != 0 )
                      {
                        v32 = sub_10023853("###", 2);
                        if ( v32 == nullptr )
                        {
                          v98 = 2787;
                          goto LABEL_97;
                        }
                      }
                      else
                      {
                        v32 = sub_10023853("###", 3);
                        if ( v32 == nullptr )
                        {
                          v98 = 2780;
                          goto LABEL_97;
                        }
                      }
                      goto LABEL_98;
                    case 'J':
                      if ( sub_1001459A(v121, "920") < 0 )
                      {
                        if ( sub_1002334D("!!!", 10, v108, (char)v148) == 0 )
                        {
                          Str = (char *)v128[1];
                          v58 = v128[0];
                          goto LABEL_343;
                        }
                      }
                      else
                      {
                        memset(v144, 0, sizeof(v144));
                        if ( sub_1002334D("!!!", 12, v108, (char)v148) == 0 )
                        {
                          v118 = unknown_libname_126(v144);
                          if ( strlen(v152) == 0 )
                          {
                            *(_QWORD *)v128 = 0;
                            Str = nullptr;
                            v119 = 0;
                            goto LABEL_344;
                          }
                          v58 = j_unknown_libname_40((int)v152);
                          Str = v59;
LABEL_343:
                          v119 = v58;
LABEL_344:
                          if ( strcmp(v160, "0") != 0 )
                          {
                            sub_100735A3(v160);
                            sub_100029F6(v160, "0", 64);
                          }
                          sub_1021FEA0(v148, (int)"%ld", (char)v127);
                          sub_1021FEA0(v153, (int)"%I64d", (char)v133);
                          sub_1021FEA0(v160, (int)"%ld", (char)v136);
                          sub_1021FEA0(v149, (int)"%lu", (char)v134);
                          sub_1021FEA0(v150, (int)"%lu", (char)v135);
                          if ( sub_1003D161(v114) != 0 )
                          {
LABEL_371:
                            v110 = (void *)sub_1007A728(
                                             v114,
                                             v121,
                                             *(int *)v127,
                                             *(int *)v133,
                                             *(int *)&v133[4],
                                             v181,
                                             *(int *)v136,
                                             *(int *)v134,
                                             *(int *)v135,
                                             Src,
                                             v165,
                                             (int)v179,
                                             1,
                                             1,
                                             v118,
                                             a1[32],
                                             a1,
                                             v119,
                                             (int)Str);
                            sub_100735A3((void *)Default);
                            if ( v110 == nullptr )
                            {
                              v32 = sub_10023853("###", 6);
                              if ( v32 == nullptr )
                              {
                                v98 = 4391;
                                goto LABEL_97;
                              }
                              goto LABEL_98;
                            }
                            if ( v110 == (void *)1 || v110 == (void *)4 )
                            {
                              v67 = sub_10023853("###", 4);
                              v111 = v67;
                              if ( v67 == nullptr )
                              {
                                v98 = 4401;
                                goto LABEL_97;
                              }
                            }
                            else
                            {
                              v67 = sub_10023853("###", 4);
                              v111 = v67;
                              if ( v67 == nullptr )
                              {
                                v98 = 4420;
                                goto LABEL_97;
                              }
                            }
                            goto LABEL_509;
                          }
                          QueryPerformanceCounter(&PerformanceCount);
                          v60 = (const char *)sub_10044228(v114);
                          sub_1020DAB0(v154, "%s", v60);
                          v61 = (const char *)sub_10043C5F(v114);
                          sub_1020DAB0(v126, "%s", v61);
                          v120 = sub_10042C6A(v114);
                          v62 = sub_10024D05(v154, v126, v120);
                          v63 = v62;
                          if ( v62 == 0 )
                          {
                            v65 = 0;
                            goto LABEL_368;
                          }
                          *(_QWORD *)v115 = *(_QWORD *)(v62 + 80);
                          *(_QWORD *)v116 = *(_QWORD *)(v62 + 88);
                          QueryPerformanceFrequency(&Frequency);
                          v95 = PerformanceCount.QuadPart - *(_QWORD *)(v63 + 240);
                          Blockc = v95 / Frequency.QuadPart;
                          if ( Blockc >= 0 )
                          {
                            *(_QWORD *)v115 -= (int)(v95 / Frequency.QuadPart);
                            *(LARGE_INTEGER *)(v63 + 240) = PerformanceCount;
                            if ( v115[1] < 0 )
                              *(_QWORD *)v115 = 0;
                            *(_QWORD *)(v63 + 80) = *(_QWORD *)v115;
                          }
                          if ( *(__int64 *)v115 <= 0 )
                          {
                            sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116);
                            v32 = sub_10023853("###", 3);
                            if ( v32 == nullptr )
                            {
                              v98 = 4284;
                              goto LABEL_97;
                            }
                            goto LABEL_98;
                          }
                          v64 = sub_1003D9A5(v114);
                          if ( v64 == 0xFFFFFFF )
                          {
                            if ( Blockc > 60 && sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116) != 0 )
                            {
                              v65 = 0;
                              goto LABEL_364;
                            }
                          }
                          else if ( Blockc > 80 * v64 / 100 )
                          {
                            v66 = sub_10025863(v154, v126, v120, *(__int64 *)v115, *(__int64 *)v116);
                            v65 = v123;
                            if ( v66 != 0 )
                              v65 = 0;
LABEL_364:
                            if ( sub_10024BF6(*(__int64 *)v115, *(__int64 *)v116) == 10002 )
                            {
                              v32 = sub_10023853("###", 3);
                              if ( v32 == nullptr )
                              {
                                v98 = 4343;
                                goto LABEL_97;
                              }
                              goto LABEL_98;
                            }
LABEL_368:
                            if ( v65 == 0 )
                            {
                              v32 = sub_10023853("###", 3);
                              if ( v32 == nullptr )
                              {
                                v98 = 4356;
                                goto LABEL_97;
                              }
                              goto LABEL_98;
                            }
                            goto LABEL_371;
                          }
                          v65 = v123;
                          goto LABEL_364;
                        }
                      }
                      v32 = sub_10023853("###", 3);
                      if ( v32 == nullptr )
                      {
                        v98 = 4180;
                        goto LABEL_97;
                      }
                      goto LABEL_98;
                    case 'M':
                      if ( strcmp("9.6.2.1501", "8.5.4") == -1 )
                      {
                        v32 = sub_10023853("###", 3);
                        if ( v32 == nullptr )
                        {
                          v98 = 2752;
                          goto LABEL_97;
                        }
                      }
                      else if ( sub_1007808E(v121, v108, Destination) != 0 )
                      {
                        v32 = sub_10023853("###", 2);
                        if ( v32 == nullptr )
                        {
                          v98 = 2768;
                          goto LABEL_97;
                        }
                      }
                      else
                      {
                        v32 = sub_10023853("###", 3);
                        if ( v32 == nullptr )
                        {
                          v98 = 2761;
                          goto LABEL_97;
                        }
                      }
                      goto LABEL_98;
                    case 'R':
                      goto LABEL_473;
                    case 'S':
                      goto LABEL_403;
                    case 'T':
                      goto LABEL_386;
                    default:
LABEL_384:
                      sub_100149D8(4, off_10405C7C[0], 5047, (const char *)1);
                      v67 = sub_10023853("###", 3);
                      v111 = v67;
                      if ( v67 == nullptr )
                      {
                        v98 = 5054;
                        goto LABEL_97;
                      }
                      goto LABEL_509;
                  }
              }
              sub_10042C79(v143, v124, 1, (int)&v114);
              if ( sub_10029BED((int)a1, (int)v109, v108, Destination, (int)v143, (int)v124, Blockf, v114) != 0 )
              {
                v67 = sub_10023853("###", 4);
                v111 = v67;
                if ( v67 == nullptr )
                {
                  v98 = 1985;
                  goto LABEL_97;
                }
              }
              else
              {
                v67 = sub_10023853("###", 4);
                v111 = v67;
                if ( v67 == nullptr )
                {
                  v98 = 1976;
                  goto LABEL_97;
                }
              }
              goto LABEL_509;
          }
          if ( v35 == -7001 )
            v7 = -7001;
          goto LABEL_519;
        }
        free(v15);
        v16 = v108;
        v109 = nullptr;
      }
      if ( v16 != nullptr )
      {
        free(v16);
        v108 = nullptr;
      }
      sub_100149D8(4, off_10405C7C[0], 817, (const char *)0x12);
      v92 = sub_10023853("###", 3);
      v113 = v92;
      if ( v92 == nullptr )
      {
        sub_100149D8(4, off_10405C7C[0], 822, (const char *)0x26);
        if ( v109 != nullptr )
          free(v109);
        if ( v108 != nullptr )
          free(v108);
        goto LABEL_37;
      }
      if ( v8 == 1 )
        v93 = (const char *)sub_1007E2CB(v92);
      else
        v93 = (const char *)sub_10023AF3((int)v92);
      v94 = (char *)v93;
      sub_100029F6(Destination, v93, 7500);
      free(v113);
      free(v94);
      if ( v109 != nullptr )
        free(v109);
      if ( v108 != nullptr )
        free(v108);
LABEL_538:
      v18 = 0;
      goto LABEL_539;
    }
    goto LABEL_540;
  }
  sub_100149D8(4, off_10405C7C[0], 747, (const char *)8);
LABEL_541:
  memset(Destination, 0, 0x1D4Cu);
  *a6 = 5;
  return -1;
}
