// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        char *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        std::ios_base *a5,
        int *a6)
{
  __int64 *v10; // rax
  __int64 v11; // r13
  int v12; // r12d
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char *v14; // r15
  std::locale *v15; // rax
  std::locale::facet *v16; // rbx
  void (__fastcall ***v17)(_QWORD, __int64); // rax
  __int64 v18; // rcx
  __int16 *v19; // r8
  int v20; // edx
  __int16 v21; // ax
  __int64 v22; // rcx
  __int16 *v23; // r8
  int v24; // edx
  __int16 v25; // ax
  char v26; // si
  int v27; // ebx
  void **v28; // r14
  __int16 v29; // si
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int16 *v32; // r8
  int v33; // edx
  __int16 v34; // ax
  __int16 *v35; // rax
  __int16 j; // cx
  unsigned __int64 v37; // rax
  void **v38; // rax
  void **v39; // rax
  void **v40; // rax
  void **v41; // r10
  unsigned __int64 v42; // r9
  __int64 v43; // rcx
  __int16 *v44; // r8
  int v45; // edx
  __int16 v46; // ax
  void **v47; // rax
  char v48; // cl
  void **v49; // rax
  void **v50; // rax
  std::istreambuf_iterator<wchar_t> *v51; // r14
  __int64 v52; // rcx
  __int16 *v53; // r8
  __int64 v54; // rdx
  __int16 v55; // ax
  __int16 *v56; // rax
  __int16 i; // cx
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  __int16 *v60; // r8
  int v61; // edx
  __int16 v62; // ax
  __int16 v63; // bx
  int v64; // r12d
  __int64 v65; // rcx
  __int16 *v66; // r8
  int v67; // edx
  __int16 v68; // ax
  unsigned int v69; // r13d
  __int64 v70; // rcx
  __int16 *v71; // r8
  int v72; // edx
  __int16 v73; // ax
  __int16 *v74; // rax
  __int16 k; // cx
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  __int16 *v78; // r8
  int v79; // edx
  __int16 v80; // ax
  __int64 v81; // rcx
  __int16 *v82; // r8
  int v83; // edx
  __int16 v84; // ax
  int v85; // ebx
  __int64 v86; // rcx
  __int16 *v87; // r8
  int v88; // edx
  __int16 v89; // ax
  __int64 v90; // rcx
  __int16 *v91; // r8
  int v92; // edx
  __int16 v93; // ax
  __int64 v94; // rcx
  __int16 *v95; // r8
  int v96; // edx
  __int16 v97; // ax
  __int64 v98; // rcx
  __int16 *v99; // r8
  int v100; // edx
  __int16 v101; // ax
  __int16 *v102; // rax
  __int16 m; // cx
  unsigned __int64 v104; // rax
  char v105; // [rsp+38h] [rbp-99h]
  char v106; // [rsp+39h] [rbp-98h]
  int v107; // [rsp+3Ch] [rbp-95h]
  char *v108; // [rsp+40h] [rbp-91h]
  __int64 v109; // [rsp+48h] [rbp-89h] BYREF
  std::istreambuf_iterator<wchar_t> *v110; // [rsp+50h] [rbp-81h]
  __int64 v111; // [rsp+58h] [rbp-79h] BYREF
  __int64 v112; // [rsp+60h] [rbp-71h]
  char *v113; // [rsp+68h] [rbp-69h]
  __int64 v114; // [rsp+70h] [rbp-61h]
  void *Block[3]; // [rsp+78h] [rbp-59h] BYREF
  unsigned __int64 v116; // [rsp+90h] [rbp-41h]
  void *v117[3]; // [rsp+98h] [rbp-39h] BYREF
  unsigned __int64 v118; // [rsp+B0h] [rbp-21h]
  _WORD v119[10]; // [rsp+B8h] [rbp-19h] BYREF
  __int16 v120; // [rsp+CCh] [rbp-5h]
  __int16 v121; // [rsp+CEh] [rbp-3h]
  __int16 v122; // [rsp+D0h] [rbp-1h]
  __int16 v123; // [rsp+D2h] [rbp+1h]

  v114 = -2;
  v110 = a4;
  v113 = a2;
  if ( (*((_DWORD *)a5 + 6) & 0x3000) == 0x3000 )
    return std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffldx(this, a2, a3, a4, a5, a6);
  v10 = (__int64 *)std::ios_base::getloc((__int64)a5, (std::locale *)&v111);
  v11 = sub_18034C82C(v10);
  v112 = v11;
  v12 = 0;
  if ( v111 != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  unknown_libname_1071(v11, v117);
  v14 = a2;
  v108 = a2;
  v106 = 0;
  v15 = std::ios_base::getloc((__int64)a5, (std::locale *)&v109);
  v16 = sub_18034B52C(v15);
  if ( v109 != 0 )
  {
    v17 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
    if ( v17 != nullptr )
      (**v17)(v17, 1);
  }
  (*(void (__fastcall **)(std::locale::facet *, const char *, char *, _WORD *))(*(_QWORD *)v16 + 88LL))(
    v16,
    "0123456789-+Ee",
    "",
    v119);
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v18 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v19 = **(__int16 ***)(v18 + 56)) == nullptr ? (v20 = 0) : (v20 = **(_DWORD **)(v18 + 80)),
            v20 <= 0 ? (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18)) : (v21 = *v19),
            v21 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v21;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v121 )
    {
      *a2 = 43;
LABEL_38:
      v14 = a2 + 1;
      v108 = a2 + 1;
      unknown_libname_947(a3);
      goto LABEL_39;
    }
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v22 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v23 = **(__int16 ***)(v22 + 56)) == nullptr ? (v24 = 0) : (v24 = **(_DWORD **)(v22 + 80)),
            v24 <= 0 ? (v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22)) : (v25 = *v23),
            v25 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v25;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v120 )
    {
      *a2 = 45;
      goto LABEL_38;
    }
  }
