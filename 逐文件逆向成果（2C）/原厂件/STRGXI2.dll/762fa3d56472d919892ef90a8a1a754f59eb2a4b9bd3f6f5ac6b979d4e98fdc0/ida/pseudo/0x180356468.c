// Hidden C++ exception states: #wind=12
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getmfld(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v7; // r14
  int v9; // esi
  int v10; // r12d
  __int64 *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 *v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  std::locale *v16; // rax
  std::locale::facet *v17; // r15
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  unsigned __int64 v19; // r15
  char v20; // al
  int v21; // r15d
  int v22; // r14d
  __int64 v23; // rbx
  __int16 v24; // si
  void **v25; // rcx
  __int64 v26; // rcx
  __int16 *v27; // r8
  int v28; // edx
  __int16 v29; // ax
  __int16 *v30; // rax
  __int16 i; // cx
  unsigned __int64 v32; // rax
  void **v33; // rax
  void **v34; // rax
  void **v35; // rax
  void **v36; // r9
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  __int16 *v39; // r10
  int v40; // edx
  __int16 v41; // ax
  void **v42; // rax
  void **v43; // rcx
  void *v44; // r11
  unsigned __int64 v45; // r10
  __int64 v46; // rdx
  void **v47; // rax
  void **v48; // rax
  void *v49; // rcx
  __int16 *v50; // r13
  __int64 v51; // rcx
  __int16 *v52; // r8
  __int16 v53; // ax
  __int16 *v54; // rax
  __int16 k; // cx
  unsigned __int64 v56; // rax
  __int16 v57; // bx
  __int64 v58; // rcx
  __int16 *v59; // r8
  int v60; // edx
  __int16 v61; // ax
  __int64 v62; // rcx
  __int16 *v63; // r8
  int v64; // edx
  __int16 v65; // ax
  __int16 *v66; // rax
  __int16 j; // cx
  unsigned __int64 v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rax
  _WORD *v71; // rbx
  __int64 v72; // rcx
  __int16 *v73; // r8
  int v74; // edx
  __int16 v75; // ax
  bool v76; // zf
  char v77; // bl
  void **v78; // rbx
  void **v79; // rcx
  __int64 v80; // rax
  _WORD *v81; // rbx
  __int64 v82; // rcx
  __int16 *v83; // r8
  int v84; // edx
  __int16 v85; // ax
  char v86; // bl
  void **v87; // rbx
  bool v88; // bl
  bool v89; // bl
  __int64 v90; // rcx
  __int16 *v91; // r8
  int v92; // edx
  __int16 v93; // ax
  void **v94; // rax
  __int64 v95; // rcx
  __int16 *v96; // r8
  int v97; // edx
  __int16 v98; // ax
  void **v99; // rax
  void **v100; // rax
  void **v101; // rbx
  void **v102; // rcx
  __int64 v103; // rcx
  __int16 *v104; // r10
  int v105; // edx
  __int16 v106; // ax
  unsigned __int64 v107; // r9
  void **v108; // r8
  char v109; // al
  void **v110; // rdx
  void **v111; // rax
  char v112; // dl
  char v113; // bl
  std::locale::facet *v114; // r13
  __int64 v115; // rcx
  __int16 *v116; // r8
  int v117; // edx
  __int16 v118; // ax
  char v119; // al
  unsigned __int64 v120; // rcx
  void **v121; // rbx
  void **v122; // rdx
  unsigned __int64 v123; // r8
  void **v124; // rax
  void **v125; // rax
  _BYTE *v126; // rax
  __int64 v127; // rdx
  char v129; // [rsp+28h] [rbp-E0h]
  int v130; // [rsp+2Ch] [rbp-DCh]
  unsigned __int64 v132; // [rsp+40h] [rbp-C8h]
  __int64 v133; // [rsp+48h] [rbp-C0h] BYREF
  __int16 *v134; // [rsp+50h] [rbp-B8h]
  __int64 v135; // [rsp+58h] [rbp-B0h]
  __int64 v136; // [rsp+60h] [rbp-A8h]
  std::locale::facet *v137; // [rsp+68h] [rbp-A0h]
  __int64 v138; // [rsp+70h] [rbp-98h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v139; // [rsp+78h] [rbp-90h]
  __int64 v140; // [rsp+80h] [rbp-88h] BYREF
  __int64 v141; // [rsp+88h] [rbp-80h] BYREF
  __int64 v142; // [rsp+90h] [rbp-78h]
  __int64 v143; // [rsp+98h] [rbp-70h]
  void *Block[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v145; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v146; // [rsp+B8h] [rbp-50h]
  void *v147[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v148; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v149; // [rsp+D8h] [rbp-30h]
  _QWORD v150[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v151; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v152; // [rsp+F8h] [rbp-10h]
  void *v153[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v154; // [rsp+118h] [rbp+10h]
  void *v155[3]; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v156; // [rsp+138h] [rbp+30h]
  void *v157[3]; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v158; // [rsp+158h] [rbp+50h]
  void *v159[3]; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v160; // [rsp+178h] [rbp+70h]
  void *v161[3]; // [rsp+180h] [rbp+78h] BYREF
  unsigned __int64 v162; // [rsp+198h] [rbp+90h]
  void *v163[3]; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned __int64 v164; // [rsp+1B8h] [rbp+B0h]
  void *v165[4]; // [rsp+1C0h] [rbp+B8h] BYREF
  void *v166[4]; // [rsp+1E0h] [rbp+D8h] BYREF
  void *v167[4]; // [rsp+200h] [rbp+F8h] BYREF

  v143 = -2;
  v7 = a4;
  v139 = a2;
  v142 = a6;
  v134 = a7;
  v9 = 0;
  v10 = 0;
  if ( a5 != 0 )
  {
    v11 = (__int64 *)std::ios_base::getloc(a6, (std::locale *)&v138);
    v12 = sub_18034C10C(v11);
    v136 = v12;
    v13 = v138;
  }
  else
  {
    v14 = (__int64 *)std::ios_base::getloc(a6, (std::locale *)&v141);
    v12 = sub_18034C23C(v14);
    v136 = v12;
    v13 = v141;
  }
  if ( v13 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  v130 = 0;
  v129 = 0;
  v149 = 7;
  v148 = 0;
  LOWORD(v147[0]) = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v133);
  v152 = 15;
  v151 = 0;
  LOBYTE(v150[0]) = 0;
  v16 = std::ios_base::getloc(a6, (std::locale *)&v140);
  v17 = sub_18034B65C(v16);
  v137 = v17;
  if ( v140 != 0 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v140 + 16LL))(v140);
    if ( v18 != nullptr )
      (**v18)(v18, 1);
  }
  (*(void (__fastcall **)(std::locale::facet *, const char *, char *, __int16 *))(*(_QWORD *)v17 + 88LL))(
    v17,
    "0123456789-",
    "",
    a7);
  v19 = 0;
  v132 = 0;
  while ( v19 < 4 )
  {
    v20 = *((_BYTE *)&v133 + v19);
    switch ( v20 )
    {
      case ' ':
      case 'x':
        if ( v19 != 3 )
        {
          v113 = 0;
          if ( (unsigned __int8)unknown_libname_1054(a3, v7) == 0 )
          {
            v114 = v137;
            do
            {
              if ( *((_BYTE *)a3 + 8) == 0 )
              {
                v115 = *a3;
                if ( *a3 == 0
                  || ((v116 = **(__int16 ***)(v115 + 56)) == nullptr ? (v117 = 0) : (v117 = **(_DWORD **)(v115 + 80)),
                      v117 <= 0
                    ? (v118 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v115 + 48LL))(v115))
                    : (v118 = *v116),
                      v118 == -1) )
                {
                  *a3 = 0;
                }
                else
                {
                  *((_WORD *)a3 + 5) = v118;
                }
                *((_BYTE *)a3 + 8) = 1;
              }
              if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v114 + 32LL))(
                     v114,
                     72,
                     *((unsigned __int16 *)a3 + 5)) == 0 )
                break;
              v113 = 1;
              unknown_libname_948(a3);
            }
            while ( (unsigned __int8)unknown_libname_1054(a3, v7) == 0 );
            v12 = v136;
            v9 = v130;
            v19 = v132;
          }
          if ( *((_BYTE *)&v133 + v19) == 32 )
          {
            v119 = v9;
            v9 = 1;
            if ( v113 == 0 )
              v119 = 1;
            LOBYTE(v9) = v119;
            v130 = v9;
          }
        }
        break;
      case '$':
        unknown_libname_990(v12, Block);
        if ( (*(_BYTE *)(v142 + 24) & 8) == 0 && (unsigned __int8)unknown_libname_1054(a3, v7) == 0 )
        {
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v90 = *a3;
            if ( *a3 == 0
              || ((v91 = **(__int16 ***)(v90 + 56)) == nullptr ? (v92 = 0) : (v92 = **(_DWORD **)(v90 + 80)),
                  v92 <= 0 ? (v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 48LL))(v90)) : (v93 = *v91),
                  v93 == -1) )
            {
              *a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v93;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          v94 = Block;
          if ( v146 >= 8 )
            v94 = (void **)Block[0];
          if ( *((_WORD *)a3 + 5) != *(_WORD *)v94 )
            goto LABEL_276;
        }
        if ( v19 == 3 && v148 <= 1 )
        {
          if ( (unsigned __int8)unknown_libname_1054(a3, v7) != 0 )
            goto LABEL_276;
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v95 = *a3;
            if ( *a3 == 0
              || ((v96 = **(__int16 ***)(v95 + 56)) == nullptr ? (v97 = 0) : (v97 = **(_DWORD **)(v95 + 80)),
                  v97 <= 0 ? (v98 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 48LL))(v95)) : (v98 = *v96),
                  v98 == -1) )
            {
              *a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v98;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          v99 = Block;
          if ( v146 >= 8 )
            v99 = (void **)Block[0];
          if ( *((_WORD *)a3 + 5) != *(_WORD *)v99 )
          {
LABEL_276:
            v100 = Block;
            v145 = 0;
            if ( v146 >= 8 )
              v100 = (void **)Block[0];
            *(_WORD *)v100 = 0;
          }
        }
        v101 = Block;
        if ( v146 >= 8 )
          v101 = (void **)Block[0];
        while ( 1 )
        {
          v109 = unknown_libname_1054(a3, v7);
          v107 = v146;
          v108 = (void **)Block[0];
          if ( v109 != 0 )
            break;
          v102 = Block;
          if ( v146 >= 8 )
            v102 = (void **)Block[0];
          if ( v101 == (void **)((char *)v102 + 2 * v145) )
            break;
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v103 = *a3;
            if ( *a3 == 0
              || ((v104 = **(__int16 ***)(v103 + 56)) == nullptr ? (v105 = 0) : (v105 = **(_DWORD **)(v103 + 80)),
                  v105 <= 0
                ? (v106 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v103 + 48LL))(v103),
                   v107 = v146,
                   v108 = (void **)Block[0])
                : (void **)(v106 = *v104),
                  v106 == -1) )
            {
              *a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v106;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_WORD *)a3 + 5) != *(_WORD *)v101 )
            break;
          v101 = (void **)((char *)v101 + 2);
          unknown_libname_948(a3);
        }
        v110 = Block;
        if ( v107 >= 8 )
          v110 = v108;
        v111 = (void **)((char *)v110 + 2 * v145);
        v112 = v9;
        v9 = 1;
        if ( v101 != v111 )
          v112 = 1;
        LOBYTE(v9) = v112;
        v130 = v9;
        if ( v107 < 8 )
          break;
        v79 = v108;
        goto LABEL_200;
      case '+':
        if ( (unsigned __int8)unknown_libname_1054(a3, v7) == 0 )
        {
          v10 |= 1u;
          if ( *(_QWORD *)(unknown_libname_1088(v12, v159) + 16) == 0 )
            goto LABEL_184;
          v70 = unknown_libname_1088(v12, v161);
          v71 = (_WORD *)v70;
          v10 |= 2u;
          if ( *(_QWORD *)(v70 + 24) >= 8u )
            v71 = *(_WORD **)v70;
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v72 = *a3;
            if ( *a3 == 0
              || ((v73 = **(__int16 ***)(v72 + 56)) == nullptr ? (v74 = 0) : (v74 = **(_DWORD **)(v72 + 80)),
                  v74 <= 0 ? (v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 48LL))(v72)) : (v75 = *v73),
                  v75 == -1) )
            {
              *a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v75;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          v76 = *v71 == *((_WORD *)a3 + 5);
          v77 = 1;
          if ( !v76 )
LABEL_184:
            v77 = 0;
          if ( (v10 & 2) != 0 )
          {
            v10 &= ~2u;
            if ( v162 >= 8 )
              j_free(v161[0]);
            v162 = 7;
            v161[2] = nullptr;
            LOWORD(v161[0]) = 0;
          }
          if ( (v10 & 1) != 0 )
          {
            v10 &= ~1u;
            if ( v160 >= 8 )
              j_free(v159[0]);
            v160 = 7;
            v159[2] = nullptr;
            LOWORD(v159[0]) = 0;
          }
          if ( v77 == 0 )
          {
            v10 |= 4u;
            if ( *(_QWORD *)(unknown_libname_1084(v12, v155) + 16) == 0 )
              goto LABEL_217;
            v80 = unknown_libname_1084(v12, v163);
            v81 = (_WORD *)v80;
            v10 |= 8u;
            if ( *(_QWORD *)(v80 + 24) >= 8u )
              v81 = *(_WORD **)v80;
            if ( *((_BYTE *)a3 + 8) == 0 )
            {
              v82 = *a3;
              if ( *a3 == 0
                || ((v83 = **(__int16 ***)(v82 + 56)) == nullptr ? (v84 = 0) : (v84 = **(_DWORD **)(v82 + 80)),
                    v84 <= 0 ? (v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v82 + 48LL))(v82)) : (v85 = *v83),
                    v85 == -1) )
              {
                *a3 = 0;
              }
              else
              {
                *((_WORD *)a3 + 5) = v85;
              }
              *((_BYTE *)a3 + 8) = 1;
            }
            v76 = *v81 == *((_WORD *)a3 + 5);
            v86 = 1;
            if ( !v76 )
