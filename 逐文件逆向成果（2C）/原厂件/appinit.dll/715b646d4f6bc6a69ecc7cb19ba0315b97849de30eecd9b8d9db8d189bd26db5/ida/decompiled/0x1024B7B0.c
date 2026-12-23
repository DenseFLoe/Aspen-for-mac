_WORD *__cdecl sub_1024B7B0(_DWORD *a1, char a2, char a3, char a4, int a5)
{
  char v5; // al
  unsigned int v6; // edx
  const char *v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // esi
  int v10; // edi
  const wchar_t *v11; // ecx
  wchar_t *v12; // eax
  wchar_t *v13; // ecx
  wchar_t *v14; // edx
  __int16 v15; // ax
  __int16 *v16; // ecx
  unsigned int v17; // esi
  _WORD *v18; // edx
  __int16 v19; // ax
  __int16 *v20; // ecx
  _WORD *v21; // esi
  __int16 v22; // ax
  const wchar_t *v23; // edx
  wchar_t v24; // ax
  int v25; // ecx
  __int16 *v26; // ecx
  _WORD *v27; // esi
  __int16 v28; // ax
  __int16 v29; // ax
  const char *v30; // edi
  _WORD *v31; // esi
  _DWORD *v32; // eax
  unsigned int v33; // ecx
  int v34; // ebx
  LPCWCH v35; // ecx
  CHAR *v36; // eax
  const char *v37; // edi
  char *v38; // eax
  const char *v39; // esi
  unsigned int v40; // ecx
  size_t v41; // ecx
  void *v42; // eax
  unsigned __int16 *v43; // eax
  unsigned __int16 *v44; // edi
  WCHAR *v45; // esi
  unsigned int v46; // ecx
  WCHAR *v47; // edx
  WCHAR *v48; // esi
  __int16 v49; // ax
  _WORD *v50; // ecx
  unsigned __int16 *v51; // edx
  unsigned __int16 *v52; // esi
  __int16 v53; // ax
  unsigned int v54; // edx
  _WORD *v55; // edi
  __int16 v56; // ax
  _WORD *v57; // edi
  unsigned __int16 *v58; // esi
  char v59; // cl
  __int16 *v60; // edx
  __int16 *v61; // esi
  __int16 v62; // ax
  unsigned int v63; // edx
  _WORD *v64; // edi
  __int16 v65; // ax
  unsigned int v66; // ecx
  int v67; // esi
  __int16 *v68; // ecx
  _WORD *v69; // edx
  __int16 v70; // ax
  __int16 *v71; // ecx
  _WORD *v72; // edx
  __int16 v73; // ax
  _WORD *v74; // edi
  unsigned __int16 *v75; // ecx
  unsigned __int16 *v76; // eax
  unsigned __int16 *v77; // edx
  unsigned __int16 *v78; // eax
  unsigned __int16 *v79; // ecx
  unsigned __int16 *v80; // eax
  char *v81; // edx
  const void *v82; // esi
  __int16 v83; // ax
  _WORD *v84; // ebx
  unsigned int v85; // edx
  _WORD *v86; // edi
  __int16 v87; // ax
  _WORD *v88; // edi
  __int16 v89; // ax
  void *v90; // ebx
  void *v91; // ebx
  void *v92; // esi
  unsigned __int16 *v93; // ecx
  _WORD *v94; // edx
  __int16 v95; // ax
  int v96; // esi
  __int16 *v97; // ecx
  _WORD *v98; // edx
  __int16 v99; // ax
  __int16 *v100; // ecx
  _WORD *v101; // edx
  __int16 v102; // ax
  void *v103; // eax
  int v104; // edi
  unsigned __int16 *v105; // ecx
  unsigned __int16 *v106; // eax
  unsigned __int16 *v107; // eax
  __int16 *v108; // edx
  const void *v109; // esi
  __int16 v110; // ax
  _WORD *v111; // ebx
  unsigned int v112; // edx
  _WORD *v113; // edi
  __int16 v114; // ax
  void *v115; // esi
  _WORD *v116; // edi
  __int16 v117; // ax
  unsigned __int16 *v118; // ecx
  __int16 v119; // ax
  void *v120; // esi
  void *v121; // eax
  void *v122; // ebx
  LPCWCH v123; // edx
  __int16 v124; // ax
  int v125; // ecx
  int v126; // edi
  __int16 *v127; // ecx
  _WORD *v128; // edx
  __int16 v129; // ax
  __int16 *v130; // ecx
  _WORD *v131; // edx
  __int16 v132; // ax
  _WORD *v133; // esi
  unsigned __int16 *v134; // edx
  unsigned __int16 *v135; // ecx
  unsigned __int16 *v136; // eax
  unsigned __int16 *v137; // ecx
  unsigned __int16 *v138; // eax
  unsigned __int16 *v139; // eax
  char *v140; // edx
  __int16 v141; // ax
  _WORD *v142; // ebx
  unsigned int v143; // edx
  _WORD *v144; // edi
  __int16 v145; // ax
  _WORD *v146; // edi
  __int16 v147; // ax
  __int16 *v148; // ecx
  __int16 v149; // ax
  _WORD *v150; // ecx
  __int16 v151; // ax
  _DWORD v153[3]; // [esp+Ch] [ebp-3Ch]
  void *v154; // [esp+18h] [ebp-30h]
  void *v155; // [esp+1Ch] [ebp-2Ch]
  void *v156; // [esp+20h] [ebp-28h]
  size_t Size; // [esp+24h] [ebp-24h]
  void *v158; // [esp+28h] [ebp-20h]
  unsigned int v159; // [esp+2Ch] [ebp-1Ch]
  unsigned int v160; // [esp+30h] [ebp-18h]
  void *Src; // [esp+34h] [ebp-14h] BYREF
  _WORD *v162; // [esp+38h] [ebp-10h]
  void *Block; // [esp+3Ch] [ebp-Ch]
  unsigned __int16 *v164; // [esp+40h] [ebp-8h]
  const char *v165; // [esp+44h] [ebp-4h]

  if ( a1 == nullptr )
    return nullptr;
  if ( a1[1] == 0 )
    return nullptr;
  v153[0] = &unk_102DBE48;
  v153[1] = "vFoeliHdzdehA`hy3@";
  v153[2] = &unk_102DBE78;
  if ( a5 >= 3 )
    return nullptr;
  v156 = (void *)v153[a5];
  v6 = strlen((const char *)v156);
  if ( a3 != 0 )
  {
    if ( a4 == v5 )
      v7 = (const char *)&unk_102DBEE8;
    else
      v7 = "v+^`hra+!/,h/%9Zly~`ohLvl`w/39(z9!+Zimry`tchwDg}b+!/,h/%9HdzdeHb|inl97+>i+f";
  }
  else
  {
    v7 = (const char *)&unk_102DBF20;
    if ( a4 == 0 )
      v7 = "v+^`hra+!/,h/%9HdzdeHb|inl97+>i+f";
  }
  v165 = v7;
  v159 = strlen(v7);
  v8 = 0;
  do
  {
    v9 = strlen(v165) + v6;
    v10 = *(_DWORD *)(*a1 + 4 * v8);
    v11 = *(const wchar_t **)v10;
    if ( a2 != 0 )
    {
      if ( v11 != nullptr )
      {
        v12 = wcschr(v11, 0x40u);
        v13 = v12;
        if ( v12 != nullptr )
        {
          v14 = v12 + 1;
          do
            v15 = *v13++;
          while ( v15 != 0 );
          v9 += v13 - v14;
        }
      }
      v16 = *(__int16 **)(v10 + 8);
      v17 = v9 + 49;
      v6 = v17;
      if ( v16 != nullptr && a3 != 0 )
      {
        v18 = v16 + 1;
        do
          v19 = *v16++;
        while ( v19 != 0 );
        v6 = v17 + v16 - v18 + 1;
      }
      v20 = *(__int16 **)(v10 + 12);
      if ( v20 != nullptr && a4 != 0 )
      {
        v21 = v20 + 1;
        do
          v22 = *v20++;
        while ( v22 != 0 );
LABEL_41:
        v6 += v20 - v21 + 1;
      }
    }
    else
    {
      if ( v11 != nullptr )
      {
        v23 = v11 + 1;
        do
          v24 = *v11++;
        while ( v24 != 0 );
        v25 = v11 - v23 + 5;
      }
      else
      {
        v25 = 4;
      }
      v6 = v9 + v25;
      v26 = *(__int16 **)(v10 + 8);
      if ( v26 != nullptr && a3 != 0 )
      {
        v27 = v26 + 1;
        do
          v28 = *v26++;
        while ( v28 != 0 );
        v6 += v26 - v27 + 1;
      }
      v20 = *(__int16 **)(v10 + 12);
      if ( v20 != nullptr && a4 != 0 )
      {
        v21 = v20 + 1;
        do
          v29 = *v20++;
        while ( v29 != 0 );
        goto LABEL_41;
      }
    }
    ++v8;
  }
  while ( v8 < a1[1] );
  v30 = (const char *)v156;
  if ( v6 == 0 )
    return nullptr;
  v31 = malloc(2 * v6 + 8);
  v162 = v31;
  if ( v31 != nullptr )
  {
    *v31 = 0;
    sub_1023B370((int)v31, v30);
    v32 = a1;
    v33 = 0;
    v160 = 0;
    if ( a1[1] != 0 )
    {
      while ( 1 )
      {
        v34 = *(_DWORD *)(*v32 + 4 * v33);
        v35 = *(LPCWCH *)v34;
        if ( a2 == 0 )
        {
          if ( v35 != nullptr )
          {
            v123 = v35 + 1;
            do
              v124 = *v35++;
            while ( v124 != 0 );
            v125 = v35 - v123;
          }
          else
          {
LABEL_169:
            v125 = 0;
          }
          v126 = v125 + v159 + 3;
          if ( a3 != 0 )
          {
            v127 = *(__int16 **)(v34 + 8);
            if ( v127 != nullptr )
            {
              v128 = v127 + 1;
              do
                v129 = *v127++;
              while ( v129 != 0 );
              v126 += v127 - v128;
            }
            v130 = *(__int16 **)(v34 + 12);
            if ( v130 != nullptr )
            {
              v131 = v130 + 1;
              do
                v132 = *v130++;
              while ( v132 != 0 );
              v126 += v130 - v131;
            }
          }
          v133 = malloc(2 * v126);
          v154 = v133;
          if ( v133 != nullptr )
          {
            *v133 = 0;
            if ( a3 != 0 )
            {
              if ( a4 != 0 )
              {
                v134 = *(unsigned __int16 **)(v34 + 12);
                if ( v134 == nullptr )
                  v134 = word_103CAAF4;
                v135 = *(unsigned __int16 **)(v34 + 8);
                if ( v135 == nullptr )
                  v135 = word_103CAAF4;
                v136 = *(unsigned __int16 **)v34;
                if ( *(_DWORD *)v34 == 0 )
                  v136 = word_103CAAF4;
                sub_1023B310((int)v133, v126, v165, v136, v135, v134, *(_DWORD *)(v34 + 16));
                goto LABEL_203;
              }
              v137 = *(unsigned __int16 **)(v34 + 8);
              if ( v137 == nullptr )
                v137 = word_103CAAF4;
              v138 = *(unsigned __int16 **)v34;
              if ( *(_DWORD *)v34 == 0 )
                v138 = word_103CAAF4;
LABEL_193:
              sub_1023B310((int)v133, v126, v165, v138, v137, *(_DWORD *)(v34 + 16));
              goto LABEL_203;
            }
            if ( a4 != 0 )
            {
              v137 = *(unsigned __int16 **)(v34 + 12);
              if ( v137 == nullptr )
                v137 = word_103CAAF4;
              v138 = *(unsigned __int16 **)v34;
              if ( *(_DWORD *)v34 == 0 )
                v138 = word_103CAAF4;
              goto LABEL_193;
            }
            v139 = *(unsigned __int16 **)v34;
            if ( *(_DWORD *)v34 == 0 )
              v139 = word_103CAAF4;
            sub_1023B310((int)v133, v126, v165, v139, *(_DWORD *)(v34 + 16));
LABEL_203:
            v140 = (char *)v133;
            do
            {
              v141 = *(_WORD *)v140;
              v140 += 2;
            }
            while ( v141 != 0 );
            v142 = v162;
            v143 = v140 - (char *)v133;
            v144 = v162 - 1;
            do
            {
              v145 = v144[1];
              ++v144;
            }
            while ( v145 != 0 );
            qmemcpy(v144, v133, v143);
            v133 = v154;
          }
          else
          {
            v142 = v162;
          }
          if ( v160 < a1[1] - 1 )
          {
            v146 = v142 - 1;
            do
            {
              v147 = v146[1];
              ++v146;
            }
            while ( v147 != 0 );
            *(_DWORD *)v146 = 44;
          }
          if ( v133 != nullptr )
          {
            v148 = v133;
            do
              v149 = *v148++;
            while ( v149 != 0 );
            memset(v133, 0, 2 * (v148 - (v133 + 1)));
            free(v133);
          }
          goto LABEL_217;
        }
        if ( v35 == nullptr )
          goto LABEL_169;
        v36 = sub_1023A8D0(*(LPCWCH *)v34);
        v37 = v36;
        v156 = v36;
        if ( v36 != nullptr )
          break;
LABEL_217:
        v32 = a1;
        v33 = v160 + 1;
        v160 = v33;
        if ( v33 >= a1[1] )
        {
          v31 = v162;
          goto LABEL_219;
        }
      }
      v38 = strchr(v36, 64);
      Src = nullptr;
      v39 = v38;
      v40 = strlen(v37);
      if ( v39 != nullptr )
        v41 = sub_102537D0(v156, v40 - strlen(v39), &Src);
      else
        v41 = sub_102537D0(v37, v40, &Src);
      Size = v41;
      if ( Src == nullptr )
        goto LABEL_164;
      v42 = (void *)sub_10253BE0(Src, v41);
      v154 = v42;
      if ( v42 == nullptr )
        goto LABEL_160;
      v43 = sub_10239010((int)v42, strlen((const char *)v42) + 1);
      v44 = v43;
      v164 = v43;
      if ( v43 == nullptr )
        goto LABEL_159;
      if ( v39 != nullptr )
      {
        v45 = sub_1023A870(v39);
        v158 = v45;
        if ( v45 != nullptr )
        {
          v46 = wcslen(v44);
          v47 = v45;
          v48 = v45 + 1;
          do
            v49 = *v47++;
          while ( v49 != 0 );
          v50 = malloc(2 * (v47 - v48 + v46) + 2);
          Block = v50;
          if ( v50 != nullptr )
          {
            v51 = v44;
            *v50 = 0;
            v52 = v44;
            do
              v53 = *v51++;
            while ( v53 != 0 );
            v54 = (char *)v51 - (char *)v44;
            v55 = v50 - 1;
            do
            {
              v56 = v55[1];
              ++v55;
            }
            while ( v56 != 0 );
            qmemcpy(v55, v52, 4 * (v54 >> 2));
            v58 = &v52[2 * (v54 >> 2)];
            v57 = &v55[2 * (v54 >> 2)];
            v59 = v54;
            v60 = (__int16 *)v158;
            qmemcpy(v57, v58, v59 & 3);
            v61 = v60;
            do
              v62 = *v60++;
            while ( v62 != 0 );
            v63 = (char *)v60 - (char *)v61;
            v64 = (char *)Block - 2;
            do
            {
              v65 = v64[1];
              ++v64;
            }
            while ( v65 != 0 );
            qmemcpy(v64, v61, v63);
            v66 = wcslen((const unsigned __int16 *)Block);
          }
          else
          {
            v66 = 0;
          }
          v67 = v66 + v159 + 2;
          if ( a3 != 0 )
          {
            v68 = *(__int16 **)(v34 + 8);
            if ( v68 != nullptr )
            {
              v69 = v68 + 1;
              do
                v70 = *v68++;
              while ( v70 != 0 );
              v67 += v68 - v69;
            }
          }
          if ( a4 != 0 )
          {
            v71 = *(__int16 **)(v34 + 12);
            if ( v71 != nullptr )
            {
              v72 = v71 + 1;
              do
                v73 = *v71++;
              while ( v73 != 0 );
              v67 += v71 - v72;
            }
          }
          v74 = malloc(2 * v67);
          v155 = v74;
          if ( v74 != nullptr )
          {
            *v74 = 0;
            if ( a3 != 0 )
            {
              if ( a4 != 0 )
              {
                v75 = *(unsigned __int16 **)(v34 + 12);
                if ( v75 == nullptr )
                  v75 = word_103CAAF4;
                v76 = *(unsigned __int16 **)(v34 + 8);
                if ( v76 == nullptr )
                  v76 = word_103CAAF4;
                v77 = (unsigned __int16 *)Block;
                if ( Block == nullptr )
                  v77 = word_103CAAF4;
                sub_1023B310((int)v74, v67, v165, v77, v76, v75, *(_DWORD *)(v34 + 16));
                goto LABEL_104;
              }
              v78 = *(unsigned __int16 **)(v34 + 8);
              if ( v78 == nullptr )
                v78 = word_103CAAF4;
              v79 = (unsigned __int16 *)Block;
              if ( Block == nullptr )
                v79 = word_103CAAF4;
LABEL_94:
              sub_1023B310((int)v74, v67, v165, v79, v78, *(_DWORD *)(v34 + 16));
              goto LABEL_104;
            }
            if ( a4 != 0 )
            {
              v78 = *(unsigned __int16 **)(v34 + 12);
              if ( v78 == nullptr )
                v78 = word_103CAAF4;
              v79 = (unsigned __int16 *)Block;
              if ( Block == nullptr )
                v79 = word_103CAAF4;
              goto LABEL_94;
            }
            v80 = (unsigned __int16 *)Block;
            if ( Block == nullptr )
              v80 = word_103CAAF4;
            sub_1023B310((int)v74, v67, v165, v80, *(_DWORD *)(v34 + 16));
LABEL_104:
            v81 = (char *)v74;
            v82 = v74;
            do
            {
              v83 = *(_WORD *)v81;
              v81 += 2;
            }
            while ( v83 != 0 );
            v84 = v162;
            v85 = v81 - (char *)v74;
            v86 = v162 - 1;
            do
            {
              v87 = v86[1];
              ++v86;
            }
            while ( v87 != 0 );
            qmemcpy(v86, v82, v85);
          }
          else
          {
            v84 = v162;
          }
          if ( v160 < a1[1] - 1 )
          {
            v88 = v84 - 1;
            do
            {
              v89 = v88[1];
              ++v88;
            }
            while ( v89 != 0 );
            *(_DWORD *)v88 = 44;
          }
          v90 = Block;
          if ( Block != nullptr )
          {
            memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
            free(v90);
          }
          v91 = v158;
          memset(v158, 0, 2 * wcslen((const unsigned __int16 *)v158));
          free(v91);
          v92 = v155;
          if ( v155 != nullptr )
          {
            memset(v155, 0, 2 * wcslen((const unsigned __int16 *)v155));
            free(v92);
          }
LABEL_155:
          v44 = v164;
        }
        v118 = v44;
        do
          v119 = *v118++;
        while ( v119 != 0 );
        memset(v44, 0, 2 * (v118 - (v44 + 1)));
        free(v44);
LABEL_159:
        v120 = v154;
        memset(v154, 0, strlen((const char *)v154));
        free(v120);
LABEL_160:
        v121 = Src;
        if ( Src != nullptr )
        {
          if ( Size != 0 )
          {
            memset(Src, 0, Size);
            v121 = Src;
          }
          free(v121);
          Src = nullptr;
        }
LABEL_164:
        v122 = v156;
        memset(v156, 0, strlen((const char *)v156));
        free(v122);
        goto LABEL_217;
      }
      v93 = v43;
      v94 = v43 + 1;
      do
        v95 = *v93++;
      while ( v95 != 0 );
      v96 = v93 - v94 + v159 + 2;
      if ( a3 != 0 )
      {
        v97 = *(__int16 **)(v34 + 8);
        if ( v97 != nullptr )
        {
          v98 = v97 + 1;
          do
            v99 = *v97++;
          while ( v99 != 0 );
          v96 += v97 - v98;
        }
      }
      if ( a4 != 0 )
      {
        v100 = *(__int16 **)(v34 + 12);
        if ( v100 != nullptr )
        {
          v101 = v100 + 1;
          do
            v102 = *v100++;
          while ( v102 != 0 );
          v96 += v100 - v101;
        }
      }
      v103 = malloc(2 * v96);
      v104 = (int)v103;
      v155 = v103;
      if ( v103 != nullptr )
      {
        if ( a3 != 0 )
        {
          if ( a4 != 0 )
          {
            v105 = *(unsigned __int16 **)(v34 + 12);
            if ( v105 == nullptr )
              v105 = word_103CAAF4;
            v106 = *(unsigned __int16 **)(v34 + 8);
            if ( v106 == nullptr )
              v106 = word_103CAAF4;
            sub_1023B310(v104, v96, v165, v164, v106, v105, *(_DWORD *)(v34 + 16));
            goto LABEL_145;
          }
          v107 = *(unsigned __int16 **)(v34 + 8);
        }
        else
        {
          if ( a4 == 0 )
          {
            sub_1023B310((int)v103, v96, v165, v164, *(_DWORD *)(v34 + 16));
            goto LABEL_145;
          }
          v107 = *(unsigned __int16 **)(v34 + 12);
        }
        if ( v107 == nullptr )
          v107 = word_103CAAF4;
        sub_1023B310(v104, v96, v165, v164, v107, *(_DWORD *)(v34 + 16));
LABEL_145:
        v108 = (__int16 *)v104;
        v109 = (const void *)v104;
        do
          v110 = *v108++;
        while ( v110 != 0 );
        v111 = v162;
        v112 = (unsigned int)v108 - v104;
        v113 = v162 - 1;
        do
        {
          v114 = v113[1];
          ++v113;
        }
        while ( v114 != 0 );
        qmemcpy(v113, v109, v112);
        v115 = v155;
        memset(v155, 0, 2 * wcslen((const unsigned __int16 *)v155));
        free(v115);
      }
      else
      {
        v111 = v162;
      }
      if ( v160 < a1[1] - 1 )
      {
        v116 = v111 - 1;
        do
        {
          v117 = v116[1];
          ++v116;
        }
        while ( v117 != 0 );
        *(_DWORD *)v116 = 44;
      }
      goto LABEL_155;
    }
LABEL_219:
    v150 = v31 - 1;
    do
    {
      v151 = v150[1];
      ++v150;
    }
    while ( v151 != 0 );
    *(_DWORD *)v150 = 8192093;
    v150[2] = 0;
  }
  return v31;
}
