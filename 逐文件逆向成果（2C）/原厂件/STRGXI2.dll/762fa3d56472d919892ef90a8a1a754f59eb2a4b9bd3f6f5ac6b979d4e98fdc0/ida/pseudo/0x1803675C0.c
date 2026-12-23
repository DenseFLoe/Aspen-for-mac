// Hidden C++ exception states: #wind=12
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char *a7)
{
  __int64 v7; // r14
  int v9; // r12d
  int v10; // esi
  __int64 *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 *v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  std::locale *v16; // rax
  const std::locale::facet *v17; // r15
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  unsigned __int64 v19; // r15
  char v20; // al
  int v21; // r15d
  int v22; // r14d
  __int64 v23; // rbx
  char v24; // si
  void **v25; // rcx
  __int64 v26; // rcx
  unsigned __int8 *v27; // r8
  int v28; // edx
  int v29; // eax
  char *v30; // rax
  char i; // cl
  unsigned __int64 v32; // rax
  void **v33; // rax
  void **v34; // rax
  void **v35; // rax
  void **v36; // r9
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  unsigned __int8 *v39; // r10
  int v40; // edx
  int v41; // eax
  void **v42; // rax
  void **v43; // rcx
  void *v44; // r11
  unsigned __int64 v45; // r10
  char v46; // dl
  void **v47; // rax
  void **v48; // rax
  void *v49; // rcx
  char *v50; // r13
  __int64 v51; // rcx
  unsigned __int8 *v52; // r8
  int v53; // edx
  int v54; // eax
  char *v55; // rax
  char k; // cl
  unsigned __int64 v57; // rax
  char v58; // bl
  __int64 v59; // rcx
  unsigned __int8 *v60; // r8
  int v61; // edx
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int8 *v64; // r8
  int v65; // edx
  int v66; // eax
  char *v67; // rax
  char j; // cl
  unsigned __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rax
  _BYTE *v72; // rbx
  __int64 v73; // rcx
  unsigned __int8 *v74; // r8
  int v75; // edx
  int v76; // eax
  char v77; // bl
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v78; // rax
  void **v79; // rcx
  __int64 v80; // rax
  _BYTE *v81; // rbx
  __int64 v82; // rcx
  unsigned __int8 *v83; // r8
  int v84; // edx
  int v85; // eax
  char v86; // bl
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v87; // rax
  bool v88; // bl
  bool v89; // bl
  __int64 v90; // rcx
  unsigned __int8 *v91; // r8
  int v92; // edx
  int v93; // eax
  void **v94; // rax
  __int64 v95; // rcx
  unsigned __int8 *v96; // r8
  int v97; // edx
  int v98; // eax
  void **v99; // rax
  void **v100; // rax
  void **v101; // rbx
  void **v102; // rcx
  __int64 v103; // rcx
  unsigned __int8 *v104; // r10
  int v105; // edx
  int v106; // eax
  unsigned __int64 v107; // r9
  void **v108; // r8
  bool v109; // al
  void **v110; // rdx
  void **v111; // rax
  char v112; // dl
  char v113; // bl
  const std::locale::facet *v114; // r13
  __int64 v115; // rcx
  unsigned __int8 *v116; // r8
  int v117; // edx
  int v118; // eax
  char v119; // al
  unsigned __int64 v120; // rcx
  void **v121; // rbx
  void **v122; // rdx
  unsigned __int64 v123; // r8
  void **v124; // rax
  __int64 v125; // rcx
  unsigned __int8 *v126; // r8
  int v127; // edx
  int v128; // eax
  void **v129; // rax
  void **v130; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v131; // rbx
  char v133; // [rsp+28h] [rbp-E0h]
  int v134; // [rsp+2Ch] [rbp-DCh]
  __int64 v136; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v137; // [rsp+48h] [rbp-C0h]
  char *v138; // [rsp+50h] [rbp-B8h]
  __int64 v139; // [rsp+58h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v140; // [rsp+60h] [rbp-A8h]
  const std::locale::facet *v141; // [rsp+68h] [rbp-A0h]
  __int64 v142; // [rsp+70h] [rbp-98h] BYREF
  __int64 v143; // [rsp+78h] [rbp-90h] BYREF
  __int64 v144; // [rsp+80h] [rbp-88h] BYREF
  __int64 v145; // [rsp+88h] [rbp-80h]
  __int64 v146; // [rsp+90h] [rbp-78h]
  void *Block[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v148; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v149; // [rsp+B0h] [rbp-58h]
  void *v150[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v151; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v152; // [rsp+D0h] [rbp-38h]
  void *v153[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v154; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v155; // [rsp+F0h] [rbp-18h]
  void *v156[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v157; // [rsp+110h] [rbp+8h]
  void *v158[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v159; // [rsp+130h] [rbp+28h]
  void *v160[3]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v161; // [rsp+150h] [rbp+48h]
  void *v162[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v163; // [rsp+170h] [rbp+68h]
  void *v164[3]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v165; // [rsp+190h] [rbp+88h]
  void *v166[3]; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int64 v167; // [rsp+1B0h] [rbp+A8h]
  void *v168[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  void *v169[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v170[4]; // [rsp+1F8h] [rbp+F0h] BYREF

  v146 = -2;
  v7 = a4;
  v140 = a2;
  v145 = a6;
  v138 = a7;
  v9 = 0;
  v10 = 1;
  if ( a5 != 0 )
  {
    v11 = (__int64 *)std::ios_base::getloc(a6, (std::locale *)&v142);
    v12 = sub_180365F64(v11);
    v139 = v12;
    v13 = v142;
  }
  else
  {
    v14 = (__int64 *)std::ios_base::getloc(a6, (std::locale *)&v144);
    v12 = sub_180366094(v14);
    v139 = v12;
    v13 = v144;
  }
  if ( v13 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  LOBYTE(v10) = 0;
  v134 = v10;
  v133 = 0;
  v152 = 15;
  v151 = 0;
  LOBYTE(v150[0]) = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v136);
  v155 = 15;
  v154 = 0;
  LOBYTE(v153[0]) = 0;
  v16 = std::ios_base::getloc(a6, (std::locale *)&v143);
  v17 = sub_1802464E0(v16);
  v141 = v17;
  if ( v143 != 0 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
    if ( v18 != nullptr )
      (**v18)(v18, 1);
  }
  (*(void (__fastcall **)(const std::locale::facet *, const char *, char *, char *))(*(_QWORD *)v17 + 56LL))(
    v17,
    "0123456789-",
    "",
    a7);
  v19 = 0;
  v137 = 0;
  while ( v19 < 4 )
  {
    v20 = *((_BYTE *)&v136 + v19);
    switch ( v20 )
    {
      case ' ':
      case 'x':
        if ( v19 != 3 )
        {
          v113 = 0;
          if ( !sub_1802EF000(a3, v7) )
          {
            v114 = v141;
            do
            {
              if ( *(_BYTE *)(a3 + 8) == 0 )
              {
                v115 = *(_QWORD *)a3;
                if ( *(_QWORD *)a3 == 0
                  || ((v116 = **(unsigned __int8 ***)(v115 + 56)) == nullptr
                    ? (v117 = 0)
                    : (v117 = **(_DWORD **)(v115 + 80)),
                      v117 <= 0
                    ? (v118 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v115 + 48LL))(v115))
                    : (v118 = *v116),
                      v118 == -1) )
                {
                  *(_QWORD *)a3 = 0;
                }
                else
                {
                  *(_BYTE *)(a3 + 9) = v118;
                }
                *(_BYTE *)(a3 + 8) = 1;
              }
              if ( (*(_BYTE *)(*((_QWORD *)v114 + 3) + 2LL * *(unsigned __int8 *)(a3 + 9)) & 0x48) == 0 )
                break;
              v113 = 1;
              sub_1802ED880(a3);
            }
            while ( !sub_1802EF000(a3, v7) );
            v12 = v139;
            v10 = v134;
          }
          if ( *((_BYTE *)&v136 + v19) == 32 )
          {
            v119 = v10;
            v10 = 1;
            if ( v113 == 0 )
              v119 = 1;
            LOBYTE(v10) = v119;
            v134 = v10;
          }
        }
        break;
      case '$':
        unknown_libname_1114(v12, Block);
        if ( (*(_BYTE *)(v145 + 24) & 8) == 0 && !sub_1802EF000(a3, v7) )
        {
          if ( *(_BYTE *)(a3 + 8) == 0 )
          {
            v90 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v91 = **(unsigned __int8 ***)(v90 + 56)) == nullptr ? (v92 = 0) : (v92 = **(_DWORD **)(v90 + 80)),
                  v92 <= 0 ? (v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 48LL))(v90)) : (v93 = *v91),
                  v93 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v93;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v94 = Block;
          if ( v149 >= 0x10 )
            v94 = (void **)Block[0];
          if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v94 )
            goto LABEL_269;
        }
        if ( v19 == 3 && v151 <= 1 )
        {
          if ( sub_1802EF000(a3, v7) )
            goto LABEL_269;
          if ( *(_BYTE *)(a3 + 8) == 0 )
          {
            v95 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v96 = **(unsigned __int8 ***)(v95 + 56)) == nullptr ? (v97 = 0) : (v97 = **(_DWORD **)(v95 + 80)),
                  v97 <= 0 ? (v98 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 48LL))(v95)) : (v98 = *v96),
                  v98 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v98;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v99 = Block;
          if ( v149 >= 0x10 )
            v99 = (void **)Block[0];
          if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v99 )
          {
LABEL_269:
            v100 = Block;
            v148 = 0;
            if ( v149 >= 0x10 )
              v100 = (void **)Block[0];
            *(_BYTE *)v100 = 0;
          }
        }
        v101 = Block;
        if ( v149 >= 0x10 )
          v101 = (void **)Block[0];
        while ( 1 )
        {
          v109 = sub_1802EF000(a3, v7);
          v107 = v149;
          v108 = (void **)Block[0];
          if ( v109 )
            break;
          v102 = Block;
          if ( v149 >= 0x10 )
            v102 = (void **)Block[0];
          if ( v101 == (void **)((char *)v102 + v148) )
            break;
          if ( *(_BYTE *)(a3 + 8) == 0 )
          {
            v103 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v104 = **(unsigned __int8 ***)(v103 + 56)) == nullptr
                ? (v105 = 0)
                : (v105 = **(_DWORD **)(v103 + 80)),
                  v105 <= 0
                ? (v106 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v103 + 48LL))(v103),
                   v107 = v149,
                   v108 = (void **)Block[0])
                : (void **)(v106 = *v104),
                  v106 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v106;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v101 )
            break;
          v101 = (void **)((char *)v101 + 1);
          sub_1802ED880(a3);
        }
        v110 = Block;
        if ( v107 >= 0x10 )
          v110 = v108;
        v111 = (void **)((char *)v110 + v148);
        v112 = v10;
        v10 = 1;
        if ( v101 != v111 )
          v112 = 1;
        LOBYTE(v10) = v112;
        v134 = v10;
        if ( v107 < 0x10 )
          break;
        v79 = v108;
        goto LABEL_196;
      case '+':
        if ( !sub_1802EF000(a3, v7) )
        {
          v9 |= 1u;
          if ( *(_QWORD *)(unknown_libname_1127(v12, v162) + 16) == 0 )
            goto LABEL_184;
          v71 = unknown_libname_1127(v12, v164);
          v72 = (_BYTE *)v71;
          v9 |= 2u;
          if ( *(_QWORD *)(v71 + 24) >= 0x10u )
            v72 = *(_BYTE **)v71;
          if ( *(_BYTE *)(a3 + 8) == 0 )
          {
            v73 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v74 = **(unsigned __int8 ***)(v73 + 56)) == nullptr ? (v75 = 0) : (v75 = **(_DWORD **)(v73 + 80)),
                  v75 <= 0 ? (v76 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v73 + 48LL))(v73)) : (v76 = *v74),
                  v76 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v76;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *v72 == *(_BYTE *)(a3 + 9) )
            v77 = 1;
          else