LABEL_217:
              v86 = 0;
            if ( (v10 & 8) != 0 )
            {
              v10 &= ~8u;
              if ( v164 >= 8 )
                j_free(v163[0]);
              v164 = 7;
              v163[2] = nullptr;
              LOWORD(v163[0]) = 0;
            }
            if ( (v10 & 4) != 0 )
            {
              v10 &= ~4u;
              if ( v156 >= 8 )
                j_free(v155[0]);
              v156 = 7;
              v155[2] = nullptr;
              LOWORD(v155[0]) = 0;
            }
            if ( v86 != 0 )
            {
              unknown_libname_948(a3);
              v87 = (void **)unknown_libname_1084(v12, v166);
              if ( v147 != v87 )
              {
                if ( v149 >= 8 )
                  j_free(v147[0]);
                v149 = 7;
                v148 = 0;
                LOWORD(v147[0]) = 0;
                unknown_libname_927(v147, v87);
              }
              if ( v166[3] >= (void *)8 )
                j_free(v166[0]);
              v129 = 1;
            }
            else
            {
              v88 = *(_QWORD *)(unknown_libname_1088(v12, v157) + 16) == 0;
              if ( v158 >= 8 )
                j_free(v157[0]);
              v158 = 7;
              v157[2] = nullptr;
              LOWORD(v157[0]) = 0;
              if ( !v88 )
              {
                v89 = *(_QWORD *)(unknown_libname_1084(v12, v167) + 16) == 0;
                if ( v167[3] >= (void *)8 )
                  j_free(v167[0]);
                if ( v89 )
                  v129 = 1;
              }
            }
            break;
          }
          unknown_libname_948(a3);
          v78 = (void **)unknown_libname_1088(v12, v165);
          if ( v147 != v78 )
          {
            if ( v149 >= 8 )
              j_free(v147[0]);
            v149 = 7;
            v148 = 0;
            LOWORD(v147[0]) = 0;
            unknown_libname_927(v147, v78);
          }
          if ( v165[3] >= (void *)8 )
          {
            v79 = (void **)v165[0];
LABEL_200:
            j_free(v79);
          }
        }
        break;
      case 'v':
        v21 = 0;
        LODWORD(v135) = 0;
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
        HIDWORD(v133) = v22;
        unknown_libname_1070(v12, v153);
        v23 = 0;
        if ( v153[2] != nullptr )
        {
          v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
          if ( v24 != 0 )
          {
            v25 = v153;
            if ( v154 >= 0x10 )
              v25 = (void **)v153[0];
            if ( *(_BYTE *)v25 < 0x7Fu )
            {
              v146 = 15;
              LOWORD(Block[0]) = 0;
              v145 = 1;
              if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
              {
                v37 = v146;
                v36 = (void **)Block[0];
              }
              else
              {
                do
                {
                  if ( *((_BYTE *)a3 + 8) == 0 )
                  {
                    v26 = *a3;
                    if ( *a3 == 0
                      || ((v27 = **(__int16 ***)(v26 + 56)) == nullptr ? (v28 = 0) : (v28 = **(_DWORD **)(v26 + 80)),
                          v28 <= 0
                        ? (v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26))
                        : (v29 = *v27),
                          v29 == -1) )
                    {
                      *a3 = 0;
                    }
                    else
                    {
                      *((_WORD *)a3 + 5) = v29;
                    }
                    *((_BYTE *)a3 + 8) = 1;
                  }
                  v30 = v134;
                  for ( i = *v134; i != 0 && i != *((_WORD *)a3 + 5); i = *v30 )
                    ++v30;
                  v32 = v30 - v134;
                  if ( v32 >= 0xA )
                  {
                    v35 = Block;
                    v36 = (void **)Block[0];
                    v37 = v146;
                    if ( v146 >= 0x10 )
                      v35 = (void **)Block[0];
                    if ( *((_BYTE *)v35 + v23) == 0 )
                      goto LABEL_66;
                    if ( *((_BYTE *)a3 + 8) == 0 )
                    {
                      v38 = *a3;
                      if ( *a3 == 0
                        || ((v39 = **(__int16 ***)(v38 + 56)) == nullptr ? (v40 = 0) : (v40 = **(_DWORD **)(v38 + 80)),
                            v40 <= 0
                          ? (v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 48LL))(v38),
                             v37 = v146,
                             v36 = (void **)Block[0])
                          : (void **)(v41 = *v39),
                            v41 == -1) )
                      {
                        *a3 = 0;
                      }
                      else
                      {
                        *((_WORD *)a3 + 5) = v41;
                      }
                      *((_BYTE *)a3 + 8) = 1;
                    }
                    if ( *((_WORD *)a3 + 5) != v24 )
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
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                      1u,
                      a0123456789_0[v32]);
                    v33 = Block;
                    if ( v146 >= 0x10 )
                      v33 = (void **)Block[0];
                    if ( *((_BYTE *)v33 + v23) != 127 )
                    {
                      v34 = Block;
                      if ( v146 >= 0x10 )
                        v34 = (void **)Block[0];
                      ++*((_BYTE *)v34 + v23);
                    }
                  }
                  unknown_libname_948(a3);
                }
                while ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 );
                v37 = v146;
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
                  v9 = 1;
                  v130 = 1;
