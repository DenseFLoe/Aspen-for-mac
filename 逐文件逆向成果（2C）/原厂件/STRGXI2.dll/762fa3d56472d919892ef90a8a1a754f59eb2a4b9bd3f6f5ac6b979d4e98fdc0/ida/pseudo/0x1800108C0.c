__int64 __fastcall sub_1800108C0(
        _BYTE *Src,
        char a2,
        char *a3,
        unsigned int a4,
        _DWORD *a5,
        int *a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v13; // r14d
  unsigned int v14; // esi
  __int64 result; // rax
  _DWORD *v16; // rax
  char v17; // al
  int v18; // edi
  __int64 *v19; // rcx
  char v20; // al
  BOOL v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  char *v24; // rcx
  signed __int64 v25; // rdx
  char v26; // al
  _OWORD *v27; // rcx
  _BYTE *v28; // rdx
  __int64 i; // rax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int64 v43; // rcx
  char v44; // al
  __int64 v45; // rcx
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 j; // r8
  char v50; // cl
  char v51; // al
  __int64 v52; // rcx
  char v53; // al
  int v54; // ebx
  _BYTE *v55; // rdi
  char *v56; // rcx
  char v57; // al
  char *v58; // rcx
  char v59; // al
  int v60; // edi
  int v61; // r10d
  _BYTE *v62; // rbx
  __int64 v63; // rax
  char *v64; // rcx
  signed __int64 v65; // rdx
  char v66; // al
  __int64 v67; // r9
  unsigned __int8 *v68; // rax
  int v69; // ecx
  int v70; // edx
  __int64 v71; // r9
  char *v72; // rcx
  char v73; // al
  char *v74; // rcx
  char v75; // al
  _OWORD *v76; // rcx
  _BYTE *v77; // rdx
  __int64 k; // rax
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int64 v88; // rax
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int64 v92; // rcx
  char v93; // al
  __int64 v94; // rcx
  char v95; // al
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 m; // r8
  char v99; // cl
  char v100; // al
  __int64 v101; // rcx
  char v102; // al
  BOOL v103; // ebx
  _DWORD *n; // rdi
  const char *v105; // rax
  int v106; // ebx
  __int64 v107; // rbx
  unsigned int v108; // ebx
  __int64 v109; // rbx
  unsigned int v110; // ebx
  __int64 v111; // rbx
  unsigned int v112; // ebx
  __int64 v113; // rbx
  unsigned int v114; // ebx
  __int64 v115; // rbx
  unsigned int v116; // ebx
  __int64 v117; // rbx
  unsigned int v118; // ebx
  __int64 v119; // rbx
  unsigned int v120; // ebx
  __int64 v121; // rbx
  unsigned int v122; // ebx
  int v123; // eax
  int v124; // eax
  _OWORD *v125; // rcx
  _BYTE *v126; // rdx
  __int64 kk; // rax
  __int128 v128; // xmm0
  __int128 v129; // xmm1
  __int128 v130; // xmm0
  __int128 v131; // xmm1
  __int128 v132; // xmm0
  __int128 v133; // xmm1
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __int64 v137; // rax
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  __int128 v140; // xmm0
  __int64 v141; // rcx
  char v142; // al
  __int64 v143; // rcx
  char v144; // al
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 mm; // r8
  char v148; // cl
  char v149; // al
  __int64 v150; // rcx
  char v151; // al
  _DWORD *nn; // rdi
  const char *v153; // rax
  _BYTE *v154; // rbx
  int v155; // eax
  int v156; // ecx
  int v157; // eax
  int v158; // r14d
  __int64 v159; // rsi
  char *v160; // rcx
  char *v161; // rdx
  char v162; // al
  bool v163; // zf
  signed int v164; // ebx
  __int64 v165; // rdi
  __int64 *v166; // rdx
  char *v167; // rcx
  char v168; // al
  unsigned int v169; // r14d
  _OWORD *v170; // rcx
  _BYTE *v171; // rdx
  __int64 ii; // rax
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  __int128 v177; // xmm0
  __int128 v178; // xmm1
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  __int128 v181; // xmm1
  __int64 v182; // rax
  __int128 v183; // xmm0
  __int128 v184; // xmm1
  __int128 v185; // xmm0
  __int64 v186; // rcx
  char v187; // al
  __int64 v188; // rcx
  char v189; // al
  __int64 v190; // rax
  __int64 v191; // rdx
  __int64 jj; // r8
  char v193; // cl
  char v194; // al
  __int64 v195; // rcx
  char v196; // al
  const char *v197; // rax
  int v198; // eax
  _DWORD *v199; // rax
  BOOL v200; // ebx
  __int64 v201; // rsi
  int v202; // esi
  __int64 v203; // [rsp+50h] [rbp-B0h]
  int v204; // [rsp+80h] [rbp-80h]
  int v205; // [rsp+84h] [rbp-7Ch]
  int v206; // [rsp+9Ch] [rbp-64h]
  int v207; // [rsp+A4h] [rbp-5Ch]
  int v208; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v209; // [rsp+B0h] [rbp-50h]
  int v210; // [rsp+B8h] [rbp-48h]
  BOOL v211; // [rsp+BCh] [rbp-44h]
  __int64 v212; // [rsp+C0h] [rbp-40h]
  BOOL v213; // [rsp+C8h] [rbp-38h]
  __int64 v214; // [rsp+D0h] [rbp-30h]
  _BYTE v215[1504]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v216[86]; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 v217; // [rsp+970h] [rbp+870h]
  __int64 v218; // [rsp+978h] [rbp+878h]
  __int64 v219; // [rsp+980h] [rbp+880h]
  __int64 v220; // [rsp+988h] [rbp+888h]
  __int64 v221; // [rsp+990h] [rbp+890h]
  __int64 v222; // [rsp+998h] [rbp+898h]
  __int64 v223; // [rsp+9A0h] [rbp+8A0h]
  __int64 v224; // [rsp+9A8h] [rbp+8A8h]
  char v225[112]; // [rsp+9B0h] [rbp+8B0h] BYREF
  __int64 v226; // [rsp+A20h] [rbp+920h]
  __int64 v227; // [rsp+A28h] [rbp+928h]
  __int64 v228; // [rsp+A30h] [rbp+930h]
  __int64 v229; // [rsp+A38h] [rbp+938h]
  __int64 v230; // [rsp+A40h] [rbp+940h]
  __int64 v231; // [rsp+A48h] [rbp+948h]
  __int64 v232; // [rsp+A50h] [rbp+950h]
  __int64 v233; // [rsp+A58h] [rbp+958h]
  int v234[64]; // [rsp+A60h] [rbp+960h] BYREF
  char Buffer[112]; // [rsp+B60h] [rbp+A60h] BYREF
  __int64 v236[30]; // [rsp+BD0h] [rbp+AD0h] BYREF

  v212 = a7;
  v209 = a8;
  v204 = 0;
  v13 = 0;
  v211 = false;
  v207 = 0;
  v208 = 0;
  v14 = 0;
  memset(v225, 0, 0x65u);
  memset(Buffer, 0, 0x65u);
  if ( a3 == nullptr || Src == nullptr )
    return 11;
  if ( a4 == 0 )
    return 0;
  *a5 = -1;
  v16 = (_DWORD *)v212;
  *a6 = -1;
  *v16 = -1;
  *(_DWORD *)v209 = -1;
  if ( *a3 != 0 )
  {
    if ( *a3 == 42 )
    {
      v17 = a3[1];
      if ( v17 == 57 )
        v18 = a3[2] - 39;
      else
        v18 = v17 - 48;
    }
    else
    {
      v18 = 0;
    }
  }
  else
  {
    v18 = -1;
  }
  v205 = v18;
  if ( (a2 & 2) != 0 && (a4 & 2) != 0 )
  {
    if ( dword_1804EEA00 != 0 )
    {
      v19 = &qword_1804EF6A0;
      do
      {
        v20 = *(_BYTE *)v19;
        v19 = (__int64 *)((char *)v19 + 1);
        *((_BYTE *)v19 + Src - (_BYTE *)&qword_1804EF6A0 + 3) = v20;
      }
      while ( v20 != 0 );
    }
    else if ( a9 != 1 && (unsigned int)sub_180015480(Src) == 0 )
    {
      qword_1804EF6A0 = 0;
      qword_1804EF6A8 = 0;
      dword_1804EF6B0 = 0;
      sub_18002F740(&qword_1804EF6A0, Src + 4, 20);
      dword_1804EEA00 = 1;
    }
  }
  v21 = (a4 & 0x80) != 0;
  if ( (a4 & 0x80) != 0 )
  {
    v22 = qword_1804EEA18;
    if ( j__time64(nullptr) - v22 > 900 )
    {
LABEL_60:
      memset(byte_1804EEA80, 0, sizeof(byte_1804EEA80));
      dword_1804EEA10 = 0;
      memset(&v234[28], 0, 0x82u);
    }
    else if ( dword_1804EEA10 == 1 )
    {
      while ( 1 )
      {
        v23 = (__int64)(int)v14 << 6;
        v24 = &byte_1804EEA80[v23];
        if ( &byte_1804EEA80[v23] != nullptr )
        {
          v25 = &Src[-v23 + 208] - byte_1804EEA80;
          do
          {
            v26 = *v24++;
            v24[v25 - 1] = v26;
          }
          while ( v26 != 0 );
        }
        if ( Src[208] == 0 )
          goto LABEL_60;
        if ( v14 < 0xA )
          sub_18002F740((char *)&v234[28] + 13 * v14, Src + 208, 13);
        result = sub_18000BB00((__int64)Src, a4, v18, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        {
LABEL_57:
          *a5 = v14;
          if ( (a4 & 0x10) != 0 )
            *a6 = 0;
          return 0;
        }
        if ( (a4 & 0x800) != 0 )
        {
          v27 = v215;
          v217 = 0;
          v218 = 0;
          v219 = 0;
          v220 = 0;
          v221 = 0;
          v222 = 0;
          v223 = 0;
          v224 = 0;
          v226 = 0;
          v227 = 0;
          v228 = 0;
          v229 = 0;
          v230 = 0;
          v231 = 0;
          v232 = 0;
          v233 = 0;
          v28 = Src;
          if ( (((unsigned __int8)v215 | (unsigned __int8)Src) & 0xF) != 0 )
          {
            memmove(v215, Src, 0x5DFu);
          }
          else
          {
            for ( i = 11; i != 0; --i )
            {
              v30 = *(_OWORD *)v28;
              v31 = *((_OWORD *)v28 + 1);
              v27 += 8;
              v28 += 128;
              *(v27 - 8) = v30;
              v32 = *((_OWORD *)v28 - 6);
              *(v27 - 7) = v31;
              v33 = *((_OWORD *)v28 - 5);
              *(v27 - 6) = v32;
              v34 = *((_OWORD *)v28 - 4);
              *(v27 - 5) = v33;
              v35 = *((_OWORD *)v28 - 3);
              *(v27 - 4) = v34;
              v36 = *((_OWORD *)v28 - 2);
              *(v27 - 3) = v35;
              v37 = *((_OWORD *)v28 - 1);
              *(v27 - 2) = v36;
              *(v27 - 1) = v37;
            }
            v38 = *((_OWORD *)v28 + 1);
            v39 = *((_QWORD *)v28 + 10);
            *v27 = *(_OWORD *)v28;
            v40 = *((_OWORD *)v28 + 2);
            v27[1] = v38;
            v41 = *((_OWORD *)v28 + 3);
            v27[2] = v40;
            v42 = *((_OWORD *)v28 + 4);
            v27[3] = v41;
            v27[4] = v42;
            *((_QWORD *)v27 + 10) = v39;
            *((_DWORD *)v27 + 22) = *((_DWORD *)v28 + 22);
            *((_WORD *)v27 + 46) = *((_WORD *)v28 + 46);
            *((_BYTE *)v27 + 94) = v28[94];
          }
          v43 = 0;
          do
          {
            v44 = v215[v43++ + 373];
            v225[v43 + 111] = v44;
          }
          while ( v44 != 0 );
          v45 = 0;
          do
          {
            v46 = *((_BYTE *)&v226 + v45++);
            *((_BYTE *)&v216[85] + v45 + 7) = v46;
          }
          while ( v46 != 0 );
          v47 = -1;
          do
            ++v47;
          while ( *((_BYTE *)&v217 + v47) != 0 );
          v48 = 0;
          for ( j = (int)v47; v48 < j; *((_BYTE *)&v216[85] + v48 + 7) = v50 )
          {
            v50 = *((_BYTE *)&v217 + v48);
            v51 = *((_BYTE *)&v217 + v48 + 1);
            v48 += 2;
            *((_BYTE *)&v216[85] + v48 + 6) = v51;
          }
          v52 = 0;
          do
          {
            v53 = *((_BYTE *)&v217 + v52++);
            v215[v52 + 372] = v53;
          }
          while ( v53 != 0 );
          result = sub_18000BB00((__int64)v215, a4, v18, v225);
        }
        else
        {
          if ( (a4 & 0x10) == 0 )
            goto LABEL_56;
          result = sub_18000C1D0((__int64)Src, a4, v18, v225);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
            goto LABEL_57;
          result = sub_18000C850((__int64)Src, a4, v18, v225);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
            goto LABEL_57;
          result = sub_18000CF10((__int64)Src, a4, v18, v225);
        }
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
          goto LABEL_57;
LABEL_56:
        ++v14;
      }
    }
    v54 = 0;
    v55 = Src + 208;
    while ( (unsigned int)sub_18002DC70(0) == 0 )
    {
      v56 = Src + 208;
      do
      {
        v57 = *v56++;
        byte_1804EEA80[((__int64)v54 << 6) - (_QWORD)v55 - 1 + (_QWORD)v56] = v57;
      }
      while ( v57 != 0 );
      dword_1804EEA10 = 1;
      ++v54;
      *v55 = 0;
    }
    v13 = v211;
    v58 = (char *)&unk_1804EEA0B;
    do
    {
      v59 = *v58++;
      byte_1804EEA80[((__int64)v54 << 6) - (_QWORD)&unk_1804EEA0B - 1 + (_QWORD)v58] = v59;
    }
    while ( v59 != 0 );
    qword_1804EEA18 = j__time64(nullptr);
    v21 = (a4 & 0x80) != 0;
  }
  v60 = v205;
  if ( v21 )
  {
    v61 = 0;
    v62 = Src + 208;
    while ( 1 )
    {
      if ( dword_1804EEA10 == 1 )
      {
        v63 = (__int64)v61 << 6;
        v64 = &byte_1804EEA80[v63];
        if ( &byte_1804EEA80[v63] != nullptr )
        {
          v65 = &v62[-v63] - byte_1804EEA80;
          do
          {
            v66 = *v64++;
            v64[v65 - 1] = v66;
          }
          while ( v66 != 0 );
        }
      }
      if ( *v62 == 0 )
      {
        if ( (unsigned int)sub_18002DC70(0) != 0 )
          goto LABEL_120;
        v61 = v204;
        v67 = (__int64)v204 << 6;
        v68 = &byte_1804EEA80[v67];
        do
        {
          v69 = v68[v62 - &byte_1804EEA80[v67]];
          v70 = *v68 - v69;
          if ( v70 != 0 )
            break;
          ++v68;
        }
        while ( v69 != 0 );
        if ( v70 != 0 )
        {
          v71 = v67 - (_QWORD)v62;
          v72 = Src + 208;
          do
          {
            v73 = *v72++;
            byte_1804EEA80[v71 - 1 + (_QWORD)v72] = v73;
          }
          while ( v73 != 0 );
          dword_1804EEA10 = 1;
        }
      }
      if ( v61 < 10 )
      {
        v74 = Src + 208;
        do
        {
          v75 = *v74++;
          v74[(_QWORD)&v234[28] + 13LL * v61 - (_QWORD)v62 - 1] = v75;
        }
        while ( v75 != 0 );
      }
      result = sub_18000BB00((__int64)Src, a4, v205, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        break;
      if ( (a4 & 0x800) != 0 )
      {
        v76 = v215;
        v217 = 0;
        v218 = 0;
        v219 = 0;
        v220 = 0;
        v221 = 0;
        v222 = 0;
        v223 = 0;
        v224 = 0;
        v226 = 0;
        v227 = 0;
        v228 = 0;
        v229 = 0;
        v230 = 0;
        v231 = 0;
        v232 = 0;
        v233 = 0;
        v77 = Src;
        if ( (((unsigned __int8)v215 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v215, Src, 0x5DFu);
        }
        else
        {
          for ( k = 11; k != 0; --k )
          {
            v79 = *(_OWORD *)v77;
            v80 = *((_OWORD *)v77 + 1);
            v76 += 8;
            v77 += 128;
            *(v76 - 8) = v79;
            v81 = *((_OWORD *)v77 - 6);
            *(v76 - 7) = v80;
            v82 = *((_OWORD *)v77 - 5);
            *(v76 - 6) = v81;
            v83 = *((_OWORD *)v77 - 4);
            *(v76 - 5) = v82;
            v84 = *((_OWORD *)v77 - 3);
            *(v76 - 4) = v83;
            v85 = *((_OWORD *)v77 - 2);
            *(v76 - 3) = v84;
            v86 = *((_OWORD *)v77 - 1);
            *(v76 - 2) = v85;
            *(v76 - 1) = v86;
          }
          v87 = *((_OWORD *)v77 + 1);
          v88 = *((_QWORD *)v77 + 10);
          *v76 = *(_OWORD *)v77;
          v89 = *((_OWORD *)v77 + 2);
          v76[1] = v87;
          v90 = *((_OWORD *)v77 + 3);
          v76[2] = v89;
          v91 = *((_OWORD *)v77 + 4);
          v76[3] = v90;
          v76[4] = v91;
          *((_QWORD *)v76 + 10) = v88;
          *((_DWORD *)v76 + 22) = *((_DWORD *)v77 + 22);
          *((_WORD *)v76 + 46) = *((_WORD *)v77 + 46);
          *((_BYTE *)v76 + 94) = v77[94];
        }
        v92 = 0;
        do
        {
          v93 = v215[v92++ + 373];
          v225[v92 + 111] = v93;
        }
        while ( v93 != 0 );
        v94 = 0;
        do
        {
          v95 = *((_BYTE *)&v226 + v94++);
          *((_BYTE *)&v216[85] + v94 + 7) = v95;
        }
        while ( v95 != 0 );
        v96 = -1;
        do
          ++v96;
        while ( *((_BYTE *)&v217 + v96) != 0 );
        v97 = 0;
        for ( m = (int)v96; v97 < m; *((_BYTE *)&v216[85] + v97 + 7) = v99 )
        {
          v99 = *((_BYTE *)&v217 + v97);
          v100 = *((_BYTE *)&v217 + v97 + 1);
          v97 += 2;
          *((_BYTE *)&v216[85] + v97 + 6) = v100;
        }
        v101 = 0;
        do
        {
          v102 = *((_BYTE *)&v217 + v101++);
          v215[v101 + 372] = v102;
        }
        while ( v102 != 0 );
        result = sub_18000BB00((__int64)v215, a4, v205, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        {
          *a5 = v14;
          if ( (a4 & 0x10) != 0 )
          {
            *a6 = 0;
            return 0;
          }
          return 0;
        }
      }
      else if ( (a4 & 0x10) != 0 )
      {
        result = sub_18000C1D0((__int64)Src, a4, v205, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
          break;
        result = sub_18000C850((__int64)Src, a4, v205, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
          break;
        result = sub_18000CF10((__int64)Src, a4, v205, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
          break;
      }
      v61 = ++v204;
    }
    *a5 = v204;
    if ( (a4 & 0x10) != 0 )
      *a6 = 0;
    return 0;
  }
LABEL_120:
  v103 = (a4 & 0x10) != 0;
  if ( (a4 & 0x10) != 0 )
  {
    for ( n = dword_1804EEF0C; ; ++n )
    {
      while ( 1 )
      {
        v105 = (const char *)sub_180008EF0();
        if ( v105 == nullptr || stricmp(v105, String2) != 0 || dword_1804EEA44 == 0 )
          break;
        if ( dword_1804EEA7C == v13 )
          goto LABEL_192;
        if ( *n != 0 )
        {
          sub_18002F740(Src + 136, (char *)&unk_1804EEC8C + 64 * (__int64)v13, 64);
          goto LABEL_128;
        }
LABEL_188:
        ++v13;
        ++n;
      }
      v123 = sub_180010390((__int64)Src, v13);
      if ( v123 != 0 )
      {
        if ( v123 == 259 )
        {
LABEL_192:
          v103 = (a4 & 0x10) != 0;
          v60 = v205;
          break;
        }
        goto LABEL_188;
      }
LABEL_128:
      if ( v13 < 10 )
        sub_18002F740(&v236[3 * v13], Src + 136, 24);
      v106 = v205;
      result = sub_18000BB00((__int64)Src, a4, v205, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( v205 == 0 )
      {
        sub_180028560(v225);
        sub_180028560(a3);
        v107 = -1;
        do
          ++v107;
        while ( v225[v107] != 0 );
        v108 = v107 + 1;
        if ( v225[0] == 48 && v225[1] == 88 )
        {
          sub_18002F740(v234, &v225[2], 100);
          sub_18002F740(v225, v234, v108);
        }
        v109 = -1;
        do
          ++v109;
        while ( a3[v109] != 0 );
        v110 = v109 + 1;
        if ( *a3 == 48 && a3[1] == 88 )
        {
          sub_18002F740(v234, a3 + 2, 100);
          sub_18002F740(a3, v234, v110);
        }
        v106 = v205;
      }
      if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        goto LABEL_189;
      result = sub_18000C1D0((__int64)Src, a4, v106, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( v106 == 0 )
      {
        sub_180028560(v225);
        sub_180028560(a3);
        v111 = -1;
        do
          ++v111;
        while ( v225[v111] != 0 );
        v112 = v111 + 1;
        if ( v225[0] == 48 && v225[1] == 88 )
        {
          sub_18002F740(v234, &v225[2], 100);
          sub_18002F740(v225, v234, v112);
        }
        v113 = -1;
        do
          ++v113;
        while ( a3[v113] != 0 );
        v114 = v113 + 1;
        if ( *a3 == 48 && a3[1] == 88 )
        {
          sub_18002F740(v234, a3 + 2, 100);
          sub_18002F740(a3, v234, v114);
        }
        v106 = v205;
      }
      if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        goto LABEL_189;
      result = sub_18000C850((__int64)Src, a4, v106, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( v106 == 0 )
      {
        sub_180028560(v225);
        sub_180028560(a3);
        v115 = -1;
        do
          ++v115;
        while ( v225[v115] != 0 );
        v116 = v115 + 1;
        if ( v225[0] == 48 && v225[1] == 88 )
        {
          sub_18002F740(v234, &v225[2], 100);
          sub_18002F740(v225, v234, v116);
        }
        v117 = -1;
        do
          ++v117;
        while ( a3[v117] != 0 );
        v118 = v117 + 1;
        if ( *a3 == 48 && a3[1] == 88 )
        {
          sub_18002F740(v234, a3 + 2, 100);
          sub_18002F740(a3, v234, v118);
        }
        v106 = v205;
      }
      if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
        goto LABEL_189;
      result = sub_18000CF10((__int64)Src, a4, v106, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( v106 == 0 )
      {
        sub_180028560(v225);
        sub_180028560(a3);
        v119 = -1;
        do
          ++v119;
        while ( v225[v119] != 0 );
        v120 = v119 + 1;
        if ( v225[0] == 48 && v225[1] == 88 )
        {
          sub_18002F740(v234, &v225[2], 100);
          sub_18002F740(v225, v234, v120);
        }
        v121 = -1;
        do
          ++v121;
        while ( a3[v121] != 0 );
        v122 = v121 + 1;
        if ( *a3 == 48 && a3[1] == 88 )
        {
          sub_18002F740(v234, a3 + 2, 100);
          sub_18002F740(a3, v234, v122);
        }
      }
      if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      {
LABEL_189:
        *a6 = v13;
        if ( (a4 & 0x80) != 0 )
          *a5 = v204 - 1;
        return 0;
      }
      ++v13;
    }
  }
  v210 = v13;
  v213 = (a4 & 0x400) != 0;
  if ( (a4 & 0x400) != 0 )
  {
    v208 = 10;
    if ( (unsigned int)sub_180012710(Src, a4, a3, v216, &v208, v212) == 0 )
    {
      *a6 = v13 - 1;
      *a5 = v204 - 1;
      return 0;
    }
  }
  v211 = (a4 & 0x800) != 0;
  if ( (a4 & 0x800) == 0 )
  {
LABEL_244:
    v156 = v204;
    if ( (a4 & 0x80) != 0 && v103 )
    {
      v157 = v13 - 1;
      if ( v204 - 1 > 0 && v157 > 0 )
      {
        v158 = 0;
        v159 = v157;
        v206 = 0;
        v214 = v157;
        while ( 1 )
        {
          if ( v158 >= 10 )
          {
            if ( (unsigned int)sub_18002DC70(0) != 0 )
            {
              v60 = v205;
              goto LABEL_330;
            }
          }
          else
          {
            v160 = (char *)&v234[28] + 13 * v158;
            v161 = (char *)(Src - v160);
            do
            {
              v162 = *v160++;
              v161[(_QWORD)v160 + 207] = v162;
            }
            while ( v162 != 0 );
          }
          v164 = 0;
          v165 = 0;
          if ( v159 >= 0 )
            break;
LABEL_324:
          v156 = v204;
          v206 = ++v158;
          if ( v158 > v204 - 1 )
          {
            v60 = v205;
            goto LABEL_331;
          }
        }
        while ( 1 )
        {
          if ( v164 >= 10 )
          {
            if ( (unsigned int)sub_180010390((__int64)Src, v164) != 0 )
              goto LABEL_323;
          }
          else
          {
            v166 = &v236[3 * v164];
            v167 = (char *)(Src - (_BYTE *)v166);
            do
            {
              v168 = *(_BYTE *)v166;
              v166 = (__int64 *)((char *)v166 + 1);
              v167[(_QWORD)v166 + 135] = v168;
            }
            while ( v168 != 0 );
          }
          if ( !v211 )
          {
            result = sub_18000BB00((__int64)Src, a4, v205, v225);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
            {
              result = sub_18000C1D0((__int64)Src, a4, v205, v225);
              if ( (_DWORD)result != 0 )
                return result;
              if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
              {
                result = sub_18000C850((__int64)Src, a4, v205, v225);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
                {
                  result = sub_18000CF10((__int64)Src, a4, v205, v225);
                  if ( (_DWORD)result != 0 )
                    return result;
                  if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
                    goto LABEL_322;
                }
              }
            }
            *a5 = v206;
            *a6 = v164;
            return 0;
          }
          v169 = 0;
LABEL_271:
          if ( (unsigned int)sub_180015530(Src, v169) == 0 )
            break;
LABEL_322:
          ++v165;
          ++v164;
          if ( v165 > v214 )
          {
LABEL_323:
            v159 = v214;
            v158 = v206;
            goto LABEL_324;
          }
        }
        result = sub_18000BB00((__int64)Src, a4, v205, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
          goto LABEL_327;
        v170 = v215;
        v217 = 0;
        v218 = 0;
        v219 = 0;
        v220 = 0;
        v221 = 0;
        v222 = 0;
        v223 = 0;
        v224 = 0;
        v226 = 0;
        v227 = 0;
        v228 = 0;
        v229 = 0;
        v230 = 0;
        v231 = 0;
        v232 = 0;
        v233 = 0;
        v171 = Src;
        if ( (((unsigned __int8)v215 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v215, Src, 0x5DFu);
        }
        else
        {
          for ( ii = 11; ii != 0; --ii )
          {
            v173 = *(_OWORD *)v171;
            v174 = *((_OWORD *)v171 + 1);
            v170 += 8;
            v171 += 128;
            *(v170 - 8) = v173;
            v175 = *((_OWORD *)v171 - 6);
            *(v170 - 7) = v174;
            v176 = *((_OWORD *)v171 - 5);
            *(v170 - 6) = v175;
            v177 = *((_OWORD *)v171 - 4);
            *(v170 - 5) = v176;
            v178 = *((_OWORD *)v171 - 3);
            *(v170 - 4) = v177;
            v179 = *((_OWORD *)v171 - 2);
            *(v170 - 3) = v178;
            v180 = *((_OWORD *)v171 - 1);
            *(v170 - 2) = v179;
            *(v170 - 1) = v180;
          }
          v181 = *((_OWORD *)v171 + 1);
          v182 = *((_QWORD *)v171 + 10);
          *v170 = *(_OWORD *)v171;
          v183 = *((_OWORD *)v171 + 2);
          v170[1] = v181;
          v184 = *((_OWORD *)v171 + 3);
          v170[2] = v183;
          v185 = *((_OWORD *)v171 + 4);
          v170[3] = v184;
          v170[4] = v185;
          *((_QWORD *)v170 + 10) = v182;
          *((_DWORD *)v170 + 22) = *((_DWORD *)v171 + 22);
          *((_WORD *)v170 + 46) = *((_WORD *)v171 + 46);
          *((_BYTE *)v170 + 94) = v171[94];
        }
        v186 = 0;
        do
        {
          v187 = v215[v186++ + 373];
          v225[v186 + 111] = v187;
        }
        while ( v187 != 0 );
        v188 = 0;
        do
        {
          v189 = *((_BYTE *)&v226 + v188++);
          *((_BYTE *)&v216[85] + v188 + 7) = v189;
        }
        while ( v189 != 0 );
        v190 = -1;
        do
          ++v190;
        while ( *((_BYTE *)&v217 + v190) != 0 );
        v191 = 0;
        for ( jj = (int)v190; v191 < jj; *((_BYTE *)&v216[85] + v191 + 7) = v193 )
        {
          v193 = *((_BYTE *)&v217 + v191);
          v194 = *((_BYTE *)&v217 + v191 + 1);
          v191 += 2;
          *((_BYTE *)&v216[85] + v191 + 6) = v194;
        }
        v195 = 0;
        do
        {
          v196 = *((_BYTE *)&v217 + v195++);
          v215[v195 + 372] = v196;
        }
        while ( v196 != 0 );
        result = sub_18000BB00((__int64)v215, a4, v205, v225);
        if ( (_DWORD)result == 0 )
        {
          if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
          {
            while ( 1 )
            {
              v197 = (const char *)sub_180008EF0();
              if ( v197 != nullptr && stricmp(v197, aNoNet_6) == 0 && dword_1804EEA44 != 0 )
              {
                if ( dword_1804EEA7C == v164 || dword_1804EEF0C[v165] == 0 )
                  goto LABEL_312;
                sub_18002F740(Src + 136, (char *)&unk_1804EEC8C + 64 * (__int64)v164, 64);
              }
              else
              {
                v198 = sub_180010390((__int64)Src, v164);
                if ( v198 == -1 || v198 == -939519993 || v198 == 211 || v198 == 259 )
                {
LABEL_312:
                  if ( (int)++v169 < 16 )
                    goto LABEL_271;
                  goto LABEL_322;
                }
              }
              if ( Src[136] != 0 )
              {
                if ( (unsigned int)sub_18000BB00((__int64)Src, a4, v205, v225) != 0 )
                  goto LABEL_312;
                if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
                {
                  *a6 = v164;
                  *a5 = v206 - 1;
                  return 0;
                }
                result = sub_18000C1D0((__int64)Src, a4, v205, v225);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
                  break;
                result = sub_18000C850((__int64)Src, a4, v205, v225);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
                  break;
                result = sub_18000CF10((__int64)Src, a4, v205, v225);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
                  break;
                ++v164;
                ++v165;
              }
              else
              {
                ++v164;
                ++v165;
              }
            }
          }
LABEL_327:
          *a5 = v206;
          v199 = (_DWORD *)v209;
          *a6 = v164;
          *v199 = v169;
          return 0;
        }
        return result;
      }
LABEL_330:
      v156 = v204;
    }
LABEL_331:
    v200 = v213;
    v201 = v212;
    if ( (a4 & 0x80) != 0
      && v213
      && (unsigned int)sub_180012970(
                         (int)Src,
                         a4,
                         (int)&v234[28],
                         10,
                         v156,
                         (__int64)v216,
                         10,
                         v208,
                         a3,
                         (__int64)a5,
                         v212) == 0 )
    {
      *a6 = v210 - 1;
      return 0;
    }
    if ( (a4 & 0x10) != 0 && v200 )
    {
      v203 = v201;
      v202 = v210;
      if ( (unsigned int)sub_180012D00(
                           (int)Src,
                           a4,
                           (int)v236,
                           10,
                           v210,
                           (__int64)v216,
                           10,
                           v208,
                           a3,
                           (__int64)a6,
                           v203) == 0 )
      {
        *a5 = v204 - 1;
        return 0;
      }
    }
    else
    {
      v202 = v210;
    }
    if ( v211 && v200 && (unsigned int)sub_1800155F0((int)Src, a4, v207, (int)v216, 10, v208, a3, v209, v212) == 0 )
    {
      *a5 = v204 - 1;
      *a6 = v202 - 1;
      return 0;
    }
    if ( (a4 & 0x80) == 0
      || (a4 & 0x10) == 0
      || !v200
      || (unsigned int)sub_180013080(
                         (int)Src,
                         a4,
                         (int)&v234[28],
                         10,
                         v204,
                         (__int64)v236,
                         10,
                         v202,
                         (__int64)v216,
                         10,
                         v208,
                         a3,
                         (__int64)a5,
                         (__int64)a6,
                         v212,
                         v209) != 0 )
    {
      result = sub_18000BB00((__int64)Src, a4, v60, v225);
      if ( (_DWORD)result != 0 )
        return result;
      if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
      {
        if ( (a4 & 0x10) == 0 )
          goto LABEL_363;
        result = sub_18000C1D0((__int64)Src, a4, v60, v225);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
        {
          result = sub_18000C850((__int64)Src, a4, v60, v225);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
          {
            result = sub_18000CF10((__int64)Src, a4, v60, v225);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_18000B620(a3, v225) == 0 )
            {
LABEL_363:
              if ( dword_1804EEA70 == 0 && dword_1804EEA74 == 0 )
                return 123;
              snprintf(Buffer, 0x64u, "%lx", *((_DWORD *)Src + 17));
              if ( (unsigned int)sub_18000B620(Buffer, a3) == 0 )
                return 123;
            }
          }
        }
      }
    }
    return 0;
  }
  v124 = 0;
  v207 = 0;
  while ( 1 )
  {
    if ( (unsigned int)sub_180015530(Src, (unsigned int)v124) != 0 )
    {
LABEL_243:
      v60 = v205;
      goto LABEL_244;
    }
    result = sub_18000BB00((__int64)Src, a4, v205, v225);
    if ( (_DWORD)result != 0 )
      return result;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      goto LABEL_256;
    v125 = v215;
    v217 = 0;
    v218 = 0;
    v219 = 0;
    v220 = 0;
    v221 = 0;
    v222 = 0;
    v223 = 0;
    v224 = 0;
    v226 = 0;
    v227 = 0;
    v228 = 0;
    v229 = 0;
    v230 = 0;
    v231 = 0;
    v232 = 0;
    v233 = 0;
    v126 = Src;
    if ( (((unsigned __int8)v215 | (unsigned __int8)Src) & 0xF) != 0 )
    {
      memmove(v215, Src, 0x5DFu);
    }
    else
    {
      for ( kk = 11; kk != 0; --kk )
      {
        v128 = *(_OWORD *)v126;
        v129 = *((_OWORD *)v126 + 1);
        v125 += 8;
        v126 += 128;
        *(v125 - 8) = v128;
        v130 = *((_OWORD *)v126 - 6);
        *(v125 - 7) = v129;
        v131 = *((_OWORD *)v126 - 5);
        *(v125 - 6) = v130;
        v132 = *((_OWORD *)v126 - 4);
        *(v125 - 5) = v131;
        v133 = *((_OWORD *)v126 - 3);
        *(v125 - 4) = v132;
        v134 = *((_OWORD *)v126 - 2);
        *(v125 - 3) = v133;
        v135 = *((_OWORD *)v126 - 1);
        *(v125 - 2) = v134;
        *(v125 - 1) = v135;
      }
      v136 = *((_OWORD *)v126 + 1);
      v137 = *((_QWORD *)v126 + 10);
      *v125 = *(_OWORD *)v126;
      v138 = *((_OWORD *)v126 + 2);
      v125[1] = v136;
      v139 = *((_OWORD *)v126 + 3);
      v125[2] = v138;
      v140 = *((_OWORD *)v126 + 4);
      v125[3] = v139;
      v125[4] = v140;
      *((_QWORD *)v125 + 10) = v137;
      *((_DWORD *)v125 + 22) = *((_DWORD *)v126 + 22);
      *((_WORD *)v125 + 46) = *((_WORD *)v126 + 46);
      *((_BYTE *)v125 + 94) = v126[94];
    }
    v141 = 0;
    do
    {
      v142 = v215[v141++ + 373];
      v225[v141 + 111] = v142;
    }
    while ( v142 != 0 );
    v143 = 0;
    do
    {
      v144 = *((_BYTE *)&v226 + v143++);
      *((_BYTE *)&v216[85] + v143 + 7) = v144;
    }
    while ( v144 != 0 );
    v145 = -1;
    do
      ++v145;
    while ( *((_BYTE *)&v217 + v145) != 0 );
    v146 = 0;
    for ( mm = (int)v145; v146 < mm; *((_BYTE *)&v216[85] + v146 + 7) = v148 )
    {
      v148 = *((_BYTE *)&v217 + v146);
      v149 = *((_BYTE *)&v217 + v146 + 1);
      v146 += 2;
      *((_BYTE *)&v216[85] + v146 + 6) = v149;
    }
    v150 = 0;
    do
    {
      v151 = *((_BYTE *)&v217 + v150++);
      v215[v150 + 372] = v151;
    }
    while ( v151 != 0 );
    result = sub_18000BB00((__int64)v215, a4, v205, v225);
    if ( (_DWORD)result != 0 )
      return result;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
    {
LABEL_256:
      if ( (a4 & 0x80) != 0 )
        *a5 = v204 - 1;
      v163 = !v103;
      goto LABEL_259;
    }
    if ( v103 )
      break;
LABEL_242:
    v124 = v207 + 1;
    v207 = v124;
    if ( v124 >= 16 )
      goto LABEL_243;
  }
  v13 = 0;
  for ( nn = dword_1804EEF0C; ; ++nn )
  {
    while ( 1 )
    {
      v153 = (const char *)sub_180008EF0();
      if ( v153 != nullptr && stricmp(v153, aNoNet_5) == 0 && dword_1804EEA44 != 0 )
      {
        if ( dword_1804EEA7C == v13 || *nn == 0 )
          goto LABEL_241;
        v154 = Src + 136;
        sub_18002F740(Src + 136, (char *)&unk_1804EEC8C + 64 * (__int64)v13, 64);
      }
      else
      {
        v154 = Src + 136;
        *((_QWORD *)Src + 17) = 0;
        *((_QWORD *)Src + 18) = 0;
        *((_QWORD *)Src + 19) = 0;
        *((_QWORD *)Src + 20) = 0;
        *((_QWORD *)Src + 21) = 0;
        *((_QWORD *)Src + 22) = 0;
        *((_QWORD *)Src + 23) = 0;
        *((_QWORD *)Src + 24) = 0;
        v155 = sub_180010390((__int64)Src, v13);
        if ( v155 == -1 || v155 == -939519993 || v155 == 211 || v155 == 259 )
        {
LABEL_241:
          v103 = (a4 & 0x10) != 0;
          goto LABEL_242;
        }
      }
      if ( *v154 != 0 )
        break;
      ++v13;
      ++nn;
    }
    if ( (unsigned int)sub_18000BB00((__int64)Src, a4, v205, v225) != 0 )
      goto LABEL_241;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      goto LABEL_189;
    result = sub_18000C1D0((__int64)Src, a4, v205, v225);
    if ( (_DWORD)result != 0 )
      return result;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      break;
    result = sub_18000C850((__int64)Src, a4, v205, v225);
    if ( (_DWORD)result != 0 )
      return result;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      break;
    result = sub_18000CF10((__int64)Src, a4, v205, v225);
    if ( (_DWORD)result != 0 )
      return result;
    if ( (unsigned int)sub_18000B620(a3, v225) != 0 )
      break;
    ++v13;
  }
  if ( (a4 & 0x80) != 0 )
    *a5 = v204 - 1;
  v163 = (a4 & 0x10) == 0;
LABEL_259:
  if ( !v163 )
    *a6 = v13 - 1;
  *(_DWORD *)v209 = v207;
  return 0;
}