LABEL_39:
  v26 = 0;
  v105 = 0;
  LODWORD(v109) = 0;
  v27 = 0;
  v107 = 0;
  v28 = v117;
  if ( v118 >= 0x10 )
    v28 = (void **)v117[0];
  if ( (unsigned __int8)(*(_BYTE *)v28 - 1) > 0x7Du )
  {
    v51 = v110;
    if ( (unsigned __int8)unknown_libname_1053(a3, v110) != 0 )
      goto LABEL_144;
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v52 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v53 = **(__int16 ***)(v52 + 56)) == nullptr ? (v54 = 0) : (v54 = **(unsigned int **)(v52 + 80)),
              (int)v54 <= 0
            ? (v55 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v52 + 48LL))(
                       v52,
                       v54,
                       v53,
                       0))
            : (v55 = *v53),
              v55 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v55;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v56 = v119;
      for ( i = v119[0]; i != 0 && i != *((_WORD *)a3 + 5); i = *v56 )
        ++v56;
      v58 = v56 - v119;
      if ( v58 >= 0xA )
        break;
      if ( v12 < 36 )
      {
        if ( v58 != 0 || v12 != 0 )
        {
          *v14++ = a0123456789Ee_0[v58];
          ++v12;
        }
      }
      else
      {
        ++v27;
      }
      v26 = 1;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 );
    v107 = v27;
    LODWORD(v109) = v12;
    v108 = v14;
    v11 = v112;
  }
  else
  {
    if ( v117[2] != nullptr )
      v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    else
      v29 = 0;
    v116 = 15;
    LOWORD(Block[0]) = 0;
    Block[2] = (void *)1;
    v30 = 0;
    if ( (unsigned __int8)unknown_libname_1053(a3, v110) != 0 )
    {
      v42 = v116;
      v41 = (void **)Block[0];
      goto LABEL_100;
    }
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v31 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v32 = **(__int16 ***)(v31 + 56)) == nullptr ? (v33 = 0) : (v33 = **(_DWORD **)(v31 + 80)),
              v33 <= 0 ? (v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31)) : (v34 = *v32),
              v34 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v34;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v35 = v119;
      for ( j = v119[0]; j != 0 && j != *((_WORD *)a3 + 5); j = *v35 )
        ++v35;
      v37 = v35 - v119;
      if ( v37 >= 0xA )
      {
        v40 = Block;
        v41 = (void **)Block[0];
        v42 = v116;
        if ( v116 >= 0x10 )
          v40 = (void **)Block[0];
        if ( *((_BYTE *)v40 + v30) == 0 || v29 == 0 )
          goto LABEL_94;
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v43 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v44 = **(__int16 ***)(v43 + 56)) == nullptr ? (v45 = 0) : (v45 = **(_DWORD **)(v43 + 80)),
                v45 <= 0
              ? (v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 48LL))(v43),
                 v42 = v116,
                 v41 = (void **)Block[0])
              : (void **)(v46 = *v44),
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
        if ( *((_WORD *)a3 + 5) != v29 )
          goto LABEL_94;
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
          1u,
          0);
        ++v30;
      }
      else
      {
        v105 = 1;
        if ( v12 < 36 )
        {
          if ( v37 != 0 || v12 != 0 )
          {
            *v14++ = a0123456789Ee_0[v37];
            v108 = v14;
            LODWORD(v109) = ++v12;
          }
        }
        else
        {
          ++v107;
        }
        v38 = Block;
        if ( v116 >= 0x10 )
          v38 = (void **)Block[0];
        if ( *((_BYTE *)v38 + v30) != 127 )
        {
          v39 = Block;
          if ( v116 >= 0x10 )
            v39 = (void **)Block[0];
          ++*((_BYTE *)v39 + v30);
        }
      }
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, v110) == 0 );
    v42 = v116;
    v41 = (void **)Block[0];