LABEL_74:
                  v43 = v153;
                  v44 = v153[0];
                  v45 = v154;
                  if ( v154 >= 0x10 )
                    v43 = (void **)v153[0];
                  v46 = 0;
                  if ( (_BYTE)v9 != 0 )
                  {
LABEL_92:
                    if ( v37 >= 0x10 )
                    {
                      j_free(v36);
                      v45 = v154;
                      v44 = v153[0];
                    }
                    v146 = 15;
                    v145 = 0;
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
                      LOBYTE(v46) = *(_BYTE *)v43;
                      if ( *(_BYTE *)v43 == 127 )
                        break;
                      if ( --v23 != 0 )
                      {
                        v47 = Block;
                        if ( v37 >= 0x10 )
                          v47 = v36;
                        if ( (_BYTE)v46 != *((_BYTE *)v47 + v23) )
                          goto LABEL_89;
                      }
                      if ( v23 == 0 )
                      {
                        v48 = Block;
                        if ( v37 >= 0x10 )
                          v48 = v36;
                        if ( (char)v46 < *(char *)v48 )
                        {
LABEL_89:
                          v9 = 1;
                          v130 = 1;
                          goto LABEL_92;
                        }
                      }
                      v46 = 0;
                      if ( *((char *)v43 + 1) > 0 )
                        v43 = (void **)((char *)v43 + 1);
                    }
                    if ( v37 >= 0x10 )
                      j_free(v36);
