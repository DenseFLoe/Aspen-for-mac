// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffldx(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        char *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        std::ios_base *a5,
        int *a6)
{
  __int64 *v9; // rax
  __int64 v10; // r13
  int v11; // r12d
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  std::locale *v13; // rax
  std::locale::facet *v14; // rbx
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  char *v16; // r15
  __int64 v17; // rcx
  __int16 *v18; // r8
  int v19; // edx
  __int16 v20; // ax
  __int64 v21; // rcx
  __int16 *v22; // r8
  int v23; // edx
  __int16 v24; // ax
  char *v25; // r15
  int v26; // ebx
  __int64 v27; // rcx
  __int16 *v28; // r8
  int v29; // edx
  __int16 v30; // ax
  char v31; // al
  __int16 v32; // si
  __int64 v33; // rcx
  __int16 *v34; // r8
  int v35; // edx
  __int16 v36; // ax
  __int64 v37; // rcx
  __int16 *v38; // r8
  int v39; // edx
  __int16 v40; // ax
  void **v41; // r14
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int16 *v44; // r8
  int v45; // edx
  __int16 v46; // ax
  __int16 *v47; // rax
  __int16 j; // cx
  unsigned __int64 v49; // rax
  void **v50; // rax
  void **v51; // rax
  void **v52; // rax
  void **v53; // r10
  unsigned __int64 v54; // r9
  __int64 v55; // rcx
  __int16 *v56; // r8
  int v57; // edx
  __int16 v58; // ax
  void **v59; // rax
  char v60; // cl
  void **v61; // rax
  void **v62; // rax
  std::istreambuf_iterator<wchar_t> *v63; // r14
  __int64 v64; // rcx
  __int16 *v65; // r8
  int v66; // edx
  __int16 v67; // ax
  __int16 *v68; // rax
  __int16 i; // cx
  unsigned __int64 v70; // rax
  char v71; // si
  __int64 v72; // rcx
  __int16 *v73; // r8
  int v74; // edx
  __int16 v75; // ax
  __int16 v76; // bx
  int v77; // r12d
  __int64 v78; // rcx
  __int16 *v79; // r8
  int v80; // edx
  __int16 v81; // ax
  int v82; // r13d
  __int64 v83; // rcx
  __int16 *v84; // r8
  int v85; // edx
  __int16 v86; // ax
  __int16 *v87; // rax
  __int16 k; // cx
  unsigned __int64 v89; // rax
  __int64 v90; // rcx
  __int16 *v91; // r8
  int v92; // edx
  __int16 v93; // ax
  __int64 v94; // rcx
  __int16 *v95; // r8
  int v96; // edx
  __int16 v97; // ax
  int v98; // ebx
  __int64 v99; // rcx
  __int16 *v100; // r8
  int v101; // edx
  __int16 v102; // ax
  __int64 v103; // rcx
  __int16 *v104; // r8
  int v105; // edx
  __int16 v106; // ax
  __int64 v107; // rcx
  __int16 *v108; // r8
  int v109; // edx
  __int16 v110; // ax
  __int64 v111; // rcx
  __int16 *v112; // r8
  int v113; // edx
  __int16 v114; // ax
  __int16 *v115; // rax
  __int16 m; // cx
  unsigned __int64 v117; // rax
  char v119; // [rsp+28h] [rbp-B9h]
  char v120; // [rsp+29h] [rbp-B8h]
  int v121; // [rsp+2Ch] [rbp-B5h]
  char *v122; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v123; // [rsp+38h] [rbp-A9h]
  std::istreambuf_iterator<wchar_t> *v124; // [rsp+40h] [rbp-A1h]
  __int64 v125; // [rsp+48h] [rbp-99h] BYREF
  char *v126; // [rsp+50h] [rbp-91h]
  __int64 v127; // [rsp+58h] [rbp-89h]
  int *v128; // [rsp+60h] [rbp-81h]
  __int64 v129; // [rsp+68h] [rbp-79h]
  void *Block[3]; // [rsp+70h] [rbp-71h] BYREF
  unsigned __int64 v131; // [rsp+88h] [rbp-59h]
  void *v132[3]; // [rsp+90h] [rbp-51h] BYREF
  unsigned __int64 v133; // [rsp+A8h] [rbp-39h]
  _WORD v134[22]; // [rsp+B0h] [rbp-31h] BYREF
  __int16 v135; // [rsp+DCh] [rbp-5h]
  __int16 v136; // [rsp+DEh] [rbp-3h]
  __int16 v137; // [rsp+E0h] [rbp-1h]
  __int16 v138; // [rsp+E2h] [rbp+1h]
  __int16 v139; // [rsp+E4h] [rbp+3h]
  __int16 v140; // [rsp+E6h] [rbp+5h]

  v129 = -2;
  v124 = a4;
  v126 = a2;
  v128 = a6;
  v9 = (__int64 *)std::ios_base::getloc((__int64)a5, (std::locale *)&v125);
  v10 = sub_18034C95C(v9);
  v127 = v10;
  v11 = 0;
  if ( v125 != 0 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
    if ( v12 != nullptr )
      (**v12)(v12, 1);
  }
  unknown_libname_1072(v10, v132);
  v13 = std::ios_base::getloc((__int64)a5, (std::locale *)&v122);
  v14 = sub_18034B65C(v13);
  if ( v122 != nullptr )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v122 + 16LL))(v122);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  (*(void (__fastcall **)(std::locale::facet *, const char *, char *, _WORD *))(*(_QWORD *)v14 + 88LL))(
    v14,
    "0123456789ABCDEFabcdef-+XxPp",
    "",
    v134);
  v16 = a2;
  v120 = 0;
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v17 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v18 = **(__int16 ***)(v17 + 56)) == nullptr ? (v19 = 0) : (v19 = **(_DWORD **)(v17 + 80)),
            v19 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17)) : (v20 = *v18),
            v20 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v20;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v136 )
    {
      *a2 = 43;
LABEL_36:
      v16 = a2 + 1;
      unknown_libname_948(a3);
      goto LABEL_37;
    }
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v21 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v22 = **(__int16 ***)(v21 + 56)) == nullptr ? (v23 = 0) : (v23 = **(_DWORD **)(v21 + 80)),
            v23 <= 0 ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21)) : (v24 = *v22),
            v24 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v24;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v135 )
    {
      *a2 = 45;
      goto LABEL_36;
    }
  }