LABEL_184:
            v77 = 0;
          if ( (v9 & 2) != 0 )
          {
            v9 &= ~2u;
            if ( v165 >= 0x10 )
              j_free(v164[0]);
            v165 = 15;
            v164[2] = nullptr;
            LOBYTE(v164[0]) = 0;
          }
          if ( (v9 & 1) != 0 )
          {
            v9 &= ~1u;
            if ( v163 >= 0x10 )
              j_free(v162[0]);
            v163 = 15;
            v162[2] = nullptr;
            LOBYTE(v162[0]) = 0;
          }
          if ( v77 != 0 )
          {
            sub_1802ED880(a3);
            v78 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1127(v12, v168);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
              v78);
            if ( v168[3] >= (void *)0x10 )
            {
              v79 = (void **)v168[0];
LABEL_196:
              j_free(v79);
            }
          }
          else
          {
            v9 |= 4u;
            if ( *(_QWORD *)(unknown_libname_1125(v12, v158) + 16) == 0 )
              goto LABEL_214;
            v80 = unknown_libname_1125(v12, v166);
            v81 = (_BYTE *)v80;
            v9 |= 8u;
            if ( *(_QWORD *)(v80 + 24) >= 0x10u )
              v81 = *(_BYTE **)v80;
            if ( *(_BYTE *)(a3 + 8) == 0 )
            {
              v82 = *(_QWORD *)a3;
              if ( *(_QWORD *)a3 == 0
                || ((v83 = **(unsigned __int8 ***)(v82 + 56)) == nullptr ? (v84 = 0) : (v84 = **(_DWORD **)(v82 + 80)),
                    v84 <= 0 ? (v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v82 + 48LL))(v82)) : (v85 = *v83),
                    v85 == -1) )
              {
                *(_QWORD *)a3 = 0;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v85;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            if ( *v81 == *(_BYTE *)(a3 + 9) )
              v86 = 1;
            else
LABEL_214:
              v86 = 0;
            if ( (v9 & 8) != 0 )
            {
              v9 &= ~8u;
              if ( v167 >= 0x10 )
                j_free(v166[0]);
              v167 = 15;
              v166[2] = nullptr;
              LOBYTE(v166[0]) = 0;
            }
            if ( (v9 & 4) != 0 )
            {
              v9 &= ~4u;
              if ( v159 >= 0x10 )
                j_free(v158[0]);
              v159 = 15;
              v158[2] = nullptr;
              LOBYTE(v158[0]) = 0;
            }
            if ( v86 != 0 )
            {
              sub_1802ED880(a3);
              v87 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1125(v12, v169);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                v87);
              if ( v169[3] >= (void *)0x10 )
                j_free(v169[0]);
            }
            else
            {
              v88 = *(_QWORD *)(unknown_libname_1127(v12, v160) + 16) == 0;
              if ( v161 >= 0x10 )
                j_free(v160[0]);
              v161 = 15;
              v160[2] = nullptr;
              LOBYTE(v160[0]) = 0;
              if ( v88 )
                break;
              v89 = *(_QWORD *)(unknown_libname_1125(v12, v170) + 16) == 0;
              if ( v170[3] >= (void *)0x10 )
                j_free(v170[0]);
              if ( !v89 )
                break;
            }
            v133 = 1;
          }
        }
        break;
      case 'v':
        v21 = 0;
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
        unknown_libname_1123(v12, v156);
        v23 = 0;
        if ( v156[2] != nullptr )
        {
          v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
          if ( v24 != 0 )
          {
            v25 = v156;
            if ( v157 >= 0x10 )
              v25 = (void **)v156[0];
            if ( *(_BYTE *)v25 < 0x7Fu )
            {
              v149 = 15;
              LOWORD(Block[0]) = 0;
              v148 = 1;
              if ( sub_1802EF000(a3, a4) )
              {
                v37 = v149;
                v36 = (void **)Block[0];
              }
              else
              {
                do
                {
                  if ( *(_BYTE *)(a3 + 8) == 0 )
                  {
                    v26 = *(_QWORD *)a3;
                    if ( *(_QWORD *)a3 == 0
                      || ((v27 = **(unsigned __int8 ***)(v26 + 56)) == nullptr
                        ? (v28 = 0)
                        : (v28 = **(_DWORD **)(v26 + 80)),
                          v28 <= 0
                        ? (v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26))
                        : (v29 = *v27),
                          v29 == -1) )
                    {
                      *(_QWORD *)a3 = 0;
                    }
                    else
                    {
                      *(_BYTE *)(a3 + 9) = v29;
                    }
                    *(_BYTE *)(a3 + 8) = 1;
                  }
                  v30 = v138;
                  for ( i = *v138; i != 0 && i != *(_BYTE *)(a3 + 9); i = *v30 )
                    ++v30;
                  v32 = v30 - v138;
                  if ( v32 >= 0xA )
                  {
                    v35 = Block;
                    v36 = (void **)Block[0];
                    v37 = v149;
                    if ( v149 >= 0x10 )
                      v35 = (void **)Block[0];
                    if ( *((_BYTE *)v35 + v23) == 0 )
                      goto LABEL_66;
                    if ( *(_BYTE *)(a3 + 8) == 0 )
                    {
                      v38 = *(_QWORD *)a3;
                      if ( *(_QWORD *)a3 == 0
                        || ((v39 = **(unsigned __int8 ***)(v38 + 56)) == nullptr
                          ? (v40 = 0)
                          : (v40 = **(_DWORD **)(v38 + 80)),
                            v40 <= 0
                          ? (v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 48LL))(v38),
                             v37 = v149,
                             v36 = (void **)Block[0])
                          : (void **)(v41 = *v39),
                            v41 == -1) )
                      {
                        *(_QWORD *)a3 = 0;
                      }
                      else
                      {
                        *(_BYTE *)(a3 + 9) = v41;
                      }
                      *(_BYTE *)(a3 + 8) = 1;
                    }
                    if ( *(_BYTE *)(a3 + 9) != v24 )
                      goto LABEL_66;
                    std::string::append(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
                      1u,
                      0);
                    ++v23;
                  }
                  else
                  {
                    std::string::append(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153,
                      1u,
                      a0123456789_3[v32]);
                    v33 = Block;
                    if ( v149 >= 0x10 )
                      v33 = (void **)Block[0];
                    if ( *((_BYTE *)v33 + v23) != 127 )
                    {
                      v34 = Block;
                      if ( v149 >= 0x10 )
                        v34 = (void **)Block[0];
                      ++*((_BYTE *)v34 + v23);
                    }
                  }
                  sub_1802ED880(a3);
                }
                while ( !sub_1802EF000(a3, a4) );
                v37 = v149;
                v36 = (void **)Block[0];
LABEL_66:
                if ( v23 != 0 )
                {
                  v42 = Block;
                  if ( v37 >= 0x10 )
                    v42 = v36;
                  if ( *((char *)v42 + v23) > 0 )
                  {
                    ++v23;
                    goto LABEL_73;
                  }
                  v10 = 1;
                  v134 = 1;
LABEL_74:
                  v43 = v156;
                  v44 = v156[0];
                  v45 = v157;
                  if ( v157 >= 0x10 )
                    v43 = (void **)v156[0];
                  if ( (_BYTE)v10 != 0 )
                  {
LABEL_92:
                    if ( v37 >= 0x10 )
                    {
                      j_free(v36);
                      v45 = v157;
                      v44 = v156[0];
                    }
                    v149 = 15;
                    v148 = 0;
                    LOBYTE(Block[0]) = 0;
                    if ( v45 >= 0x10 )
                    {
                      v49 = v44;
                      goto LABEL_96;
                    }
                  }
                  else
                  {
                    while ( v23 != 0 )
                    {
                      v46 = *(_BYTE *)v43;
                      if ( *(_BYTE *)v43 == 127 )
                        break;
                      if ( --v23 != 0 )
                      {
                        v47 = Block;
                        if ( v37 >= 0x10 )
                          v47 = v36;
                        if ( v46 != *((_BYTE *)v47 + v23) )
                          goto LABEL_89;
                      }
                      if ( v23 == 0 )
                      {
                        v48 = Block;
                        if ( v37 >= 0x10 )
                          v48 = v36;
                        if ( v46 < *(char *)v48 )
                        {
LABEL_89:
                          v10 = 1;
                          v134 = 1;
                          goto LABEL_92;
                        }
                      }
                      if ( *((char *)v43 + 1) > 0 )
                        v43 = (void **)((char *)v43 + 1);
                    }
                    if ( v37 >= 0x10 )
                      j_free(v36);
LABEL_119:
                    v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
                    if ( !sub_1802EF000(a3, a4) && v58 != 0 )
                    {
                      if ( *(_BYTE *)(a3 + 8) == 0 )
                      {
                        v59 = *(_QWORD *)a3;
                        if ( *(_QWORD *)a3 == 0
                          || ((v60 = **(unsigned __int8 ***)(v59 + 56)) == nullptr
                            ? (v61 = 0)
                            : (v61 = **(_DWORD **)(v59 + 80)),
                              v61 <= 0
                            ? (v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 48LL))(v59))
                            : (v62 = *v60),
                              v62 == -1) )
                        {
                          *(_QWORD *)a3 = 0;
                        }
                        else
                        {
                          *(_BYTE *)(a3 + 9) = v62;
                        }
                        *(_BYTE *)(a3 + 8) = 1;
                      }
                      if ( *(_BYTE *)(a3 + 9) == v58 )
                      {
                        sub_1802ED880(a3);
                        while ( !sub_1802EF000(a3, a4) )
                        {
                          if ( v21 >= v22 )
                            goto LABEL_158;
                          if ( *(_BYTE *)(a3 + 8) == 0 )
                          {
                            v63 = *(_QWORD *)a3;
                            if ( *(_QWORD *)a3 == 0
                              || ((v64 = **(unsigned __int8 ***)(v63 + 56)) == nullptr
                                ? (v65 = 0)
                                : (v65 = **(_DWORD **)(v63 + 80)),
                                  v65 <= 0
                                ? (v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v63 + 48LL))(v63))
                                : (v66 = *v64),
                                  v66 == -1) )
                            {
                              *(_QWORD *)a3 = 0;
                            }
                            else
                            {
                              *(_BYTE *)(a3 + 9) = v66;
                            }
                            *(_BYTE *)(a3 + 8) = 1;
                          }
                          v67 = v138;
                          for ( j = *v138; j != 0 && j != *(_BYTE *)(a3 + 9); j = *++v67 )
                            ;
                          v69 = v67 - v138;
                          if ( v69 >= 0xA )
                            break;
                          std::string::append(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153,
                            1u,
                            a0123456789_3[v69]);
                          ++v21;
                          sub_1802ED880(a3);
                        }
                        v10 = (unsigned __int8)v10;
                        if ( v21 < v22 )
                          v10 = 1;
                        v134 = v10;
                      }
                    }