LABEL_120:
                    v57 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v46);
                    if ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 && v57 != 0 )
                    {
                      if ( *((_BYTE *)a3 + 8) == 0 )
                      {
                        v58 = *a3;
                        if ( *a3 == 0
                          || ((v59 = **(__int16 ***)(v58 + 56)) == nullptr ? (v60 = 0) : (v60 = **(_DWORD **)(v58 + 80)),
                              v60 <= 0
                            ? (v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 48LL))(v58))
                            : (v61 = *v59),
                              v61 == -1) )
                        {
                          *a3 = 0;
                        }
                        else
                        {
                          *((_WORD *)a3 + 5) = v61;
                        }
                        *((_BYTE *)a3 + 8) = 1;
                      }
                      if ( *((_WORD *)a3 + 5) == v57 )
                      {
                        unknown_libname_948(a3);
                        while ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 )
                        {
                          if ( v21 >= v22 )
                            goto LABEL_159;
                          if ( *((_BYTE *)a3 + 8) == 0 )
                          {
                            v62 = *a3;
                            if ( *a3 == 0
                              || ((v63 = **(__int16 ***)(v62 + 56)) == nullptr
                                ? (v64 = 0)
                                : (v64 = **(_DWORD **)(v62 + 80)),
                                  v64 <= 0
                                ? (v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 48LL))(v62))
                                : (v65 = *v63),
                                  v65 == -1) )
                            {
                              *a3 = 0;
                            }
                            else
                            {
                              *((_WORD *)a3 + 5) = v65;
                            }
                            *((_BYTE *)a3 + 8) = 1;
                          }
                          v66 = v134;
                          for ( j = *v134; j != 0 && j != *((_WORD *)a3 + 5); j = *v66 )
                            ++v66;
                          v68 = v66 - v134;
                          if ( v68 >= 0xA )
                            break;
                          std::string::append(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                            1u,
                            a0123456789_0[v68]);
                          ++v21;
                          unknown_libname_948(a3);
                        }
                        v9 = (unsigned __int8)v9;
                        if ( v21 < v22 )
                          v9 = 1;
                        v130 = v9;
                      }
                    }