LABEL_94:
    if ( v30 != 0 )
    {
      v47 = Block;
      if ( v42 >= 0x10 )
        v47 = v41;
      if ( *((char *)v47 + v30) <= 0 )
      {
LABEL_112:
        v106 = 1;
      }
      else
      {
        ++v30;
LABEL_100:
        while ( v30 != 0 )
        {
          v48 = *(_BYTE *)v28;
          if ( *(_BYTE *)v28 == 127 )
            break;
          if ( --v30 != 0 )
          {
            v49 = Block;
            if ( v42 >= 0x10 )
              v49 = v41;
            if ( v48 != *((_BYTE *)v49 + v30) )
              goto LABEL_112;
          }
          if ( v30 == 0 )
          {
            v50 = Block;
            if ( v42 >= 0x10 )
              v50 = v41;
            if ( v48 < *(char *)v50 )
              goto LABEL_112;
          }
          if ( *((char *)v28 + 1) > 0 )
            v28 = (void **)((char *)v28 + 1);
        }
      }
    }
    if ( v42 >= 0x10 )
      j_free(v41);
    v51 = v110;
    v26 = v105;
  }
  if ( v26 != 0 && v12 == 0 )
  {
    *v14++ = 48;
    v108 = v14;
  }
LABEL_144:
  if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v59 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v60 = **(__int16 ***)(v59 + 56)) == nullptr ? (v61 = 0) : (v61 = **(_DWORD **)(v59 + 80)),
            v61 <= 0 ? (v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 48LL))(v59)) : (v62 = *v60),
            v62 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v62;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v63 = *((_WORD *)a3 + 5);
    if ( v63 == (*(unsigned __int16 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) )
    {
      *v14++ = *localeconv()->decimal_point;
      v108 = v14;
      unknown_libname_947(a3);
    }
  }
  if ( v12 != 0 )
  {
    v69 = v107;
  }
  else
  {
    if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
    {
      v64 = v107;
      do
      {
        if ( *((_BYTE *)a3 + 8) == 0 )
        {
          v65 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 == 0
            || ((v66 = **(__int16 ***)(v65 + 56)) == nullptr ? (v67 = 0) : (v67 = **(_DWORD **)(v65 + 80)),
                v67 <= 0 ? (v68 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 48LL))(v65)) : (v68 = *v66),
                v68 == -1) )
          {
            *(_QWORD *)a3 = 0;
          }
          else
          {
            *((_WORD *)a3 + 5) = v68;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_WORD *)a3 + 5) != v119[0] )
          break;
        --v64;
        v26 = 1;
        unknown_libname_947(a3);
      }
      while ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 );
      v107 = v64;
      v14 = v108;
      v12 = v109;
    }
    v69 = v107;
    if ( v107 < 0 )
    {
      *v14++ = 48;
      v69 = ++v107;
    }
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v70 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v71 = **(__int16 ***)(v70 + 56)) == nullptr ? (v72 = 0) : (v72 = **(_DWORD **)(v70 + 80)),
              v72 <= 0 ? (v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v70 + 48LL))(v70)) : (v73 = *v71),
              v73 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v73;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v74 = v119;
      for ( k = v119[0]; k != 0 && k != *((_WORD *)a3 + 5); k = *v74 )
        ++v74;
      v76 = v74 - v119;
      if ( v76 >= 0xA )
        break;
      if ( v12 < 36 )
      {
        *v14++ = a0123456789Ee_0[v76];
        ++v12;
      }
      v26 = 1;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 );
    v69 = v107;
  }
  if ( v26 == 0 || (unsigned __int8)unknown_libname_1053(a3, v51) != 0 )
    goto LABEL_299;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v77 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v78 = **(__int16 ***)(v77 + 56)) == nullptr ? (v79 = 0) : (v79 = **(_DWORD **)(v77 + 80)),
          v79 <= 0 ? (v80 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v77 + 48LL))(v77)) : (v80 = *v78),
          v80 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v80;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( *((_WORD *)a3 + 5) != v123 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v81 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v82 = **(__int16 ***)(v81 + 56)) == nullptr ? (v83 = 0) : (v83 = **(_DWORD **)(v81 + 80)),
            v83 <= 0 ? (v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v81 + 48LL))(v81)) : (v84 = *v82),
            v84 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v84;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) != v122 )
      goto LABEL_299;
  }
  *v14++ = 101;
  unknown_libname_947(a3);
  v26 = 0;
  v85 = 0;
  if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v86 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v87 = **(__int16 ***)(v86 + 56)) == nullptr ? (v88 = 0) : (v88 = **(_DWORD **)(v86 + 80)),
            v88 <= 0 ? (v89 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v86 + 48LL))(v86)) : (v89 = *v87),
            v89 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v89;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v121 )
    {
      *v14 = 43;
    }
    else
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
      if ( *((_WORD *)a3 + 5) != v120 )
        goto LABEL_260;
      *v14 = 45;
    }
    ++v14;
    unknown_libname_947(a3);
  }