LABEL_37:
  *(_WORD *)v16 = 30768;
  v25 = v16 + 2;
  v122 = v25;
  v119 = 0;
  LODWORD(v123) = 0;
  v26 = 0;
  v121 = 0;
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
    goto LABEL_80;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v27 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v28 = **(__int16 ***)(v27 + 56)) == nullptr ? (v29 = 0) : (v29 = **(_DWORD **)(v27 + 80)),
          v29 <= 0 ? (v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27)) : (v30 = *v28),
          v30 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v30;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( *((_WORD *)a3 + 5) != v134[0] )
  {
LABEL_80:
    v32 = 0;
  }
  else
  {
    unknown_libname_948(a3);
    v31 = unknown_libname_1054(a3, a4);
    v32 = 0;
    if ( v31 != 0 )
      goto LABEL_79;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v33 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v34 = **(__int16 ***)(v33 + 56)) == nullptr ? (v35 = 0) : (v35 = **(_DWORD **)(v33 + 80)),
            v35 <= 0 ? (v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 48LL))(v33)) : (v36 = *v34),
            v36 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v36;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v138 )
      goto LABEL_78;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v37 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v38 = **(__int16 ***)(v37 + 56)) == nullptr ? (v39 = 0) : (v39 = **(_DWORD **)(v37 + 80)),
            v39 <= 0 ? (v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 48LL))(v37)) : (v40 = *v38),
            v40 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v40;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v137 )
LABEL_78:
      unknown_libname_948(a3);
    else