LABEL_158:
                    if ( v154 != 0 )
                    {
                      if ( v21 < v22 )
                      {
                        v70 = (unsigned int)(v22 - v21);
                        do
                        {
                          std::string::append(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153,
                            1u,
                            48);
                          --v70;
                        }
                        while ( v70 != 0 );
                        v10 = v134;
                      }
                    }
                    else
                    {
                      LOBYTE(v10) = 1;
                      v134 = v10;
                    }
                    if ( v157 >= 0x10 )
                    {
                      v49 = v156[0];
LABEL_96:
                      j_free(v49);
                    }
                  }
                  v19 = v137;
                  v7 = a4;
                  break;
                }
              }
LABEL_73:
              v10 = v134;
              goto LABEL_74;
            }
          }
          v10 = v134;
        }
        if ( !sub_1802EF000(a3, a4) )
        {
          v50 = v138;
          do
          {
            if ( *(_BYTE *)(a3 + 8) == 0 )
            {
              v51 = *(_QWORD *)a3;
              if ( *(_QWORD *)a3 == 0
                || ((v52 = **(unsigned __int8 ***)(v51 + 56)) == nullptr ? (v53 = 0) : (v53 = **(_DWORD **)(v51 + 80)),
                    v53 <= 0 ? (v54 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 48LL))(v51)) : (v54 = *v52),
                    v54 == -1) )
              {
                *(_QWORD *)a3 = 0;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v54;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v55 = v50;
            for ( k = *v50; k != 0 && k != *(_BYTE *)(a3 + 9); k = *v55 )
              ++v55;
            v57 = v55 - v50;
            if ( v57 >= 0xA )
              break;
            std::string::append(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153,
              1u,
              a0123456789_3[v57]);
            sub_1802ED880(a3);
          }
          while ( !sub_1802EF000(a3, a4) );
          v12 = v139;
          v10 = v134;
        }
        goto LABEL_119;
      default:
        break;
    }
    v137 = ++v19;
    if ( (_BYTE)v10 != 0 )
      break;
  }
  if ( (_BYTE)v10 != 0 )
    goto LABEL_351;
  v120 = v151;
  if ( v151 <= 1 )
    goto LABEL_349;
  v121 = v150;
  v122 = (void **)v150[0];
  v123 = v152;
  if ( v152 >= 0x10 )
    v121 = (void **)v150[0];
  while ( 1 )
  {
    v124 = v150;
    if ( v123 >= 0x10 )
      v124 = v122;
    v121 = (void **)((char *)v121 + 1);
    if ( v121 == (void **)((char *)v124 + v120) )
      break;
    if ( sub_1802EF000(a3, v7) )
      goto LABEL_345;
    if ( *(_BYTE *)(a3 + 8) == 0 )
    {
      v125 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v126 = **(unsigned __int8 ***)(v125 + 56)) == nullptr ? (v127 = 0) : (v127 = **(_DWORD **)(v125 + 80)),
            v127 <= 0 ? (v128 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v125 + 48LL))(v125)) : (v128 = *v126),
            v128 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *(_BYTE *)(a3 + 9) = v128;
      }
      *(_BYTE *)(a3 + 8) = 1;
    }
    if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v121 )
    {
LABEL_345:
      v123 = v152;
      v120 = v151;
      v122 = (void **)v150[0];
      break;
    }
    sub_1802ED880(a3);
    v123 = v152;
    v120 = v151;
    v122 = (void **)v150[0];
  }
  v129 = v150;
  if ( v123 >= 0x10 )
    v129 = v122;
  if ( v121 != (void **)((char *)v129 + v120) )
  {
LABEL_351:
    v154 = 0;
    v130 = v153;
    if ( v155 >= 0x10 )
      v130 = (void **)v153[0];
    *(_BYTE *)v130 = 0;
  }
  else
  {
LABEL_349:
    if ( v133 != 0 )
      std::string::insert(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v153,
        0,
        1u,
        45);
  }
  v131 = v140;
  sub_1802477E0(v140, (__int64)v153);
  if ( v155 >= 0x10 )
    j_free(v153[0]);
  v155 = 15;
  v154 = 0;
  LOBYTE(v153[0]) = 0;
  if ( v152 >= 0x10 )
    j_free(v150[0]);
  return v131;
}
