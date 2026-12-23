__int64 __fastcall sub_1801A49D0(
        _BYTE *Src,
        char a2,
        char *a3,
        unsigned int a4,
        _DWORD *a5,
        signed int *a6,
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
  int v104; // eax
  int v105; // ebx
  __int64 v106; // rbx
  unsigned int v107; // ebx
  __int64 v108; // rbx
  unsigned int v109; // ebx
  __int64 v110; // rbx
  unsigned int v111; // ebx
  __int64 v112; // rbx
  unsigned int v113; // ebx
  __int64 v114; // rbx
  unsigned int v115; // ebx
  __int64 v116; // rbx
  unsigned int v117; // ebx
  __int64 v118; // rbx
  unsigned int v119; // ebx
  __int64 v120; // rbx
  unsigned int v121; // ebx
  BOOL v122; // esi
  BOOL v123; // edi
  int v124; // eax
  _OWORD *v125; // rcx
  _BYTE *v126; // rdx
  __int64 n; // rax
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
  __int64 ii; // r8
  char v148; // cl
  char v149; // al
  __int64 v150; // rcx
  char v151; // al
  int v152; // eax
  int v153; // ecx
  int v154; // eax
  int v155; // r14d
  int v156; // edi
  char *v157; // rcx
  char *v158; // rdx
  char v159; // al
  signed int v160; // ebx
  __int64 *v161; // rdx
  char *v162; // rcx
  char v163; // al
  unsigned int v164; // esi
  _OWORD *v165; // rcx
  _BYTE *v166; // rdx
  __int64 jj; // rax
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  __int128 v170; // xmm0
  __int128 v171; // xmm1
  __int128 v172; // xmm0
  __int128 v173; // xmm1
  __int128 v174; // xmm0
  __int128 v175; // xmm1
  __int128 v176; // xmm1
  __int64 v177; // rax
  __int128 v178; // xmm0
  __int128 v179; // xmm1
  __int128 v180; // xmm0
  __int64 v181; // rcx
  char v182; // al
  __int64 v183; // rcx
  char v184; // al
  __int64 v185; // rax
  __int64 v186; // rdx
  __int64 kk; // r8
  char v188; // cl
  char v189; // al
  __int64 v190; // rcx
  char v191; // al
  int v192; // eax
  _DWORD *v193; // rax
  BOOL v194; // ebx
  __int64 v195; // r14
  int v196; // r14d
  BOOL v197; // esi
  __int64 v198; // [rsp+50h] [rbp-B0h]
  int v199; // [rsp+80h] [rbp-80h]
  int v200; // [rsp+84h] [rbp-7Ch]
  int v201; // [rsp+9Ch] [rbp-64h]
  int v202; // [rsp+A0h] [rbp-60h] BYREF
  BOOL v203; // [rsp+A4h] [rbp-5Ch]
  __int64 v204; // [rsp+A8h] [rbp-58h]
  int v205; // [rsp+B0h] [rbp-50h]
  int v206; // [rsp+B4h] [rbp-4Ch]
  BOOL v207; // [rsp+B8h] [rbp-48h]
  __int64 v208; // [rsp+C0h] [rbp-40h]
  BOOL v209; // [rsp+C8h] [rbp-38h]
  _BYTE v210[1504]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v211[86]; // [rsp+6B0h] [rbp+5B0h] BYREF
  __int64 v212; // [rsp+960h] [rbp+860h]
  __int64 v213; // [rsp+968h] [rbp+868h]
  __int64 v214; // [rsp+970h] [rbp+870h]
  __int64 v215; // [rsp+978h] [rbp+878h]
  __int64 v216; // [rsp+980h] [rbp+880h]
  __int64 v217; // [rsp+988h] [rbp+888h]
  __int64 v218; // [rsp+990h] [rbp+890h]
  __int64 v219; // [rsp+998h] [rbp+898h]
  char v220[112]; // [rsp+9A0h] [rbp+8A0h] BYREF
  __int64 v221; // [rsp+A10h] [rbp+910h]
  __int64 v222; // [rsp+A18h] [rbp+918h]
  __int64 v223; // [rsp+A20h] [rbp+920h]
  __int64 v224; // [rsp+A28h] [rbp+928h]
  __int64 v225; // [rsp+A30h] [rbp+930h]
  __int64 v226; // [rsp+A38h] [rbp+938h]
  __int64 v227; // [rsp+A40h] [rbp+940h]
  __int64 v228; // [rsp+A48h] [rbp+948h]
  int v229[64]; // [rsp+A50h] [rbp+950h] BYREF
  char Buffer[112]; // [rsp+B50h] [rbp+A50h] BYREF
  __int64 v231[30]; // [rsp+BC0h] [rbp+AC0h] BYREF

  v208 = a7;
  v204 = a8;
  v199 = 0;
  v13 = 0;
  v207 = false;
  v201 = 0;
  v205 = 0;
  v14 = 0;
  memset(v220, 0, 0x65u);
  memset(Buffer, 0, 0x65u);
  if ( a3 == nullptr || Src == nullptr )
    return 11;
  if ( a4 == 0 )
    return 0;
  *a5 = -1;
  v16 = (_DWORD *)v208;
  *a6 = -1;
  *v16 = -1;
  *(_DWORD *)v204 = -1;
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
  v200 = v18;
  if ( (a2 & 2) != 0 && (a4 & 2) != 0 )
  {
    if ( dword_1805589F4 != 0 )
    {
      v19 = &qword_180558C00;
      do
      {
        v20 = *(_BYTE *)v19;
        v19 = (__int64 *)((char *)v19 + 1);
        *((_BYTE *)v19 + Src - (_BYTE *)&qword_180558C00 + 3) = v20;
      }
      while ( v20 != 0 );
    }
    else if ( a9 != 1 && (unsigned int)sub_1801A8F40(Src) == 0 )
    {
      qword_180558C00 = 0;
      qword_180558C08 = 0;
      dword_180558C10 = 0;
      sub_18019E450(&qword_180558C00, Src + 4, 20);
      dword_1805589F4 = 1;
    }
  }
  v21 = (a4 & 0x80) != 0;
  if ( (a4 & 0x80) != 0 )
  {
    v22 = qword_180558A60;
    if ( j__time64_1(nullptr) - v22 > 900 )
    {
LABEL_60:
      memset(byte_180558A80, 0, sizeof(byte_180558A80));
      dword_180558A58 = 0;
      memset(&v229[28], 0, 0x82u);
    }
    else if ( dword_180558A58 == 1 )
    {
      while ( 1 )
      {
        v23 = (__int64)(int)v14 << 6;
        v24 = &byte_180558A80[v23];
        if ( &byte_180558A80[v23] != nullptr )
        {
          v25 = &Src[-v23 + 208] - byte_180558A80;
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
          sub_18019E450((char *)&v229[28] + 13 * v14, Src + 208, 13);
        result = sub_18019F6D0((__int64)Src, a4, v18, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
        {
LABEL_57:
          *a5 = v14;
          if ( (a4 & 0x10) != 0 )
            *a6 = 0;
          return 0;
        }
        if ( (a4 & 0x800) != 0 )
        {
          v27 = v210;
          v212 = 0;
          v213 = 0;
          v214 = 0;
          v215 = 0;
          v216 = 0;
          v217 = 0;
          v218 = 0;
          v219 = 0;
          v221 = 0;
          v222 = 0;
          v223 = 0;
          v224 = 0;
          v225 = 0;
          v226 = 0;
          v227 = 0;
          v228 = 0;
          v28 = Src;
          if ( (((unsigned __int8)v210 | (unsigned __int8)Src) & 0xF) != 0 )
          {
            memmove(v210, Src, 0x5DFu);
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
            v44 = v210[v43++ + 373];
            v220[v43 + 111] = v44;
          }
          while ( v44 != 0 );
          v45 = 0;
          do
          {
            v46 = *((_BYTE *)&v221 + v45++);
            *((_BYTE *)&v211[85] + v45 + 7) = v46;
          }
          while ( v46 != 0 );
          v47 = -1;
          do
            ++v47;
          while ( *((_BYTE *)&v212 + v47) != 0 );
          v48 = 0;
          for ( j = (int)v47; v48 < j; *((_BYTE *)&v211[85] + v48 + 7) = v50 )
          {
            v50 = *((_BYTE *)&v212 + v48);
            v51 = *((_BYTE *)&v212 + v48 + 1);
            v48 += 2;
            *((_BYTE *)&v211[85] + v48 + 6) = v51;
          }
          v52 = 0;
          do
          {
            v53 = *((_BYTE *)&v212 + v52++);
            v210[v52 + 372] = v53;
          }
          while ( v53 != 0 );
          result = sub_18019F6D0((__int64)v210, a4, v18, v220);
        }
        else
        {
          if ( (a4 & 0x10) == 0 )
            goto LABEL_56;
          result = sub_18019FDB0((__int64)Src, a4, v18, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            goto LABEL_57;
          result = sub_1801A0460((__int64)Src, a4, v18, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            goto LABEL_57;
          result = sub_1801A0B40((__int64)Src, a4, v18, v220);
        }
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          goto LABEL_57;
LABEL_56:
        ++v14;
      }
    }
    v54 = 0;
    v55 = Src + 208;
    while ( (unsigned int)sub_18017ED10(0, v54, Src + 208, 0x40u) == 0 )
    {
      v56 = Src + 208;
      do
      {
        v57 = *v56++;
        byte_180558A80[((__int64)v54 << 6) - (_QWORD)v55 - 1 + (_QWORD)v56] = v57;
      }
      while ( v57 != 0 );
      dword_180558A58 = 1;
      ++v54;
      *v55 = 0;
    }
    v13 = v207;
    v58 = (char *)&unk_1805589FA;
    do
    {
      v59 = *v58++;
      byte_180558A80[((__int64)v54 << 6) - (_QWORD)&unk_1805589FA - 1 + (_QWORD)v58] = v59;
    }
    while ( v59 != 0 );
    qword_180558A60 = j__time64_1(nullptr);
    v21 = (a4 & 0x80) != 0;
  }
  v60 = v200;
  if ( v21 )
  {
    v61 = 0;
    v62 = Src + 208;
    do
    {
      if ( dword_180558A58 == 1 )
      {
        v63 = (__int64)v61 << 6;
        v64 = &byte_180558A80[v63];
        if ( &byte_180558A80[v63] != nullptr )
        {
          v65 = &v62[-v63] - byte_180558A80;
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
        if ( (unsigned int)sub_18017ED10(0, v61, Src + 208, 0x40u) != 0 )
          break;
        v61 = v199;
        v67 = (__int64)v199 << 6;
        v68 = &byte_180558A80[v67];
        do
        {
          v69 = v68[v62 - &byte_180558A80[v67]];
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
            byte_180558A80[v71 - 1 + (_QWORD)v72] = v73;
          }
          while ( v73 != 0 );
          dword_180558A58 = 1;
        }
      }
      if ( v61 < 10 )
      {
        v74 = Src + 208;
        do
        {
          v75 = *v74++;
          v74[(_QWORD)&v229[28] + 13LL * v61 - (_QWORD)v62 - 1] = v75;
        }
        while ( v75 != 0 );
      }
      result = sub_18019F6D0((__int64)Src, a4, v200, v220);
      if ( (_DWORD)result != 0 )
        return result;
      if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
        goto LABEL_118;
      if ( (a4 & 0x800) != 0 )
      {
        v76 = v210;
        v212 = 0;
        v213 = 0;
        v214 = 0;
        v215 = 0;
        v216 = 0;
        v217 = 0;
        v218 = 0;
        v219 = 0;
        v221 = 0;
        v222 = 0;
        v223 = 0;
        v224 = 0;
        v225 = 0;
        v226 = 0;
        v227 = 0;
        v228 = 0;
        v77 = Src;
        if ( (((unsigned __int8)v210 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v210, Src, 0x5DFu);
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
          v93 = v210[v92++ + 373];
          v220[v92 + 111] = v93;
        }
        while ( v93 != 0 );
        v94 = 0;
        do
        {
          v95 = *((_BYTE *)&v221 + v94++);
          *((_BYTE *)&v211[85] + v94 + 7) = v95;
        }
        while ( v95 != 0 );
        v96 = -1;
        do
          ++v96;
        while ( *((_BYTE *)&v212 + v96) != 0 );
        v97 = 0;
        for ( m = (int)v96; v97 < m; *((_BYTE *)&v211[85] + v97 + 7) = v99 )
        {
          v99 = *((_BYTE *)&v212 + v97);
          v100 = *((_BYTE *)&v212 + v97 + 1);
          v97 += 2;
          *((_BYTE *)&v211[85] + v97 + 6) = v100;
        }
        v101 = 0;
        do
        {
          v102 = *((_BYTE *)&v212 + v101++);
          v210[v101 + 372] = v102;
        }
        while ( v102 != 0 );
        result = sub_18019F6D0((__int64)v210, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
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
        result = sub_18019FDB0((__int64)Src, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          goto LABEL_118;
        result = sub_1801A0460((__int64)Src, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          goto LABEL_118;
        result = sub_1801A0B40((__int64)Src, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
        {
LABEL_118:
          *a5 = v199;
          if ( (a4 & 0x10) != 0 )
            *a6 = 0;
          return 0;
        }
      }
      v61 = v199 + 1;
      v199 = v61;
    }
    while ( v61 <= 9 );
  }
  v103 = (a4 & 0x10) != 0;
  v203 = v103;
  if ( (a4 & 0x10) == 0 )
  {
LABEL_187:
    v206 = v13;
    v207 = (a4 & 0x400) != 0;
    if ( (a4 & 0x400) != 0 )
    {
      v202 = 10;
      if ( (unsigned int)sub_1801A6710(Src, a4, a3, v211, &v202, v208) == 0 )
      {
        *a6 = v13 - 1;
        *a5 = v199 - 1;
        return 0;
      }
      v205 = v202;
    }
    v122 = (a4 & 0x800) != 0;
    v209 = v122;
    if ( (a4 & 0x800) != 0 )
    {
      v123 = v203;
      v124 = 0;
      v201 = 0;
      while ( 1 )
      {
        if ( (unsigned int)sub_1801A8FF0(Src, (unsigned int)v124) != 0 )
        {
LABEL_229:
          v60 = v200;
          v103 = v203;
          goto LABEL_230;
        }
        result = sub_18019F6D0((__int64)Src, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          break;
        v125 = v210;
        v212 = 0;
        v213 = 0;
        v214 = 0;
        v215 = 0;
        v216 = 0;
        v217 = 0;
        v218 = 0;
        v219 = 0;
        v221 = 0;
        v222 = 0;
        v223 = 0;
        v224 = 0;
        v225 = 0;
        v226 = 0;
        v227 = 0;
        v228 = 0;
        v126 = Src;
        if ( (((unsigned __int8)v210 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v210, Src, 0x5DFu);
        }
        else
        {
          for ( n = 11; n != 0; --n )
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
          v142 = v210[v141++ + 373];
          v220[v141 + 111] = v142;
        }
        while ( v142 != 0 );
        v143 = 0;
        do
        {
          v144 = *((_BYTE *)&v221 + v143++);
          *((_BYTE *)&v211[85] + v143 + 7) = v144;
        }
        while ( v144 != 0 );
        v145 = -1;
        do
          ++v145;
        while ( *((_BYTE *)&v212 + v145) != 0 );
        v146 = 0;
        for ( ii = (int)v145; v146 < ii; *((_BYTE *)&v211[85] + v146 + 7) = v148 )
        {
          v148 = *((_BYTE *)&v212 + v146);
          v149 = *((_BYTE *)&v212 + v146 + 1);
          v146 += 2;
          *((_BYTE *)&v211[85] + v146 + 6) = v149;
        }
        v150 = 0;
        do
        {
          v151 = *((_BYTE *)&v212 + v150++);
          v210[v150 + 372] = v151;
        }
        while ( v151 != 0 );
        result = sub_18019F6D0((__int64)v210, a4, v200, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          break;
        if ( v123 )
        {
          *((_QWORD *)Src + 17) = 0;
          *((_QWORD *)Src + 18) = 0;
          *((_QWORD *)Src + 19) = 0;
          *((_QWORD *)Src + 20) = 0;
          *((_QWORD *)Src + 21) = 0;
          *((_QWORD *)Src + 22) = 0;
          *((_QWORD *)Src + 23) = 0;
          v13 = 0;
          *((_QWORD *)Src + 24) = 0;
          v152 = sub_1801A4070((__int64)Src, 0);
          if ( v152 != -1 )
          {
            while ( v152 != -939519993 && v152 != 211 && v152 != 259 )
            {
              if ( Src[136] != 0 )
              {
                if ( (unsigned int)sub_18019F6D0((__int64)Src, a4, v200, v220) != 0 )
                  break;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_183;
                result = sub_18019FDB0((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_239;
                result = sub_1801A0460((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_239;
                result = sub_1801A0B40((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_239;
              }
              ++v13;
              *((_QWORD *)Src + 17) = 0;
              *((_QWORD *)Src + 18) = 0;
              *((_QWORD *)Src + 19) = 0;
              *((_QWORD *)Src + 20) = 0;
              *((_QWORD *)Src + 21) = 0;
              *((_QWORD *)Src + 22) = 0;
              *((_QWORD *)Src + 23) = 0;
              *((_QWORD *)Src + 24) = 0;
              v152 = sub_1801A4070((__int64)Src, v13);
              if ( v152 == -1 )
                break;
            }
          }
        }
        v124 = v201 + 1;
        v201 = v124;
        if ( v124 >= 16 )
          goto LABEL_229;
      }
LABEL_239:
      if ( (a4 & 0x80) != 0 )
        *a5 = v199 - 1;
      if ( v123 )
        *a6 = v13 - 1;
      *(_DWORD *)v204 = v201;
      return 0;
    }
LABEL_230:
    v153 = v199;
    if ( (a4 & 0x80) != 0 && v103 )
    {
      v154 = v13 - 1;
      v202 = v13 - 1;
      if ( v199 - 1 > 0 && v154 > 0 )
      {
        v155 = 0;
        v156 = v154;
        while ( 1 )
        {
          if ( v155 >= 10 )
          {
            if ( (unsigned int)sub_18017ED10(0, v155, Src + 208, 0x40u) != 0 )
            {
              v60 = v200;
              goto LABEL_305;
            }
          }
          else
          {
            v157 = (char *)&v229[28] + 13 * v155;
            v158 = (char *)(Src - v157);
            do
            {
              v159 = *v157++;
              v158[(_QWORD)v157 + 207] = v159;
            }
            while ( v159 != 0 );
          }
          v160 = 0;
          if ( v156 >= 0 )
            break;
LABEL_291:
          v153 = v199;
          if ( ++v155 > v199 - 1 )
          {
            v60 = v200;
            goto LABEL_306;
          }
        }
        while ( 1 )
        {
          if ( v160 >= 10 )
          {
            if ( (unsigned int)sub_1801A4070((__int64)Src, v160) != 0 )
              goto LABEL_290;
          }
          else
          {
            v161 = &v231[3 * v160];
            v162 = (char *)(Src - (_BYTE *)v161);
            do
            {
              v163 = *(_BYTE *)v161;
              v161 = (__int64 *)((char *)v161 + 1);
              v162[(_QWORD)v161 + 135] = v163;
            }
            while ( v163 != 0 );
          }
          if ( v122 )
            break;
          result = sub_18019F6D0((__int64)Src, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            goto LABEL_301;
          result = sub_18019FDB0((__int64)Src, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            goto LABEL_301;
          result = sub_1801A0460((__int64)Src, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            goto LABEL_301;
          result = sub_1801A0B40((__int64)Src, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
          {
LABEL_301:
            *a5 = v155;
            *a6 = v160;
            return 0;
          }
LABEL_289:
          if ( ++v160 > v202 )
          {
LABEL_290:
            v156 = v202;
            goto LABEL_291;
          }
        }
        v164 = 0;
        while ( 1 )
        {
          if ( (unsigned int)sub_1801A8FF0(Src, v164) != 0 )
          {
LABEL_288:
            v122 = v209;
            goto LABEL_289;
          }
          result = sub_18019F6D0((__int64)Src, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            break;
          v165 = v210;
          v212 = 0;
          v213 = 0;
          v214 = 0;
          v215 = 0;
          v216 = 0;
          v217 = 0;
          v218 = 0;
          v219 = 0;
          v221 = 0;
          v222 = 0;
          v223 = 0;
          v224 = 0;
          v225 = 0;
          v226 = 0;
          v227 = 0;
          v228 = 0;
          v166 = Src;
          if ( (((unsigned __int8)v210 | (unsigned __int8)Src) & 0xF) != 0 )
          {
            memmove(v210, Src, 0x5DFu);
          }
          else
          {
            for ( jj = 11; jj != 0; --jj )
            {
              v168 = *(_OWORD *)v166;
              v169 = *((_OWORD *)v166 + 1);
              v165 += 8;
              v166 += 128;
              *(v165 - 8) = v168;
              v170 = *((_OWORD *)v166 - 6);
              *(v165 - 7) = v169;
              v171 = *((_OWORD *)v166 - 5);
              *(v165 - 6) = v170;
              v172 = *((_OWORD *)v166 - 4);
              *(v165 - 5) = v171;
              v173 = *((_OWORD *)v166 - 3);
              *(v165 - 4) = v172;
              v174 = *((_OWORD *)v166 - 2);
              *(v165 - 3) = v173;
              v175 = *((_OWORD *)v166 - 1);
              *(v165 - 2) = v174;
              *(v165 - 1) = v175;
            }
            v176 = *((_OWORD *)v166 + 1);
            v177 = *((_QWORD *)v166 + 10);
            *v165 = *(_OWORD *)v166;
            v178 = *((_OWORD *)v166 + 2);
            v165[1] = v176;
            v179 = *((_OWORD *)v166 + 3);
            v165[2] = v178;
            v180 = *((_OWORD *)v166 + 4);
            v165[3] = v179;
            v165[4] = v180;
            *((_QWORD *)v165 + 10) = v177;
            *((_DWORD *)v165 + 22) = *((_DWORD *)v166 + 22);
            *((_WORD *)v165 + 46) = *((_WORD *)v166 + 46);
            *((_BYTE *)v165 + 94) = v166[94];
          }
          v181 = 0;
          do
          {
            v182 = v210[v181++ + 373];
            v220[v181 + 111] = v182;
          }
          while ( v182 != 0 );
          v183 = 0;
          do
          {
            v184 = *((_BYTE *)&v221 + v183++);
            *((_BYTE *)&v211[85] + v183 + 7) = v184;
          }
          while ( v184 != 0 );
          v185 = -1;
          do
            ++v185;
          while ( *((_BYTE *)&v212 + v185) != 0 );
          v186 = 0;
          for ( kk = (int)v185; v186 < kk; *((_BYTE *)&v211[85] + v186 + 7) = v188 )
          {
            v188 = *((_BYTE *)&v212 + v186);
            v189 = *((_BYTE *)&v212 + v186 + 1);
            v186 += 2;
            *((_BYTE *)&v211[85] + v186 + 6) = v189;
          }
          v190 = 0;
          do
          {
            v191 = *((_BYTE *)&v212 + v190++);
            v210[v190 + 372] = v191;
          }
          while ( v191 != 0 );
          result = sub_18019F6D0((__int64)v210, a4, v200, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
            break;
          v192 = sub_1801A4070((__int64)Src, v160);
          if ( v192 != -1 )
          {
            while ( v192 != -939519993 && v192 != 211 && v192 != 259 )
            {
              if ( Src[136] != 0 )
              {
                if ( (unsigned int)sub_18019F6D0((__int64)Src, a4, v200, v220) != 0 )
                  break;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                {
                  *a6 = v160;
                  *a5 = v155 - 1;
                  return 0;
                }
                result = sub_18019FDB0((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_303;
                result = sub_1801A0460((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_303;
                result = sub_1801A0B40((__int64)Src, a4, v200, v220);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
                  goto LABEL_303;
              }
              v192 = sub_1801A4070((__int64)Src, ++v160);
              if ( v192 == -1 )
                break;
            }
          }
          if ( (int)++v164 >= 16 )
            goto LABEL_288;
        }
LABEL_303:
        *a5 = v155;
        v193 = (_DWORD *)v204;
        *a6 = v160;
        *v193 = v164;
        return 0;
      }
LABEL_305:
      v153 = v199;
    }
LABEL_306:
    v194 = v207;
    v195 = v208;
    if ( (a4 & 0x80) != 0
      && v207
      && (unsigned int)sub_1801A6970(
                         (int)Src,
                         a4,
                         (int)&v229[28],
                         10,
                         v153,
                         (__int64)v211,
                         10,
                         v205,
                         a3,
                         (__int64)a5,
                         v208) == 0 )
    {
      *a6 = v206 - 1;
      return 0;
    }
    if ( v203 && v194 )
    {
      v198 = v195;
      v196 = v206;
      if ( (unsigned int)sub_1801A6D00(
                           (int)Src,
                           a4,
                           (int)v231,
                           10,
                           v206,
                           (__int64)v211,
                           10,
                           v205,
                           a3,
                           (__int64)a6,
                           v198) == 0 )
      {
        *a5 = v199 - 1;
        return 0;
      }
    }
    else
    {
      v196 = v206;
    }
    if ( v122 && v194 && (unsigned int)sub_1801A95B0((int)Src, a4, v201, (int)v211, 10, v205, a3, v204, v208) == 0 )
    {
      *a5 = v199 - 1;
      *a6 = v196 - 1;
      return 0;
    }
    v197 = v203;
    if ( (a4 & 0x80) == 0
      || !v203
      || !v194
      || (unsigned int)sub_1801A7080(
                         (int)Src,
                         a4,
                         (int)&v229[28],
                         10,
                         v199,
                         (__int64)v231,
                         10,
                         v196,
                         (__int64)v211,
                         10,
                         v205,
                         a3,
                         (__int64)a5,
                         (__int64)a6,
                         v208,
                         v204) != 0 )
    {
      result = sub_18019F6D0((__int64)Src, a4, v60, v220);
      if ( (_DWORD)result != 0 )
        return result;
      if ( (unsigned int)sub_18019F200(a3, v220) == 0 )
      {
        if ( !v197 )
          goto LABEL_338;
        result = sub_18019FDB0((__int64)Src, a4, v60, v220);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v220) == 0 )
        {
          result = sub_1801A0460((__int64)Src, a4, v60, v220);
          if ( (_DWORD)result != 0 )
            return result;
          if ( (unsigned int)sub_18019F200(a3, v220) == 0 )
          {
            result = sub_1801A0B40((__int64)Src, a4, v60, v220);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_18019F200(a3, v220) == 0 )
            {
LABEL_338:
              if ( dword_180558A34 == 0 && dword_180558A38 == 0 )
                return 123;
              snprintf(Buffer, 0x64u, "%lx", *((_DWORD *)Src + 17));
              if ( (unsigned int)sub_18019F200(Buffer, a3) == 0 )
                return 123;
            }
          }
        }
      }
    }
    return 0;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v104 = sub_1801A4070((__int64)Src, v13);
      if ( v104 == 0 )
        break;
      if ( v104 == 259 )
      {
        v60 = v200;
        v103 = v203;
        goto LABEL_187;
      }
      ++v13;
    }
    if ( v13 < 10 )
      sub_18019E450(&v231[3 * v13], Src + 136, 24);
    v105 = v200;
    result = sub_18019F6D0((__int64)Src, a4, v200, v220);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v200 == 0 )
    {
      sub_1801AC100(v220);
      sub_1801AC100(a3);
      v106 = -1;
      do
        ++v106;
      while ( v220[v106] != 0 );
      v107 = v106 + 1;
      if ( v220[0] == 48 && v220[1] == 88 )
      {
        sub_18019E450(v229, &v220[2], 100);
        sub_18019E450(v220, v229, v107);
      }
      v108 = -1;
      do
        ++v108;
      while ( a3[v108] != 0 );
      v109 = v108 + 1;
      if ( *a3 == 48 && a3[1] == 88 )
      {
        sub_18019E450(v229, a3 + 2, 100);
        sub_18019E450(a3, v229, v109);
      }
      v105 = v200;
    }
    if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
      break;
    result = sub_18019FDB0((__int64)Src, a4, v105, v220);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v105 == 0 )
    {
      sub_1801AC100(v220);
      sub_1801AC100(a3);
      v110 = -1;
      do
        ++v110;
      while ( v220[v110] != 0 );
      v111 = v110 + 1;
      if ( v220[0] == 48 && v220[1] == 88 )
      {
        sub_18019E450(v229, &v220[2], 100);
        sub_18019E450(v220, v229, v111);
      }
      v112 = -1;
      do
        ++v112;
      while ( a3[v112] != 0 );
      v113 = v112 + 1;
      if ( *a3 == 48 && a3[1] == 88 )
      {
        sub_18019E450(v229, a3 + 2, 100);
        sub_18019E450(a3, v229, v113);
      }
      v105 = v200;
    }
    if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
      break;
    result = sub_1801A0460((__int64)Src, a4, v105, v220);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v105 == 0 )
    {
      sub_1801AC100(v220);
      sub_1801AC100(a3);
      v114 = -1;
      do
        ++v114;
      while ( v220[v114] != 0 );
      v115 = v114 + 1;
      if ( v220[0] == 48 && v220[1] == 88 )
      {
        sub_18019E450(v229, &v220[2], 100);
        sub_18019E450(v220, v229, v115);
      }
      v116 = -1;
      do
        ++v116;
      while ( a3[v116] != 0 );
      v117 = v116 + 1;
      if ( *a3 == 48 && a3[1] == 88 )
      {
        sub_18019E450(v229, a3 + 2, 100);
        sub_18019E450(a3, v229, v117);
      }
      v105 = v200;
    }
    if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
      break;
    result = sub_1801A0B40((__int64)Src, a4, v105, v220);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v105 == 0 )
    {
      sub_1801AC100(v220);
      sub_1801AC100(a3);
      v118 = -1;
      do
        ++v118;
      while ( v220[v118] != 0 );
      v119 = v118 + 1;
      if ( v220[0] == 48 && v220[1] == 88 )
      {
        sub_18019E450(v229, &v220[2], 100);
        sub_18019E450(v220, v229, v119);
      }
      v120 = -1;
      do
        ++v120;
      while ( a3[v120] != 0 );
      v121 = v120 + 1;
      if ( *a3 == 48 && a3[1] == 88 )
      {
        sub_18019E450(v229, a3 + 2, 100);
        sub_18019E450(a3, v229, v121);
      }
    }
    if ( (unsigned int)sub_18019F200(a3, v220) != 0 )
      break;
    ++v13;
  }
LABEL_183:
  *a6 = v13;
  if ( (a4 & 0x80) != 0 )
    *a5 = v199 - 1;
  return 0;
}