LABEL_79:
      v119 = 1;
  }
  v41 = v132;
  if ( v133 >= 0x10 )
    v41 = (void **)v132[0];
  if ( (unsigned __int8)(*(_BYTE *)v41 - 1) > 0x7Du )
  {
    v63 = v124;
    if ( (unsigned __int8)unknown_libname_1054(a3, v124) == 0 )
    {
      do
      {
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v64 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v65 = **(__int16 ***)(v64 + 56)) == nullptr ? (v66 = 0) : (v66 = **(_DWORD **)(v64 + 80)),
                v66 <= 0 ? (v67 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 48LL))(v64)) : (v67 = *v65),
                v67 == -1) )
          {
            *(_QWORD *)a3 = 0;
          }
          else
          {
            *((_WORD *)a3 + 5) = v67;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        v68 = v134;
        for ( i = v134[0]; i != 0 && i != *((_WORD *)a3 + 5); i = *v68 )
          ++v68;
        v70 = v68 - v134;
        if ( v70 >= 0x16 )
          break;
        if ( v11 < 36 )
        {
          if ( v70 != 0 || v11 != 0 )
          {
            *v25++ = a0123456789abcd_9[v70];
            ++v11;
          }
        }
        else
        {
          ++v26;
        }
        v119 = 1;
        unknown_libname_948(a3);
      }
      while ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 );
      v121 = v26;
      LODWORD(v123) = v11;
      v122 = v25;
      v10 = v127;
    }
  }
  else
  {
    if ( v132[2] != nullptr )
      v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
    v131 = 15;
    LOWORD(Block[0]) = 0;
    Block[2] = (void *)1;
    v42 = 0;
    if ( (unsigned __int8)unknown_libname_1054(a3, v124) != 0 )
    {
      v54 = v131;
      v53 = (void **)Block[0];
      goto LABEL_141;
    }
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v43 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v44 = **(__int16 ***)(v43 + 56)) == nullptr ? (v45 = 0) : (v45 = **(_DWORD **)(v43 + 80)),
              v45 <= 0 ? (v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 48LL))(v43)) : (v46 = *v44),
              v46 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v46;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v47 = v134;
      for ( j = v134[0]; j != 0 && j != *((_WORD *)a3 + 5); j = *v47 )
        ++v47;
      v49 = v47 - v134;
      if ( v49 >= 0x16 )
      {
        v52 = Block;
        v53 = (void **)Block[0];
        v54 = v131;
        if ( v131 >= 0x10 )
          v52 = (void **)Block[0];
        if ( *((_BYTE *)v52 + v42) == 0 || v32 == 0 )
          goto LABEL_135;
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v55 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v56 = **(__int16 ***)(v55 + 56)) == nullptr ? (v57 = 0) : (v57 = **(_DWORD **)(v55 + 80)),
                v57 <= 0
              ? (v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 48LL))(v55),
                 v54 = v131,
                 v53 = (void **)Block[0])
              : (void **)(v58 = *v56),
                v58 == -1) )
          {
            *(_QWORD *)a3 = 0;
          }
          else
          {
            *((_WORD *)a3 + 5) = v58;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_WORD *)a3 + 5) != v32 )
          goto LABEL_135;
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
          1u,
          0);
        ++v42;
      }
      else
      {
        v119 = 1;
        if ( v11 < 36 )
        {
          if ( v49 != 0 || v11 != 0 )
          {
            *v25++ = a0123456789abcd_9[v49];
            v122 = v25;
            LODWORD(v123) = ++v11;
          }
        }
        else
        {
          ++v121;
        }
        v50 = Block;
        if ( v131 >= 0x10 )
          v50 = (void **)Block[0];
        if ( *((_BYTE *)v50 + v42) != 127 )
        {
          v51 = Block;
          if ( v131 >= 0x10 )
            v51 = (void **)Block[0];
          ++*((_BYTE *)v51 + v42);
        }
      }
      unknown_libname_948(a3);
    }
    while ( (unsigned __int8)unknown_libname_1054(a3, v124) == 0 );
    v54 = v131;
    v53 = (void **)Block[0];