LABEL_159:
                    if ( v151 != 0 )
                    {
                      if ( v21 < v22 )
                      {
                        v69 = (unsigned int)(v22 - v21);
                        do
                        {
                          std::string::append(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
                            1u,
                            48);
                          --v69;
                        }
                        while ( v69 != 0 );
                        v9 = v130;
                      }
                    }
                    else
                    {
                      LOBYTE(v9) = 1;
                      v130 = v9;
                    }
                    if ( v154 < 0x10 )
                    {
                      v7 = a4;
                      v19 = v132;
                      break;
                    }
                    v49 = v153[0];
LABEL_96:
                    j_free(v49);
                  }
                  v7 = a4;
                  v19 = v132;
                  break;
                }
              }
LABEL_73:
              v9 = v130;
              goto LABEL_74;
            }
          }
          v9 = v130;
        }
        if ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 )
        {
          v50 = v134;
          do
          {
            if ( *((_BYTE *)a3 + 8) == 0 )
            {
              v51 = *a3;
              if ( *a3 == 0
                || ((v52 = **(__int16 ***)(v51 + 56)) == nullptr ? (v46 = 0) : (v46 = **(unsigned int **)(v51 + 80)),
                    (int)v46 <= 0
                  ? (v53 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v51 + 48LL))(
                             v51,
                             v46,
                             v52,
                             0))
                  : (v53 = *v52),
                    v53 == -1) )
              {
                *a3 = 0;
              }
              else
              {
                *((_WORD *)a3 + 5) = v53;
              }
              *((_BYTE *)a3 + 8) = 1;
            }
            v54 = v50;
            for ( k = *v50; k != 0 && k != *((_WORD *)a3 + 5); k = *v54 )
              ++v54;
            v56 = v54 - v50;
            if ( v56 >= 0xA )
              break;
            std::string::append(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
              1u,
              a0123456789_0[v56]);
            unknown_libname_948(a3);
          }
          while ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 );
          v22 = HIDWORD(v133);
          v21 = v135;
          v12 = v136;
          v9 = v130;
        }
        goto LABEL_120;
      default:
        break;
    }
    v132 = ++v19;
    if ( (_BYTE)v9 != 0 )
      break;
  }
  if ( (_BYTE)v9 != 0 )
    goto LABEL_346;
  v120 = v148;
  if ( v148 <= 1 )
    goto LABEL_344;
  v121 = v147;
  v122 = (void **)v147[0];
  v123 = v149;
  if ( v149 >= 8 )
    v121 = (void **)v147[0];
  while ( 1 )
  {
    v124 = v147;
    if ( v123 >= 8 )
      v124 = v122;
    v121 = (void **)((char *)v121 + 2);
    if ( v121 == (void **)((char *)v124 + 2 * v120) )
      break;
    if ( (unsigned __int8)unknown_libname_1054(a3, v7) != 0
      || (unsigned __int16)std::istreambuf_iterator<wchar_t>::operator*((std::istreambuf_iterator<wchar_t> *)a3) != *(_WORD *)v121 )
    {
      v123 = v149;
      v120 = v148;
      v122 = (void **)v147[0];
      break;
    }
    unknown_libname_948(a3);
    v123 = v149;
    v120 = v148;
    v122 = (void **)v147[0];
  }
  v125 = v147;
  if ( v123 >= 8 )
    v125 = v122;
  if ( v121 != (void **)((char *)v125 + 2 * v120) )
  {
LABEL_346:
    v151 = 0;
    v126 = v150;
    if ( v152 >= 0x10 )
      v126 = (_BYTE *)v150[0];
    *v126 = 0;
  }
  else
  {
LABEL_344:
    if ( v129 != 0 )
      std::string::insert(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150,
        0,
        1u,
        45);
  }
  sub_1802477E0(v139, (__int64)v150);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v150, 1, 0);
  LOBYTE(v127) = 1;
  unknown_libname_972(v147, v127, 0);
  return v139;
}