LABEL_260:
  if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
  {
    do
    {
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
      if ( *((_WORD *)a3 + 5) != v119[0] )
        break;
      v26 = 1;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 );
    v69 = v107;
    if ( v26 != 0 )
      *v14++ = 48;
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v98 = *(_QWORD *)a3;
        if ( *(_QWORD *)a3 == 0
          || ((v99 = **(__int16 ***)(v98 + 56)) == nullptr ? (v100 = 0) : (v100 = **(_DWORD **)(v98 + 80)),
              v100 <= 0 ? (v101 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v98 + 48LL))(v98)) : (v101 = *v99),
              v101 == -1) )
        {
          *(_QWORD *)a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v101;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v102 = v119;
      for ( m = v119[0]; m != 0 && m != *((_WORD *)a3 + 5); m = *v102 )
        ++v102;
      v104 = v102 - v119;
      if ( v104 >= 0xA )
        break;
      if ( v85 < 8 )
      {
        *v14++ = a0123456789Ee_0[v104];
        ++v85;
      }
      v26 = 1;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, v51) == 0 );
    v69 = v107;
  }
LABEL_299:
  if ( v106 != 0 || v26 == 0 )
    v14 = v113;
  *v14 = 0;
  if ( v118 >= 0x10 )
    j_free(v117[0]);
  return v69;
}