LABEL_135:
    if ( v42 != 0 )
    {
      v59 = Block;
      if ( v54 >= 0x10 )
        v59 = v53;
      if ( *((char *)v59 + v42) <= 0 )
      {
LABEL_153:
        v120 = 1;
      }
      else
      {
        ++v42;
LABEL_141:
        while ( v42 != 0 )
        {
          v60 = *(_BYTE *)v41;
          if ( *(_BYTE *)v41 == 127 )
            break;
          if ( --v42 != 0 )
          {
            v61 = Block;
            if ( v54 >= 0x10 )
              v61 = v53;
            if ( v60 != *((_BYTE *)v61 + v42) )
              goto LABEL_153;
          }
          if ( v42 == 0 )
          {
            v62 = Block;
            if ( v54 >= 0x10 )
              v62 = v53;
            if ( v60 < *(char *)v62 )
              goto LABEL_153;
          }
          if ( *((char *)v41 + 1) > 0 )
            v41 = (void **)((char *)v41 + 1);
        }
      }
    }
    if ( v54 >= 0x10 )
      j_free(v53);
    v63 = v124;
  }
  v71 = v119;
  if ( v119 != 0 && v11 == 0 )
  {
    *v25++ = 48;
    v122 = v25;
  }
  if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v72 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v73 = **(__int16 ***)(v72 + 56)) == nullptr ? (v74 = 0) : (v74 = **(_DWORD **)(v72 + 80)),
            v74 <= 0 ? (v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 48LL))(v72)) : (v75 = *v73),
            v75 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v75;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v76 = *((_WORD *)a3 + 5);
    if ( v76 == (*(unsigned __int16 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
    {
      *v25++ = *localeconv()->decimal_point;
      v122 = v25;
      unknown_libname_948(a3);
    }
  }
  if ( v11 != 0 )
  {
    v82 = v121;
  }
  else
  {
    if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
    {
      v77 = v121;
      do
      {
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v78 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v79 = **(__int16 ***)(v78 + 56)) == nullptr ? (v80 = 0) : (v80 = **(_DWORD **)(v78 + 80)),
                v80 <= 0 ? (v81 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 48LL))(v78)) : (v81 = *v79),
                v81 == -1) )
          {
            *(_QWORD *)a3 = 0;
          }
          else
          {
            *((_WORD *)a3 + 5) = v81;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_WORD *)a3 + 5) != v134[0] )
          break;
        --v77;
        v71 = 1;
        unknown_libname_948(a3);
      }
      while ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 );
      v121 = v77;
      v25 = v122;
      v11 = v123;
    }
    v82 = v121;
    if ( v121 < 0 )
    {
      *v25++ = 48;
      v82 = ++v121;
    }
  }
  if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v83 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v84 = **(__int16 ***)(v83 + 56)) == nullptr ? (v85 = 0) : (v85 = **(_DWORD **)(v83 + 80)),
              v85 <= 0 ? (v86 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v83 + 48LL))(v83)) : (v86 = *v84),
              v86 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v86;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v87 = v134;
      for ( k = v134[0]; k != 0 && k != *((_WORD *)a3 + 5); k = *v87 )
        ++v87;
      v89 = v87 - v134;
      if ( v89 >= 0x16 )
        break;
      if ( v11 < 36 )
      {
        *v25++ = a0123456789abcd_9[v89];
        ++v11;
      }
      v71 = 1;
      unknown_libname_948(a3);
    }
    while ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 );
    v82 = v121;
  }
  if ( v71 != 0 && (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v90 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v91 = **(__int16 ***)(v90 + 56)) == nullptr ? (v92 = 0) : (v92 = **(_DWORD **)(v90 + 80)),
            v92 <= 0 ? (v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 48LL))(v90)) : (v93 = *v91),
            v93 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v93;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v140 )
      goto LABEL_271;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v94 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v95 = **(__int16 ***)(v94 + 56)) == nullptr ? (v96 = 0) : (v96 = **(_DWORD **)(v94 + 80)),
            v96 <= 0 ? (v97 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 48LL))(v94)) : (v97 = *v95),
            v97 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v97;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v139 )
    {
LABEL_271:
      *v25++ = 112;
      unknown_libname_948(a3);
      v71 = 0;
      v98 = 0;
      if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
      {
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v99 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v100 = **(__int16 ***)(v99 + 56)) == nullptr ? (v101 = 0) : (v101 = **(_DWORD **)(v99 + 80)),
                v101 <= 0 ? (v102 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 48LL))(v99)) : (v102 = *v100),
                v102 == -1) )
          {
            *(_QWORD *)a3 = 0;
          }
          else
          {
            *((_WORD *)a3 + 5) = v102;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_WORD *)a3 + 5) == v136 )
        {
          *v25 = 43;
        }
        else
        {
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v103 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v104 = **(__int16 ***)(v103 + 56)) == nullptr ? (v105 = 0) : (v105 = **(_DWORD **)(v103 + 80)),
                  v105 <= 0
                ? (v106 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v103 + 48LL))(v103))
                : (v106 = *v104),
                  v106 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v106;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_WORD *)a3 + 5) != v135 )
            goto LABEL_301;
          *v25 = 45;
        }
        ++v25;
        unknown_libname_948(a3);
      }
LABEL_301:
      if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
      {
        do
        {
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v107 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v108 = **(__int16 ***)(v107 + 56)) == nullptr ? (v109 = 0) : (v109 = **(_DWORD **)(v107 + 80)),
                  v109 <= 0
                ? (v110 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v107 + 48LL))(v107))
                : (v110 = *v108),
                  v110 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v110;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_WORD *)a3 + 5) != v134[0] )
            break;
          v71 = 1;
          unknown_libname_948(a3);
        }
        while ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 );
        v82 = v121;
        if ( v71 != 0 )
          *v25++ = 48;
      }
      if ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 )
      {
        do
        {
          if ( *((_BYTE *)a3 + 8) == 0 )
          {
            v111 = *(_QWORD *)a3;
            if ( *(_QWORD *)a3 == 0
              || ((v112 = **(__int16 ***)(v111 + 56)) == nullptr ? (v113 = 0) : (v113 = **(_DWORD **)(v111 + 80)),
                  v113 <= 0
                ? (v114 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 48LL))(v111))
                : (v114 = *v112),
                  v114 == -1) )
            {
              *(_QWORD *)a3 = 0;
            }
            else
            {
              *((_WORD *)a3 + 5) = v114;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          v115 = v134;
          for ( m = v134[0]; m != 0 && m != *((_WORD *)a3 + 5); m = *v115 )
            ++v115;
          v117 = v115 - v134;
          if ( v117 >= 0x16 )
            break;
          if ( v98 < 8 )
          {
            *v25++ = a0123456789abcd_9[v117];
            ++v98;
          }
          v71 = 1;
          unknown_libname_948(a3);
        }
        while ( (unsigned __int8)unknown_libname_1054(a3, v63) == 0 );
        v82 = v121;
      }
    }
  }
  if ( v120 != 0 || v71 == 0 )
    v25 = v126;
  *v25 = 0;
  *v128 = v82;
  if ( v133 >= 0x10 )
    j_free(v132[0]);
  return 0;
}
