int __cdecl sub_10059165(
        int a1,
        char *Src,
        int a3,
        _BYTE *a4,
        size_t Size,
        _DWORD *a6,
        int a7,
        int a8,
        int a9,
        void *a10,
        int a11)
{
  void *v11; // ebp
  char *v13; // edi
  int v14; // ebx
  char *v15; // eax
  char *v16; // esi
  int v17; // eax
  int v18; // edi
  int v19; // esi
  int v20; // eax
  int v21; // eax
  char *v22; // esi
  char *v23; // edi
  char *v24; // eax
  int v25; // eax
  _DWORD *v26; // ecx
  int v27; // esi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  char *v32; // eax
  char *v33; // eax
  bool v34; // zf
  int v35; // eax
  int v36; // eax
  bool v37; // zf
  size_t v38; // eax
  int v39; // esi
  char *v40; // esi
  char *v41; // eax
  char *v42; // esi
  char *v43; // eax
  char *v44; // eax
  char *v45; // eax
  int v46; // eax
  char *v47; // eax
  int v48; // eax
  char *v49; // eax
  char *v50; // eax
  char *v51; // eax
  int v52; // esi
  int v53; // eax
  char *v54; // eax
  int v55; // eax
  char *v56; // eax
  char *v57; // eax
  int v58; // eax
  char *v59; // eax
  char *v60; // eax
  char *v61; // eax
  int v62; // eax
  int v63; // esi
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // esi
  char *v68; // eax
  char *v69; // eax
  int v70; // eax
  int v71; // eax
  char *v72; // eax
  char *v73; // eax
  char *v74; // eax
  char *v75; // esi
  int v76; // eax
  char *v77; // eax
  int v78; // eax
  char *v79; // eax
  char *v80; // eax
  char *v81; // esi
  char *v82; // eax
  char *v83; // esi
  char *v84; // eax
  char *v85; // eax
  char *v86; // esi
  char *v87; // eax
  char *v88; // eax
  char *v89; // eax
  char *v90; // eax
  char *v91; // eax
  char *v92; // eax
  int v93; // eax
  int v94; // eax
  char *v95; // eax
  int v96; // eax
  char *v97; // esi
  char *v98; // eax
  char *v99; // ecx
  int v100; // ecx
  char *v101; // eax
  char *v102; // eax
  char *v103; // eax
  _DWORD *v104; // ecx
  int i; // edx
  int v106; // eax
  char *j; // eax
  char *v108; // eax
  int v109; // eax
  int v110; // eax
  int v111; // esi
  int v112; // eax
  int v113; // edi
  int v114; // ebp
  int k; // esi
  int v116; // eax
  char *v117; // esi
  const char *v118; // eax
  char *v119; // esi
  int v120; // eax
  int v121; // eax
  char *v122; // edi
  int v123; // ebp
  int m; // esi
  char *v125; // esi
  int v126; // eax
  char *v127; // eax
  int v128; // eax
  int v129; // eax
  char *v130; // eax
  const char *v131; // eax
  char *v132; // eax
  const char *v133; // eax
  char *v134; // eax
  char *v135; // eax
  char *v136; // eax
  char *v137; // eax
  char *v138; // eax
  int v139; // eax
  char *v140; // ecx
  int v141; // edx
  char *v142; // eax
  int v143; // eax
  char *v144; // ecx
  int v145; // edx
  char *v146; // eax
  char *v147; // esi
  _BYTE *v148; // eax
  int v149; // esi
  char *v150; // edi
  int v151; // edx
  int v152; // eax
  int v153; // [esp-4h] [ebp-44B0h]
  int v154; // [esp-4h] [ebp-44B0h]
  int Str2; // [esp+0h] [ebp-44ACh]
  char *v156; // [esp+14h] [ebp-4498h]
  int v157; // [esp+18h] [ebp-4494h]
  char *v158; // [esp+1Ch] [ebp-4490h]
  char *v159; // [esp+1Ch] [ebp-4490h]
  char *v160; // [esp+1Ch] [ebp-4490h]
  char *v161; // [esp+1Ch] [ebp-4490h]
  char *v162; // [esp+1Ch] [ebp-4490h]
  char *v163; // [esp+1Ch] [ebp-4490h]
  int v164; // [esp+20h] [ebp-448Ch] BYREF
  int v165; // [esp+24h] [ebp-4488h]
  char *v166; // [esp+28h] [ebp-4484h]
  int Val; // [esp+2Ch] [ebp-4480h]
  char v168; // [esp+33h] [ebp-4479h]
  char v169[4]; // [esp+34h] [ebp-4478h] BYREF
  int v170; // [esp+38h] [ebp-4474h]
  void *Block; // [esp+3Ch] [ebp-4470h]
  char Buffer[11]; // [esp+40h] [ebp-446Ch] BYREF
  char v173; // [esp+4Bh] [ebp-4461h]
  int v174; // [esp+4Ch] [ebp-4460h]
  char v175[4]; // [esp+50h] [ebp-445Ch] BYREF
  int v176; // [esp+54h] [ebp-4458h]
  char v177[12]; // [esp+58h] [ebp-4454h] BYREF
  char v178[12]; // [esp+64h] [ebp-4448h] BYREF
  char v179[12]; // [esp+70h] [ebp-443Ch] BYREF
  char v180[200]; // [esp+7Ch] [ebp-4430h] BYREF
  char Str1[200]; // [esp+144h] [ebp-4368h] BYREF
  char v182[200]; // [esp+20Ch] [ebp-42A0h] BYREF
  int v183[25]; // [esp+2D4h] [ebp-41D8h] BYREF
  char Source[396]; // [esp+338h] [ebp-4174h] BYREF
  char v185[516]; // [esp+4C4h] [ebp-3FE8h] BYREF
  CHAR MultiByteStr[1040]; // [esp+6C8h] [ebp-3DE4h] BYREF
  char Str[6400]; // [esp+AD8h] [ebp-39D4h] BYREF
  char v188[2004]; // [esp+23D8h] [ebp-20D4h] BYREF
  char Destination[6400]; // [esp+2BACh] [ebp-1900h] BYREF

  v11 = nullptr;
  Block = nullptr;
  *(_DWORD *)v169 = 0;
  v166 = nullptr;
  if ( Src == nullptr )
    return 30;
  *a6 = 0;
  memset(v185, 0, 0x201u);
  v13 = (char *)sub_10014645(0x2AF8u);
  v156 = v13;
  if ( v13 == nullptr )
  {
    sub_100149D8(4, off_10405E08[0], 911, (const char *)0x1A);
    return 26;
  }
  sub_1001525F(Src);
  sub_100029F6(Str, Src, 6400);
  v14 = a1;
  *((_DWORD *)v13 + 1189) = sub_1005F776();
  sub_1005F25A(a1, v13);
  if ( a3 != 0 )
    *((_DWORD *)v13 + 35) = 0;
  else
    *((_DWORD *)v13 + 35) = 2 - (strstr(Str, "NiL") != nullptr);
  v15 = (char *)sub_10017D77(Str, nullptr, (const CHAR *)asc_102DD8D4, (const char **)&v164);
  v16 = v15;
  if ( v15 != nullptr )
  {
    if ( sub_10015312(v15) != 0 )
    {
      v17 = sub_10027874(a1);
      sub_1003063B(v17, (int)&off_10405B08, 16, 2, Str, v16);
      v18 = 16;
      goto LABEL_525;
    }
    v19 = unknown_libname_126(v16);
    v165 = v19;
    *((_DWORD *)v13 + 1189) = v19;
    v20 = sub_1005F776();
    v18 = v20;
    if ( v19 > v20 )
    {
      if ( v20 != 0 )
        goto LABEL_525;
      Str2 = 33;
      goto LABEL_14;
    }
    if ( a3 != 0 || a8 != 1 || v19 < 11 )
    {
      v22 = (char *)sub_10091045(32, &v164);
      if ( v22 != nullptr )
      {
        v23 = v156;
        if ( sub_1005F815(a1, v156) == 0 )
          goto LABEL_24;
        *(_DWORD *)v156 = 1;
        v24 = (char *)sub_10090240(a1, (int)v156, v22);
        v166 = v24;
        if ( v24 != nullptr )
        {
          v18 = (int)v24;
          goto LABEL_525;
        }
        v22 = (char *)sub_10091045(32, &v164);
        if ( v22 != nullptr )
        {
LABEL_24:
          if ( sub_10058DD8(a1, v22) != 0 )
          {
            if ( *((int *)v156 + 1189) >= 2 )
            {
              v25 = sub_1008BA07(v22);
              v18 = (int)v166;
              if ( v25 == 0 )
                v18 = 16;
              if ( strlen(v22) > 0x200 )
                v18 = 6;
              strncpy(v156 + 661, v22, 0x1FFu);
              v156[1172] = 0;
              if ( v18 != 0 )
                goto LABEL_525;
              v23 = v156;
            }
          }
          else
          {
            memset(v156 + 661, 0, 0x201u);
          }
          if ( sub_10019E3F(MultiByteStr, 1040) != 0 )
          {
            sub_10019D65(nullptr);
            sub_10019E3F(MultiByteStr, 1040);
          }
          v26 = (_DWORD *)a7;
          v27 = 0;
          if ( a7 != 0 )
          {
            v157 = 0;
          }
          else
          {
            v27 = 1;
            v157 = 1;
            if ( sub_10019575(&a7) != 0 || (v26 = (_DWORD *)a7, a7 == 0) )
            {
              v18 = 26;
              v28 = sub_10027874(a1);
              sub_1003063B(v28, (int)&off_10405B08, 26, 2);
              sub_10019B37((void **)&a7);
              goto LABEL_525;
            }
          }
          if ( sub_100195CD(v26, MultiByteStr, v23 + 148, v23 + 661) != 0 )
          {
            v29 = sub_10027874(a1);
            sub_1003063B(v29, (int)&off_10405B08, 19, 2, MultiByteStr);
            if ( v27 != 0 )
              sub_10019B37((void **)&a7);
            Str2 = 19;
LABEL_14:
            v18 = Str2;
            goto LABEL_525;
          }
          v18 = 18;
          v174 = 18;
          if ( a3 != 0 )
            goto LABEL_59;
          sub_100029F6(Str, Src, 6400);
          sub_100153A5(Str, **(_BYTE **)(a7 + 264));
          if ( a4 != nullptr )
          {
            memset(a4, 0, Size);
            sub_10002A3F(a4, Str, Size);
          }
          if ( strlen(Str) < 5 )
          {
            v30 = sub_10027874(a1);
            sub_1003063B(v30, (int)&off_10405B08, 17, 2, Src);
            if ( v27 != 0 )
              sub_10019B37((void **)&a7);
            Str2 = 17;
            goto LABEL_14;
          }
          if ( v165 < 0 )
          {
LABEL_64:
            v11 = nullptr;
            Block = nullptr;
            if ( v165 < 18 )
              v31 = sub_100909E8(a1, Str, a10);
            else
              v31 = sub_10090B6D(Src, Str, 6399, a11);
LABEL_67:
            v158 = (char *)v31;
            if ( v31 != 0 )
            {
              v153 = v31;
              v35 = sub_10027874(a1);
              sub_1003063B(v35, (int)&off_10405B08, v153, 2);
              if ( v165 <= 9 && v11 != nullptr )
                free(v11);
              if ( v27 != 0 )
                sub_10019B37((void **)&a7);
              v18 = (int)v158;
              goto LABEL_525;
            }
            goto LABEL_59;
          }
          if ( v165 > 9 )
          {
            if ( v165 == 10 )
            {
              v11 = nullptr;
              Block = nullptr;
              v31 = sub_10058E90(a1, Str);
              goto LABEL_67;
            }
            goto LABEL_64;
          }
          memset(Destination, 0, sizeof(Destination));
          strcpy(Destination, Str);
          if ( sub_10058FE3(a1, Str, (char **)v169, 7) != 0 )
          {
            memset(Str, 0, sizeof(Str));
            strcpy(Str, Destination);
            v31 = sub_10058FE3(a1, Str, (char **)v169, 3);
            v11 = *(void **)v169;
            Block = *(void **)v169;
            goto LABEL_67;
          }
          v11 = *(void **)v169;
          Block = *(void **)v169;
LABEL_59:
          v169[0] = **(_BYTE **)(a7 + 268);
          v168 = **(_BYTE **)(a7 + 272);
          v32 = (char *)sub_10091045(32, &v164);
          v33 = sub_100586BE(v32, (int *)a7);
          if ( sub_1008BA2B(a1, v156, v33) != 0 )
          {
            free(v11);
            v34 = v27 == 0;
LABEL_61:
            if ( !v34 )
              sub_10019B37((void **)&a7);
            Str2 = 23;
            goto LABEL_14;
          }
          v159 = (char *)sub_10091045(32, &v164);
          if ( v159 == nullptr )
            goto LABEL_75;
          if ( v165 > 10 && a3 != 0 && sub_10060108(a1, v156) != 0 )
          {
            sub_1008BDB8(a1, v156, v159);
            v159 = (char *)sub_10091045(32, &v164);
            if ( v159 == nullptr )
            {
LABEL_75:
              v36 = sub_10027874(a1);
              sub_1003063B(v36, (int)&off_10405B08, 18, 2);
              free(v11);
              v37 = v27 == 0;
              goto LABEL_523;
            }
            if ( sub_1006081A(a1, v156) != 0 )
            {
              sub_1008C95D(a1, v156, v159);
              v166 = (char *)sub_10091045(32, &v164);
              if ( v166 == nullptr )
                goto LABEL_75;
              v38 = strlen("NOLIMIT");
              if ( strncmp(v166, "NOLIMIT", v38) == 0 )
              {
                *((_DWORD *)v156 + 1196) = -1;
              }
              else
              {
                v39 = sub_1000FC02(10, *((_DWORD *)v156 + 1195));
                *((_DWORD *)v156 + 1196) = unknown_libname_126(v166) * v39;
              }
              v40 = (char *)sub_10091045(32, &v164);
              v159 = v40;
              if ( v40 == nullptr )
                goto LABEL_522;
LABEL_88:
              if ( sub_1006078B(a1, v156) == 0 )
              {
                v42 = v159;
LABEL_103:
                v43 = v156;
                goto LABEL_104;
              }
              v41 = sub_100586BE(v40, (int *)a7);
              if ( sub_1008DA62(a1, v156, v41) != 0 )
              {
LABEL_90:
                free(v11);
                v34 = v157 == 0;
                goto LABEL_61;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
              {
LABEL_522:
                v152 = sub_10027874(v14);
                sub_1003063B(v152, (int)&off_10405B08, v18, 2);
                free(v11);
                v37 = v157 == 0;
LABEL_523:
                if ( !v37 )
                  sub_10019B37((void **)&a7);
                goto LABEL_525;
              }
              v43 = v156;
              if ( *((_DWORD *)v156 + 1177) == 1 )
              {
                if ( sub_1008C5E5(a1, (int)v156, v42) != 0 )
                  goto LABEL_90;
                v42 = (char *)sub_10091045(32, &v164);
                v159 = v42;
                if ( v42 == nullptr )
                  goto LABEL_522;
                if ( sub_10060372(a1, v156) != 0 )
                {
                  if ( sub_1008D9AC(a1, (int)v156, v42) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                }
                if ( sub_10060372(a1, v156) != 0 )
                {
                  if ( sub_1008E625(a1, (int)v156, v42) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                }
                goto LABEL_103;
              }
LABEL_104:
              if ( sub_10060145(a1, v43) != 0
                || v165 > 10 && (sub_1005FA23(a1, v156) != 0 || sub_1005F95E(a1, v156) != 0) )
              {
                v45 = sub_100586BE(v42, (int *)a7);
                if ( sub_1008D33F(a1, v156, v45, a9) != 0 )
                  goto LABEL_90;
              }
              else if ( strncmp(v42, "NiL", 3u) != 0 )
              {
                goto LABEL_110;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
                goto LABEL_522;
LABEL_110:
              if ( sub_1005FDA2(a1, v156) != 0 )
              {
                v44 = sub_100586BE(v42, (int *)a7);
                if ( sub_1008F001(a1, v156, v44) != 0 )
                  goto LABEL_90;
              }
              else if ( strncmp(v42, "NiL", 3u) != 0 )
              {
                goto LABEL_117;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
                goto LABEL_522;
LABEL_117:
              if ( sub_1005F890(a1, v156) != 0 )
              {
                sub_10002B8C(v42);
                if ( strcmp(v42, "INFINITE_KEYS") == 0 )
                {
                  v46 = 2097150;
                  if ( *((int *)v156 + 1189) >= 20 )
                    v46 = -2;
                  *((_DWORD *)v156 + 426) = v46;
                }
                else
                {
                  v47 = (char *)sub_10091077(v42);
                  if ( sub_1008D5D8(a1, (int)v156, v47, 0) != 0 )
                    goto LABEL_90;
                }
              }
              else if ( strncmp(v42, "NiL", 3u) != 0 )
              {
                goto LABEL_127;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
                goto LABEL_522;
LABEL_127:
              if ( sub_1005FF80(a1, v156) != 0 )
              {
                sub_10002B8C(v42);
                if ( strcmp(v42, "INFINITE_KEYS") == 0 )
                {
                  v48 = 2097150;
                  if ( *((int *)v156 + 1189) >= 20 )
                    v48 = -2;
                  *((_DWORD *)v156 + 489) = v48;
                }
                else
                {
                  v49 = (char *)sub_10091077(v42);
                  if ( sub_1008CA16(a1, (int)v156, v49) != 0 )
                    goto LABEL_90;
                }
              }
              else if ( strncmp(v42, "NiL", 3u) != 0 )
              {
                goto LABEL_137;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
                goto LABEL_522;
LABEL_137:
              *((_DWORD *)v156 + 296) = sub_1005FB1C(*((_DWORD *)v156 + 1189));
              if ( sub_100600A4(a1, v156) != 0 )
              {
                sub_10002B8C(v42);
                if ( strcmp(v42, "NEVER") == 0 )
                {
                  if ( *(_DWORD *)v156 != 0 )
                    *((_DWORD *)v156 + 294) = 31;
                  *((_DWORD *)v156 + 296) = 2500;
                  *((_DWORD *)v156 + 295) = 11;
                }
                else
                {
                  if ( sub_1008CE20(a1, v156, v42) != 0 )
                    goto LABEL_145;
                  v50 = (char *)sub_10091045(32, &v164);
                  if ( v50 == nullptr )
                    goto LABEL_522;
                  if ( sub_1008ED38(a1, (int)v156, v50) != 0 )
                    goto LABEL_145;
                  v51 = (char *)sub_10091045(32, &v164);
                  if ( v51 == nullptr )
                    goto LABEL_522;
                  v52 = sub_1008DEA0(a1, (int)v156, v51);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                  if ( sub_1005FC50(a1, v156) != 0 && sub_10058B77(a1, v42) != 0 )
                  {
                    if ( sub_1008E237(a1, (int)v156, v42) != 0 )
                      goto LABEL_145;
                    v53 = sub_10091045(32, &v164);
                    if ( v53 == 0 )
                      goto LABEL_522;
                    v52 = sub_1008DB1B(a1, v156, v53);
                    if ( v52 != 0 )
                      goto LABEL_152;
                  }
                  else
                  {
                    v54 = v156;
                    if ( *((int *)v156 + 1189) < 16 )
                      goto LABEL_167;
                    *((_DWORD *)v156 + 1311) = -1;
                    *((_DWORD *)v156 + 1312) = -1;
                  }
                }
              }
              else if ( strncmp(v42, "NiL", 3u) != 0 )
              {
LABEL_166:
                v54 = v156;
LABEL_167:
                *((_DWORD *)v156 + 299) = sub_1005FB1C(*((_DWORD *)v54 + 1189));
                if ( sub_100601B6(a1, v156) != 0 )
                {
                  sub_10002B8C(v42);
                  if ( strcmp(v42, "NEVER") == 0 )
                  {
                    v55 = sub_1008B74B(a1, (int)v156, v42);
LABEL_170:
                    v52 = v55;
                    if ( v55 != 0 )
                      goto LABEL_152;
LABEL_171:
                    v42 = (char *)sub_10091045(32, &v164);
                    v159 = v42;
                    if ( v42 == nullptr )
                      goto LABEL_522;
                    goto LABEL_187;
                  }
                  v52 = sub_10090702(a1, v156, v42);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v56 = (char *)sub_10091045(32, &v164);
                  if ( v56 == nullptr )
                    goto LABEL_522;
                  v52 = sub_1008DBB3(a1, (int)v156, v56);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v57 = (char *)sub_10091045(32, &v164);
                  if ( v57 == nullptr )
                    goto LABEL_522;
                  v52 = sub_1008B74B(a1, (int)v156, v57);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                  if ( sub_1005FC50(a1, v156) == 0 || sub_10058B77(a1, v42) == 0 )
                  {
                    v59 = v156;
                    if ( *((int *)v156 + 1189) < 16 )
                      goto LABEL_188;
                    *((_DWORD *)v156 + 1313) = -1;
                    *((_DWORD *)v156 + 1314) = -1;
                    goto LABEL_171;
                  }
                  if ( sub_1008DD70(a1, (int)v156, v42) == 0 )
                  {
                    v58 = sub_10091045(32, &v164);
                    if ( v58 == 0 )
                      goto LABEL_522;
                    v55 = sub_1008C103(a1, v156, v58);
                    goto LABEL_170;
                  }
LABEL_145:
                  free(v11);
                  if ( v157 != 0 )
                    sub_10019B37((void **)&a7);
                  Str2 = 15;
                  goto LABEL_14;
                }
                if ( strncmp(v42, "NiL", 3u) == 0 )
                  goto LABEL_171;
LABEL_187:
                v59 = v156;
LABEL_188:
                if ( sub_1005F212(a1, v59) == 0 )
                {
                  if ( strncmp(v42, "NiL", 3u) != 0 )
                    goto LABEL_203;
                  goto LABEL_196;
                }
                v60 = strchr(v42, v168);
                if ( v60 != nullptr )
                {
                  *v60 = 0;
                  v160 = v60 + 1;
                  v61 = sub_100586BE(v42, (int *)a7);
                  v52 = sub_1008D458(a1, v156, v61);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  if ( *(_DWORD *)v156 != 0 )
                  {
                    v66 = sub_1005FAD1(v165);
                    v67 = sub_10064946(v66);
                    if ( unknown_libname_126(v160) == v67 )
                    {
                      v64 = sub_1005FAD1(v165);
                      goto LABEL_200;
                    }
                  }
                  else
                  {
                    v62 = sub_100607F0(v165);
                    v63 = sub_10064946(v62);
                    if ( unknown_libname_126(v160) == v63 )
                    {
                      v64 = sub_100607F0(v165);
LABEL_200:
                      *((_DWORD *)v156 + 612) = sub_10064946(v64);
                      goto LABEL_196;
                    }
                  }
                  v65 = sub_1008BB16(a1, (int)v156, v160);
                }
                else
                {
                  v68 = sub_100586BE(v42, (int *)a7);
                  v65 = sub_1008D458(a1, v156, v68);
                }
                v52 = v65;
                if ( v65 != 0 )
                  goto LABEL_152;
LABEL_196:
                v42 = (char *)sub_10091045(32, &v164);
                v159 = v42;
                if ( v42 == nullptr )
                  goto LABEL_522;
LABEL_203:
                if ( sub_1005FBF4(a1, v156) != 0 )
                {
                  v69 = sub_100586BE(v42, (int *)a7);
                  if ( sub_1008C52C(a1, v156, v69) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                }
                if ( sub_100606B5(a1, v156) != 0 )
                {
                  v70 = sub_10091077(v42);
                  if ( sub_1008DD17(a1, v156, v70) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                }
                if ( sub_10060712(a1, v156) != 0 )
                {
                  v71 = sub_10091077(v42);
                  if ( sub_1008E74C(a1, v156, v71) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                }
                if ( sub_1005FA4B(a1, v156) != 0 || (v72 = v156, *((_DWORD *)v156 + 34) == 2) )
                {
                  v73 = sub_100586BE(v42, (int *)a7);
                  if ( sub_1008D8F3(a1, v156, v73) != 0 )
                    goto LABEL_90;
                  v42 = (char *)sub_10091045(32, &v164);
                  v159 = v42;
                  if ( v42 == nullptr )
                    goto LABEL_522;
                  v72 = v156;
                  if ( *((_DWORD *)v156 + 1184) == 1 )
                  {
                    if ( sub_10060420(a1, v156) != 0 )
                    {
                      sub_10002B8C(v42);
                      if ( strcmp(v42, "NO_RESTRICT") == 0 )
                      {
                        *((_DWORD *)v156 + 1185) = 0;
                      }
                      else
                      {
                        v79 = (char *)sub_10091077(v42);
                        if ( sub_1008C19B(a1, (int)v156, v79) != 0 )
                          goto LABEL_90;
                      }
                      v42 = (char *)sub_10091045(32, &v164);
                      v159 = v42;
                      if ( v42 == nullptr )
                        goto LABEL_522;
                    }
                    v72 = v156;
                  }
                }
                if ( sub_1005F1D0(a1, v72) != 0 )
                {
                  v74 = sub_100586BE(v42, (int *)a7);
                  if ( sub_1008DE2F(a1, v156, v74) != 0 )
                    goto LABEL_90;
                  v75 = (char *)sub_10091045(32, &v164);
                  v159 = v75;
                  if ( v75 == nullptr )
                    goto LABEL_522;
                  if ( sub_1005F7F8(a1, v156) != 0 )
                  {
                    v76 = sub_10091077(v75);
                    if ( sub_1008B66C(a1, v156, v76) != 0 )
                      goto LABEL_90;
                    v77 = (char *)sub_10091045(32, &v164);
                    if ( v77 == nullptr )
                      goto LABEL_522;
                    v78 = sub_10091077(v77);
                    if ( sub_1008E0F5(a1, v156, v78) != 0 )
                      goto LABEL_90;
                    v75 = (char *)sub_10091045(32, &v164);
                    v159 = v75;
                    if ( v75 == nullptr )
                      goto LABEL_522;
                  }
                }
                else
                {
                  v75 = v159;
                }
                if ( sub_10060559(a1, v156) != 0 )
                {
                  v80 = sub_100586BE(v75, (int *)a7);
                  if ( sub_1008D0DD(a1, v156, v80) != 0 )
                    goto LABEL_90;
                  v81 = (char *)sub_10091045(32, &v164);
                  v159 = v81;
                  if ( v81 == nullptr )
                    goto LABEL_522;
                  if ( sub_1005FBD6(a1, v156) != 0 )
                  {
                    if ( sub_1008EA07(a1, (int)v156, v81) != 0 )
                      goto LABEL_90;
                    v81 = (char *)sub_10091045(32, &v164);
                    v159 = v81;
                    if ( v81 == nullptr )
                      goto LABEL_522;
                  }
                }
                else
                {
                  v81 = v159;
                }
                if ( sub_1005FD18(a1, v156) != 0 )
                {
                  v82 = sub_100586BE(v81, (int *)a7);
                  if ( sub_1008E6DB(a1, v156, v82) != 0 )
                    goto LABEL_90;
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
                  if ( sub_1006068A(a1, v156) != 0 )
                  {
                    Val = (int)sub_100586BE(v83, (int *)a7);
                    if ( strcmp((const char *)Val, "NOLIMIT") == 0 )
                      v84 = (char *)Val;
                    else
                      v84 = (char *)sub_10091077(v83);
                    if ( sub_1008CFEE(a1, (int)v156, v84) != 0 )
                      goto LABEL_90;
                    v85 = (char *)sub_10091045(32, &v164);
                    v86 = v85;
                    if ( v85 == nullptr )
                      goto LABEL_522;
                    Val = (int)sub_100586BE(v85, (int *)a7);
                    if ( strcmp((const char *)Val, "NOLIMIT") == 0 )
                      v87 = (char *)Val;
                    else
                      v87 = (char *)sub_10091077(v86);
                    if ( sub_1008E2F6(a1, (int)v156, v87) != 0 )
                      goto LABEL_90;
                    v83 = (char *)sub_10091045(32, &v164);
                    v159 = v83;
                    if ( v83 == nullptr )
                      goto LABEL_522;
                  }
                }
                else
                {
                  v83 = v159;
                }
                if ( sub_1005F815(a1, v156) != 0 )
                {
                  v88 = sub_100586BE(v83, (int *)a7);
                  v52 = sub_1008D50E(a1, v156, v88);
                  if ( v52 != 0 )
                    goto LABEL_152;
                }
                else if ( strncmp(v83, "NiL", 3u) != 0 )
                {
                  goto LABEL_263;
                }
                v83 = (char *)sub_10091045(32, &v164);
                v159 = v83;
                if ( v83 == nullptr )
                  goto LABEL_522;
LABEL_263:
                if ( sub_1005FA4B(a1, v156) != 0 )
                {
                  v89 = sub_100586BE(v83, (int *)a7);
                  if ( sub_1008BFEE(a1, v156, v89) != 0 )
                    goto LABEL_90;
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
                  goto LABEL_271;
                }
                v90 = v156;
                if ( *((_DWORD *)v156 + 2) == 2 || *((_DWORD *)v156 + 2) == 1 )
                {
                  if ( strcmp(*(const char **)(a7 + 132), "REDUNDANT") == 0 )
                    sub_1008BFEE(a1, v156, "1");
LABEL_271:
                  v90 = v156;
                }
                if ( sub_100600CD(a1, v90) != 0 )
                {
                  v91 = sub_100586BE(v83, (int *)a7);
                  if ( sub_1008B94E(a1, v156, v91) != 0 )
                    goto LABEL_90;
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
                }
                v34 = sub_100603E3(a1, v156) == 0;
                v92 = v156;
                if ( !v34 && *((_DWORD *)v156 + 1182) == 1 )
                {
                  v93 = sub_10091077(v83);
                  if ( sub_1008F0EE(a1, v156, v93) != 0 )
                    goto LABEL_90;
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
                  v92 = v156;
                }
                if ( sub_1005FD70(a1, v92) == 0 )
                {
                  if ( strncmp(v83, "NiL", 3u) != 0
                    || (v83 = (char *)sub_10091045(32, &v164), v159 = v83, v83 != nullptr) )
                  {
LABEL_319:
                    v99 = v156;
                    goto LABEL_320;
                  }
                  goto LABEL_522;
                }
                v94 = v169[0];
                v161 = nullptr;
                Val = v169[0];
                while ( 1 )
                {
                  v95 = strchr(v83, v94);
                  v166 = v95;
                  if ( v95 != nullptr )
                    *v95 = 0;
                  if ( sub_10058DD8(a1, v83) == 0 )
                    goto LABEL_308;
                  v52 = sub_1005B881((int)v156, v83, v177, v180);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  if ( *((int *)v156 + 1189) > 4 || v161 != nullptr )
                    break;
                  if ( sub_1000EA85(v180) != 0 )
                    sprintf_s(Buffer, 0xBu, "%X", 1);
                  else
                    sprintf_s(Buffer, 0xBu, "%X", 2);
                  v173 = 0;
                  v52 = sub_1008E84A(a1, (char)v156, Buffer, 0);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  sub_100029F6(v182, v180, 200);
                  if ( sub_100589CD(v180, *((_DWORD *)v156 + 5)) != 0 )
                  {
LABEL_310:
                    free(v11);
                    if ( v157 != 0 )
                      sub_10019B37((void **)&a7);
                    Str2 = 34;
                    goto LABEL_14;
                  }
                  v52 = sub_1008F1FE(a1, (int)v156, v180, 0);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  if ( *((_DWORD *)v156 + 5) == 1 )
                  {
                    sprintf_s(Buffer, 0xBu, "%X", 256);
                    v173 = 0;
                    v52 = sub_1008B3B7(a1, (char)v156, Buffer, 0);
                    if ( v52 != 0 )
                      goto LABEL_152;
                    if ( sub_100589CD(v182, *((_DWORD *)v156 + 16)) != 0 )
                      goto LABEL_310;
                    v96 = sub_1008BEA9(a1, (int)v156, v182, 0);
LABEL_307:
                    v52 = v96;
                    if ( v96 != 0 )
                      goto LABEL_152;
                  }
LABEL_308:
                  if ( v166 == nullptr )
                    goto LABEL_313;
                  ++v161;
                  v94 = Val;
                  v83 = v166 + 1;
                }
                v52 = sub_1008E84A(a1, (char)v156, v177, (int)v161);
                if ( v52 != 0 )
                  goto LABEL_152;
                v52 = sub_1008F1FE(a1, (int)v156, v180, (int)v161);
                if ( v52 != 0 )
                  goto LABEL_152;
                if ( v166 != nullptr )
                {
                  v97 = v166 + 1;
                  v98 = strchr(v166 + 1, Val);
                  v166 = v98;
                  if ( v98 != nullptr )
                    *v98 = 0;
                  if ( sub_10058DD8(a1, v97) == 0 )
                    goto LABEL_308;
                  v52 = sub_1005B881((int)v156, v97, v177, v180);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v52 = sub_1008B3B7(a1, (char)v156, v177, (int)v161);
                  if ( v52 != 0 )
                    goto LABEL_152;
                  v96 = sub_1008BEA9(a1, (int)v156, v180, (int)v161);
                  goto LABEL_307;
                }
LABEL_313:
                v83 = (char *)sub_10091045(32, &v164);
                v159 = v83;
                if ( v83 == nullptr )
                  goto LABEL_522;
                v99 = v156;
                if ( *((_DWORD *)v156 + 2) == 1 && v165 < 1 )
                {
                  *((_DWORD *)v156 + 395) = 1;
                  sub_100029F6(v156 + 1584, v156 + 1204, 17);
                  goto LABEL_319;
                }
LABEL_320:
                if ( sub_1005F937(a1, v99) == 0 )
                {
                  if ( strncmp(v83, "NiL", 3u) != 0 )
                    goto LABEL_355;
                  goto LABEL_352;
                }
                v162 = nullptr;
                if ( sub_10058DD8(a1, v83) == 0 )
                {
                  if ( *((_DWORD *)v156 + 395) == 0 )
                  {
                    *((_DWORD *)v156 + 395) = 1;
                    sub_100029F6(v156 + 1584, v156 + 1204, 17);
                  }
LABEL_352:
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
LABEL_355:
                  v104 = v156 + 1960;
                  for ( i = 7; i != 0; --i )
                  {
                    if ( *v104 >= 0x1FFFFEu && *((int *)v156 + 1189) <= 19 )
                      *v104 = 2097150;
                    ++v104;
                  }
                  if ( sub_1005F9EF(a1, v156) != 0 )
                  {
                    v163 = nullptr;
                    if ( sub_10058DD8(a1, v83) != 0 )
                    {
                      v106 = sub_1005FDB6(v165);
                      *((_DWORD *)v156 + 497) = sub_10064946(v106);
                      v170 = v169[0];
                      for ( j = strchr(v83, v169[0]); ; j = strchr((const char *)(Val + 1), v170) )
                      {
                        Val = (int)j;
                        if ( j == nullptr )
                          break;
                        *j = 0;
                        if ( sub_10058DD8(a1, v83) != 0 )
                        {
                          v52 = sub_1008E444(a1, (int)v156, (char)v83, (int)v163);
                          if ( v52 != 0 )
                            goto LABEL_152;
                        }
                        ++v163;
                        v83 = (char *)(Val + 1);
                      }
                      Val = sub_1008E444(a1, (int)v156, (char)v83, (int)v163);
                      if ( Val != 0 )
                      {
                        free(v11);
                        if ( v157 != 0 )
                          sub_10019B37((void **)&a7);
                        v18 = Val;
                        goto LABEL_525;
                      }
                      if ( sub_10058DD8(a1, v83) != 0 )
                      {
                        sub_1020DAB0(v83, "%d", v163 + 1);
                        v52 = sub_1008B574(a1, v156, v83);
                      }
                      else
                      {
                        v52 = Val;
                        *((_DWORD *)v156 + 497) = 0;
                      }
                      if ( v52 != 0 )
                        goto LABEL_152;
                    }
                  }
                  else if ( strncmp(v83, "NiL", 3u) != 0 )
                  {
                    goto LABEL_378;
                  }
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
LABEL_378:
                  if ( sub_1005F59A(a1, v156) != 0 )
                  {
                    v108 = sub_100586BE(v83, (int *)a7);
                    v52 = sub_1008CBDF(a1, v156, v108);
                    if ( v52 != 0 )
                      goto LABEL_152;
                  }
                  else if ( strncmp(v83, "NiL", 3u) != 0 )
                  {
                    goto LABEL_383;
                  }
                  v83 = (char *)sub_10091045(32, &v164);
                  v159 = v83;
                  if ( v83 == nullptr )
                    goto LABEL_522;
LABEL_383:
                  if ( sub_1005F7A4(a1, v156) != 0 )
                  {
                    if ( sub_10060122(a1, v156) != 0 )
                    {
                      v166 = (char *)sub_10091077(v83);
                      if ( sub_10015312(v166) != 0 )
                        goto LABEL_386;
                      v110 = unknown_libname_126(v166);
                      v34 = *(_DWORD *)v156 == 0;
                      v111 = v110;
                      v170 = v110;
                      if ( v34 )
                        v112 = sub_100603AF(v165);
                      else
                        v112 = sub_1005FAF9(v165);
                      Val = sub_10064946(v112);
                      if ( v111 != 0 )
                        *((_DWORD *)v156 + 615) = -1;
                      else
                        *((_DWORD *)v156 + 615) = 0;
                      v113 = v170;
                      v114 = Val;
                      for ( k = 0; k < 4; ++k )
                      {
                        if ( v113 >= sub_1005FDBA(v165, k)
                          && v113 <= v114 * sub_1005FDBA(v165, k)
                          && v113 % sub_1005FDBA(v165, k) == 0 )
                        {
                          *((_DWORD *)v156 + 615) = k;
                        }
                      }
                      v14 = a1;
                      v116 = sub_1008EEB1(a1, v156, v166);
                      v18 = v174;
                      v11 = Block;
                      v52 = v116;
                      if ( v116 != 0 )
                        goto LABEL_152;
                      if ( v165 > 0 )
                        *((_DWORD *)v156 + 616) *= 60;
                      goto LABEL_402;
                    }
                  }
                  else if ( strncmp(v83, "NiL", 3u) == 0 )
                  {
LABEL_402:
                    v117 = (char *)sub_10091045(32, &v164);
                    v159 = v117;
                    if ( v117 == nullptr )
                      goto LABEL_522;
LABEL_406:
                    if ( sub_1005F815(v14, v156) != 0 )
                    {
                      if ( sub_1005FDA2(v14, v156) != 0 )
                      {
                        v166 = nullptr;
                        memset(Str1, 0, sizeof(Str1));
                        v118 = (const char *)sub_10091077(v117);
                        sub_100029F6(Str1, v118, 200);
                        if ( sub_10015312(Str1) != 0 && strcmp(Str1, "INFINITE") != 0 )
                          goto LABEL_386;
                        if ( strcmp(Str1, "INFINITE") == 0 )
                        {
                          sub_100029F6(Str1, "NOLIMIT", 200);
                          v119 = v166;
                        }
                        else
                        {
                          v119 = (char *)unknown_libname_126(Str1);
                          v166 = v119;
                        }
                        if ( *(_DWORD *)v156 != 0 )
                          v120 = sub_100602F0(v165);
                        else
                          v120 = sub_1005F9D5(v165);
                        Val = sub_10064946(v120);
                        v121 = (int)v156;
                        *((_DWORD *)v156 + 613) = 0;
                        if ( v119 != nullptr )
                        {
                          v122 = v166;
                          v123 = Val;
                          for ( m = 0; m < 4; ++m )
                          {
                            if ( (int)v122 >= sub_1005FDBA(v165, m)
                              && (int)v122 <= v123 * sub_1005FDBA(v165, m)
                              && (int)v122 % sub_1005FDBA(v165, m) == 0 )
                            {
                              *((_DWORD *)v156 + 613) = m;
                            }
                          }
                          v18 = v174;
                          v14 = a1;
                          v11 = Block;
                          v121 = (int)v156;
                        }
                        v52 = sub_1008C6F3(v14, v121, Str1);
                        if ( v52 != 0 )
                          goto LABEL_152;
                        goto LABEL_425;
                      }
                    }
                    else if ( strncmp(v117, "NiL", 3u) == 0 )
                    {
LABEL_425:
                      v125 = (char *)sub_10091045(32, &v164);
                      if ( v125 == nullptr )
                        goto LABEL_522;
LABEL_429:
                      if ( sub_1005F18E(v14, v156) != 0 )
                      {
                        if ( sub_10058B77(v14, v125) != 0 && sub_10058DD8(v14, v125) != 0 )
                          sub_100029F6(Source, v125, 396);
                        else
                          sub_100029F6(Source, Default, 396);
                        v125 = (char *)sub_10091045(32, &v164);
                        if ( v125 == nullptr )
                          goto LABEL_522;
                      }
                      else
                      {
                        sub_100029F6(Source, Default, 396);
                      }
                      if ( sub_1005F243(v14, v156) != 0 )
                      {
                        if ( sub_10015312(v125) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 1333) = unknown_libname_126(v125);
                        v125 = (char *)sub_10091045(32, &v164);
                        if ( v125 == nullptr )
                          goto LABEL_522;
                      }
                      if ( sub_1005F706(v14, v156) != 0 )
                      {
                        if ( sub_10058DD8(v14, v125) != 0 && sub_10058B77(v14, v125) != 0 )
                          sub_100029F6(v188, v125, 2001);
                        else
                          sub_100029F6(v188, Default, 2001);
                        if ( *((int *)v156 + 1189) < 11 )
                          v126 = sub_1008FDF4(v14, (int)v156, v188);
                        else
                          v126 = sub_1008F850(v14, (int)v156, v188, Source);
                        v52 = v126;
                        if ( v126 != 0 )
                          goto LABEL_152;
                      }
                      else if ( strncmp(v125, "NiL", 3u) != 0 )
                      {
                        goto LABEL_452;
                      }
                      v125 = (char *)sub_10091045(32, &v164);
                      if ( v125 == nullptr )
                        goto LABEL_522;
LABEL_452:
                      if ( sub_1005FFD4(v14, v156) != 0 )
                      {
                        v170 = (int)sub_100586BE(v125, (int *)a7);
                        if ( sub_10015312((_BYTE *)v170) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 36) = unknown_libname_126(v170);
                        v127 = (char *)sub_10091045(32, &v164);
                      }
                      else
                      {
                        if ( strncmp(v125, "NiL", 3u) != 0 )
                          goto LABEL_456;
                        v127 = (char *)sub_10091045(32, &v164);
                      }
                      v125 = v127;
                      if ( v127 == nullptr )
                        goto LABEL_522;
LABEL_456:
                      if ( sub_1005F759(v14, v156) != 0 )
                      {
                        if ( sub_10058DD8(v14, v125) != 0 )
                        {
                          v128 = v165 >= 10
                               ? sub_10058DE9(v14, v125, (int)v156, v169[0])
                               : sub_10058A61(v14, v125, (int)v156, (char *)v11, v169[0]);
                          v52 = v128;
                          if ( v128 != 0 )
                          {
                            v154 = v128;
                            v129 = sub_10027874(v14);
                            sub_1003063B(v129, (int)&off_10405B08, v154, 2);
                            free(v11);
                            goto LABEL_153;
                          }
                        }
                      }
                      else if ( strncmp(v125, "NiL", 3u) != 0 )
                      {
                        goto LABEL_468;
                      }
                      v125 = (char *)sub_10091045(32, &v164);
                      if ( v125 == nullptr )
                        goto LABEL_522;
LABEL_468:
                      if ( sub_1008D830(v125) != 0 )
                        goto LABEL_522;
                      sub_1021FEA0(v125, (int)"%lx", (char)v175);
                      *((_DWORD *)v156 + 1188) = *(_DWORD *)v175;
                      if ( sub_10060843(v14, v156) != 0 )
                      {
                        v130 = (char *)sub_10091045(32, &v164);
                        v125 = v130;
                        if ( v130 == nullptr )
                          goto LABEL_522;
                        v170 = (int)sub_100586BE(v130, (int *)a7);
                        if ( sub_10015312((_BYTE *)v170) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 1309) = unknown_libname_126(v170);
                      }
                      if ( sub_1005F243(v14, v156) != 0 )
                      {
                        v131 = (const char *)sub_10091045(32, &v164);
                        v125 = (char *)v131;
                        if ( v131 == nullptr )
                          goto LABEL_522;
                        v34 = strcmp(v131, "Ni") == 0;
                        v132 = v156;
                        if ( !v34 )
                        {
                          strncpy(v156 + 5260, v125, 0x2Du);
                          v132 = v156;
                          v156[5305] = 0;
                        }
                      }
                      else
                      {
                        v132 = v156;
                      }
                      if ( sub_1005F243(v14, v132) != 0 )
                      {
                        v133 = (const char *)sub_10091045(32, &v164);
                        v125 = (char *)v133;
                        if ( v133 == nullptr )
                          goto LABEL_522;
                        v34 = strcmp(v133, "Ni") == 0;
                        v134 = v156;
                        if ( !v34 )
                        {
                          strncpy(v156 + 5316, v125, 8u);
                          v134 = v156;
                          v156[5324] = 0;
                        }
                      }
                      else
                      {
                        v134 = v156;
                      }
                      if ( sub_1005F243(v14, v134) != 0 )
                      {
                        v135 = (char *)sub_10091045(32, &v164);
                        v125 = v135;
                        if ( v135 == nullptr )
                          goto LABEL_522;
                        if ( sub_10015312(v135) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 1327) = unknown_libname_126(v125);
                      }
                      if ( sub_1005F243(v14, v156) != 0 )
                      {
                        v136 = (char *)sub_10091045(32, &v164);
                        v125 = v136;
                        if ( v136 == nullptr )
                          goto LABEL_522;
                        if ( sub_10015312(v136) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 1328) = unknown_libname_126(v125);
                      }
                      if ( sub_1005F243(v14, v156) != 0 )
                      {
                        v137 = (char *)sub_10091045(32, &v164);
                        v125 = v137;
                        if ( v137 == nullptr )
                          goto LABEL_522;
                        if ( sub_10015312(v137) != 0 )
                          goto LABEL_386;
                        *((_DWORD *)v156 + 1332) = unknown_libname_126(v125);
                      }
                      if ( sub_1005F140(v14, v156) != 0 )
                      {
                        v138 = (char *)sub_10091045(32, &v164);
                        v125 = v138;
                        if ( v138 == nullptr )
                          goto LABEL_522;
                        if ( sub_10015312(v138) != 0 )
                          goto LABEL_386;
                        v139 = j_unknown_libname_40((int)v125);
                        v140 = v156;
                        *((_DWORD *)v156 + 1590) = v139;
                        *((_DWORD *)v156 + 1591) = v141;
                      }
                      else
                      {
                        v140 = v156;
                      }
                      if ( sub_1005F140(v14, v140) != 0 )
                      {
                        v142 = (char *)sub_10091045(32, &v164);
                        v125 = v142;
                        if ( v142 == nullptr )
                          goto LABEL_522;
                        if ( sub_10015312(v142) != 0 )
                          goto LABEL_386;
                        v143 = j_unknown_libname_40((int)v125);
                        v144 = v156;
                        *((_DWORD *)v156 + 1592) = v143;
                        *((_DWORD *)v156 + 1593) = v145;
                      }
                      else
                      {
                        v144 = v156;
                      }
                      if ( sub_1005FB94(v14, v144) != 0 )
                      {
                        v146 = (char *)sub_10091045(32, &v164);
                        v147 = v146;
                        if ( v146 == nullptr )
                          goto LABEL_522;
                        if ( sub_10058DD8(v14, v146) != 0 && sub_10058B77(v14, v147) != 0 )
                          sub_100029F6(v185, v147, 513);
                        else
                          sub_100029F6(v185, Default, 513);
                        v52 = sub_1008F343(v14, (int)v156, v185);
                        if ( v52 != 0 )
                          goto LABEL_152;
                      }
                      else if ( strncmp(v125, "NiL", 3u) == 0 && sub_10091045(32, &v164) == 0 )
                      {
                        goto LABEL_522;
                      }
                      if ( sub_1005FB94(v14, v156) == 0 )
                      {
                        v150 = v156;
                        goto LABEL_520;
                      }
                      v148 = (_BYTE *)sub_10091045(32, &v164);
                      v149 = (int)v148;
                      if ( v148 == nullptr )
                        goto LABEL_522;
                      if ( sub_10015312(v148) == 0 )
                      {
                        v150 = v156;
                        *((_DWORD *)v156 + 2748) = j_unknown_libname_40(v149);
                        *((_DWORD *)v156 + 2749) = v151;
LABEL_520:
                        if ( sub_10091045(32, &v164) == 0 )
                        {
                          free(v11);
                          *a6 = v150;
                          if ( v157 != 0 )
                            sub_10019B37((void **)&a7);
                          return 0;
                        }
                        v18 = 25;
                        goto LABEL_522;
                      }
LABEL_386:
                      v52 = 16;
                      v109 = sub_10027874(v14);
                      sub_1003063B(v109, (int)&off_10405B08, 16, 2);
                      free(v11);
                      goto LABEL_153;
                    }
                    v125 = v159;
                    goto LABEL_429;
                  }
                  v117 = v159;
                  goto LABEL_406;
                }
                v100 = v169[0];
                *((_DWORD *)v156 + 395) = 7;
                v176 = v100;
                v166 = v156 + 108;
                while ( 1 )
                {
                  v101 = strchr(v83, v100);
                  Val = (int)v101;
                  if ( v101 != nullptr )
                    *v101 = 0;
                  if ( sub_10058DD8(a1, v83) != 0 )
                  {
                    if ( sub_100601E7(a1, v156) != 0 )
                    {
                      v102 = strchr(v83, v168);
                      if ( v102 != nullptr )
                      {
                        *v102 = 0;
                        v170 = sub_1008CC94(a1, (int)v156, v102 + 1, (int)v162);
                        if ( v170 != 0 )
                        {
                          free(v11);
                          if ( v157 != 0 )
                            sub_10019B37((void **)&a7);
                          v18 = v170;
                          goto LABEL_525;
                        }
                      }
                    }
                    else
                    {
                      v103 = strchr(v83, v168);
                      if ( v103 != nullptr )
                        *v103 = 0;
                    }
                    v52 = sub_1005B881((int)v156, v83, v179, v180);
                    if ( v52 != 0 )
                      goto LABEL_152;
                    if ( *((int *)v156 + 1189) > 4 )
                    {
                      v52 = sub_1008D196(a1, (char)v156, v179, (int)v162);
                      if ( v52 != 0 )
                        goto LABEL_152;
                    }
                    else
                    {
                      if ( sub_1000EA85(v180) != 0 )
                      {
                        if ( sub_100226A2("LS_USE_CUSTOM_HOSTID", v183, 100) != 0 )
                          sprintf_s(Buffer, 0xBu, "%X", 1);
                        else
                          sprintf_s(Buffer, 0xBu, "%X", 256);
                      }
                      else
                      {
                        sprintf_s(Buffer, 0xBu, "%X", 2);
                      }
                      v173 = 0;
                      v52 = sub_1008D196(a1, (char)v156, Buffer, (int)v162);
                      if ( v52 != 0 )
                        goto LABEL_152;
                      if ( sub_100589CD(v180, *(_DWORD *)v166) != 0 )
                        goto LABEL_310;
                    }
                    v52 = sub_1008C3CA(a1, (int)v156, v180, (int)v162);
                    if ( v52 != 0 )
                      goto LABEL_152;
                  }
                  if ( Val == 0 )
                    break;
                  ++v162;
                  v166 += 4;
                  v100 = v176;
                  v83 = (char *)(Val + 1);
                }
                sprintf_s(v178, 9u, "%d", v162 + 1);
                v178[9] = 0;
                v52 = sub_1008C86F(a1, v156, v178);
                if ( v52 == 0 )
                  goto LABEL_352;
LABEL_152:
                free(v11);
LABEL_153:
                if ( v157 != 0 )
                  sub_10019B37((void **)&a7);
                v18 = v52;
LABEL_525:
                free(v156);
                return v18;
              }
              v42 = (char *)sub_10091045(32, &v164);
              v159 = v42;
              if ( v42 == nullptr )
                goto LABEL_522;
              goto LABEL_166;
            }
          }
          v40 = v159;
          goto LABEL_88;
        }
      }
    }
  }
  v18 = 18;
  v21 = sub_10027874(a1);
  sub_1003063B(v21, (int)&off_10405B08, 18, 2);
  goto LABEL_525;
}
