// Hidden C++ exception states: #wind=6
__int64 __fastcall std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        char a6,
        char a7,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a8,
        unsigned __int8 a9)
{
  __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 *v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  unsigned int v16; // esi
  unsigned __int64 v17; // r13
  void **v18; // rax
  void **v19; // rax
  char v20; // r12
  void **v21; // rdi
  unsigned __int64 v22; // rsi
  char v23; // cl
  __int64 v24; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // rax
  char v27; // r9
  unsigned __int64 v28; // rax
  unsigned __int64 i; // r8
  char v30; // cl
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  int v35; // edi
  __int64 v36; // r12
  char v37; // al
  void **v38; // r8
  __m128i *v39; // rdx
  __m128i *v40; // rcx
  __int64 v41; // r9
  __m128i *v42; // rax
  unsigned __int64 v43; // r9
  __int64 v44; // rcx
  int v45; // edx
  unsigned __int8 **v46; // rcx
  unsigned __int8 *v47; // rdx
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // rcx
  int v51; // edx
  _BYTE **v52; // rcx
  _BYTE *v53; // rdx
  int v54; // eax
  __m128i *v55; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v56; // r8
  unsigned __int8 v57; // r8
  __int64 v58; // rcx
  int v59; // edx
  unsigned __int8 **v60; // rcx
  unsigned __int8 *v61; // rdx
  int v62; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v63; // rcx
  void **v64; // r8
  __int64 v65; // rdi
  unsigned __int64 v67; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v68; // [rsp+38h] [rbp-D0h]
  __int64 v69; // [rsp+40h] [rbp-C8h]
  __m128i v70; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+58h] [rbp-B0h]
  __m128i v72; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v73; // [rsp+78h] [rbp-90h] BYREF
  __int64 v74; // [rsp+80h] [rbp-88h] BYREF
  __m128i v75; // [rsp+88h] [rbp-80h] BYREF
  __m128i v76; // [rsp+98h] [rbp-70h] BYREF
  __m128i v77; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v78; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v79; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v80; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v81; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-10h]
  char v83[16]; // [rsp+100h] [rbp-8h] BYREF
  char v84; // [rsp+110h] [rbp+8h] BYREF
  char v85; // [rsp+120h] [rbp+18h] BYREF
  char v86; // [rsp+130h] [rbp+28h] BYREF
  char v87[16]; // [rsp+140h] [rbp+38h] BYREF
  char v88; // [rsp+150h] [rbp+48h] BYREF
  __m128i v89; // [rsp+160h] [rbp+58h] BYREF
  char v90; // [rsp+170h] [rbp+68h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v91; // [rsp+180h] [rbp+78h]
  void *v92[2]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v93; // [rsp+198h] [rbp+90h]
  unsigned __int64 v94; // [rsp+1A0h] [rbp+98h]
  void *v95[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v96; // [rsp+1C0h] [rbp+B8h]
  void *v97[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v98; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v99; // [rsp+1E0h] [rbp+D8h]
  __m128i Block; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int64 v101; // [rsp+200h] [rbp+F8h]

  v82 = -2;
  v71 = a2;
  v10 = a5;
  v69 = a5;
  v91 = a8;
  if ( a4 != 0 )
  {
    v11 = (__int64 *)std::ios_base::getloc(a5, (std::locale *)&v73);
    v12 = sub_180365F64(v11);
    v13 = v73;
  }
  else
  {
    v14 = (__int64 *)std::ios_base::getloc(a5, (std::locale *)&v74);
    v12 = sub_180366094(v14);
    v13 = v74;
  }
  if ( v13 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  unknown_libname_1123(v12, v95);
  v16 = abs32((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12));
  LODWORD(v68) = v16;
  v17 = v16;
  v67 = v16;
  if ( *((_QWORD *)a8 + 2) > (unsigned __int64)v16 )
  {
    v18 = v95;
    if ( v96 >= 0x10 )
      v18 = (void **)v95[0];
    if ( *(_BYTE *)v18 != 127 )
    {
      v19 = v95;
      if ( v96 >= 0x10 )
        v19 = (void **)v95[0];
      if ( *(char *)v19 > 0 )
      {
        v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
        v21 = v95;
        if ( v96 >= 0x10 )
          v21 = (void **)v95[0];
        v22 = *((_QWORD *)a8 + 2) - v16;
        v23 = *(_BYTE *)v21;
        if ( *(_BYTE *)v21 != 127 )
        {
          do
          {
            if ( v23 <= 0 || v23 >= v22 )
              break;
            v22 -= v23;
            std::string::insert(a8, v22, 1u, v20);
            if ( *((char *)v21 + 1) > 0 )
              v21 = (void **)((char *)v21 + 1);
            v23 = *(_BYTE *)v21;
          }
          while ( *(_BYTE *)v21 != 127 );
          v17 = v67;
        }
        v16 = v68;
        v10 = v69;
      }
    }
  }
  else
  {
    std::string::insert(a8, 0, v16 - *((_QWORD *)a8 + 2) + 1LL, a9);
  }
  v94 = 15;
  v93 = 0;
  LOBYTE(v92[0]) = 0;
  v24 = *(_QWORD *)v12;
  if ( a7 != 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(v24 + 88))(v12, &v67);
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1125(
                                                                                                  v12,
                                                                                                  &Block);
  }
  else
  {
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(v24 + 80))(v12, &v67);
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1127(
                                                                                                  v12,
                                                                                                  &Block);
  }
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v92, v25);
  if ( v101 >= 0x10 )
    j_free((void *)Block.m128i_i64[0]);
  v99 = 15;
  v98 = 0;
  LOBYTE(v97[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_1114(
                                                                                                  v12,
                                                                                                  &Block);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v97,
      v26);
    if ( v101 >= 0x10 )
      j_free((void *)Block.m128i_i64[0]);
  }
  v27 = 0;
  v28 = 0;
  for ( i = 0; i < 4; ++i )
  {
    v30 = *((_BYTE *)&v67 + i);
    switch ( v30 )
    {
      case ' ':
        ++v28;
        break;
      case '$':
        v28 += v98;
        continue;
      case '+':
        v28 += v93;
        continue;
      case 'v':
        v31 = *((_QWORD *)a8 + 2);
        if ( v31 > v17 )
          v32 = 0;
        else
          v32 = v17 - v31 + 1;
        v28 += v32 + (v16 != 0) + v31;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    if ( i != 3 )
      v27 = 1;
  }
  v33 = *(_QWORD *)(v10 + 40);
  if ( v33 <= 0 || v33 <= v28 )
    v34 = 0;
  else
    v34 = v33 - v28;
  v35 = *(_DWORD *)(v10 + 24) & 0x1C0;
  if ( v35 != 64 && (v35 != 256 || v27 == 0) )
  {
    v72 = *a3;
    LOBYTE(i) = a6;
    *a3 = *(__m128i *)std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(&v70, &v72, i, v34);
    v34 = 0;
  }
  v36 = 0;
  while ( 2 )
  {
    v37 = *((_BYTE *)&v67 + v36);
    switch ( v37 )
    {
      case ' ':
        v80 = *a3;
        LOBYTE(i) = a6;
        *a3 = *(__m128i *)std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(v87, &v80, i, 1);
        goto LABEL_119;
      case '$':
        v38 = v97;
        if ( v99 >= 0x10 )
          v38 = (void **)v97[0];
        v78 = *a3;
        v41 = v98;
        v39 = &v78;
        v40 = (__m128i *)&v85;
        goto LABEL_71;
      case '+':
        if ( v93 == 0 )
          goto LABEL_122;
        v38 = v92;
        if ( v94 >= 0x10 )
          v38 = (void **)v92[0];
        v75 = *a3;
        v41 = 1;
        v39 = &v75;
        v40 = (__m128i *)&v84;
        goto LABEL_71;
      case 'v':
        if ( (_DWORD)v68 != 0 )
        {
          v43 = *((_QWORD *)a8 + 2);
          if ( v43 > v17 )
          {
            if ( *((_QWORD *)a8 + 3) < 0x10u )
              v56 = a8;
            else
              v56 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a8;
            v79 = *a3;
            *a3 = *std::money_put<char,std::ostreambuf_iterator<char>>::_Put(&v89, &v79, v56, v43 - v17);
            v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            v58 = a3->m128i_i64[1];
            if ( v58 == 0
              || (**(_QWORD **)(v58 + 64) == 0 ? (v59 = 0) : (v59 = **(_DWORD **)(v58 + 88)),
                  v59 <= 0
                ? (v62 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 24LL))(v58, v57))
                : (--**(_DWORD **)(v58 + 88),
                   v60 = *(unsigned __int8 ***)(v58 + 64),
                   v61 = *v60,
                   ++*v60,
                   *v61 = v57,
                   v62 = v57),
                  v62 == -1) )
            {
              a3->m128i_i8[0] = 1;
            }
            if ( *((_QWORD *)a8 + 3) < 0x10u )
              v63 = a8;
            else
              v63 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a8;
            v38 = (void **)((char *)v63 + *((_QWORD *)a8 + 2) - v17);
            v76 = *a3;
            v41 = v17;
            v39 = &v76;
            v40 = (__m128i *)&v86;
            goto LABEL_71;
          }
          v44 = a3->m128i_i64[1];
          if ( v44 == 0
            || (**(_QWORD **)(v44 + 64) == 0 ? (v45 = 0) : (v45 = **(_DWORD **)(v44 + 88)),
                v45 <= 0
              ? (v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 24LL))(v44, a9))
              : (--**(_DWORD **)(v44 + 88),
                 v46 = *(unsigned __int8 ***)(v44 + 64),
                 v47 = *v46,
                 ++*v46,
                 v48 = a9,
                 *v47 = a9),
                v48 == -1) )
          {
            a3->m128i_i8[0] = 1;
          }
          LOBYTE(v49) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
          v50 = a3->m128i_i64[1];
          if ( v50 == 0
            || (**(_QWORD **)(v50 + 64) == 0 ? (v51 = 0) : (v51 = **(_DWORD **)(v50 + 88)),
                v51 <= 0
              ? (v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v50 + 24LL))(v50, (unsigned __int8)v49))
              : (--**(_DWORD **)(v50 + 88),
                 v52 = *(_BYTE ***)(v50 + 64),
                 v53 = *v52,
                 ++*v52,
                 *v53 = v49,
                 v54 = (unsigned __int8)v49),
                v54 == -1) )
          {
            a3->m128i_i8[0] = 1;
          }
          v77 = *a3;
          LOBYTE(v49) = a9;
          v55 = (__m128i *)std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(
                             v83,
                             &v77,
                             v49,
                             v17 - *((_QWORD *)a8 + 2));
          *a3 = *v55;
          if ( *((_QWORD *)a8 + 3) < 0x10u )
            v38 = (void **)a8;
          else
            v38 = *(void ***)a8;
          v81 = *v55;
          v39 = &v81;
          v40 = (__m128i *)&v90;
        }
        else
        {
          if ( *((_QWORD *)a8 + 3) < 0x10u )
            v38 = (void **)a8;
          else
            v38 = *(void ***)a8;
          v72 = *a3;
          v39 = &v72;
          v40 = (__m128i *)&v88;
        }
        v41 = *((_QWORD *)a8 + 2);
LABEL_71:
        v42 = std::money_put<char,std::ostreambuf_iterator<char>>::_Put(v40, v39, v38, v41);
LABEL_121:
        *a3 = *v42;
        goto LABEL_122;
      case 'x':
LABEL_119:
        if ( v35 != 256 )
          goto LABEL_122;
        v70 = *a3;
        LOBYTE(i) = a6;
        v42 = (__m128i *)std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(&Block, &v70, i, v34);
        v34 = 0;
        goto LABEL_121;
      default:
LABEL_122:
        if ( (unsigned __int64)++v36 < 4 )
          continue;
        if ( v93 > 1 )
        {
          v64 = v92;
          if ( v94 >= 0x10 )
            v64 = (void **)v92[0];
          v70 = *a3;
          *a3 = *std::money_put<char,std::ostreambuf_iterator<char>>::_Put(&Block, &v70, (_BYTE *)v64 + 1, v93 - 1);
        }
        *(_QWORD *)(v69 + 40) = 0;
        v70 = *a3;
        LOBYTE(i) = a6;
        v65 = v71;
        std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(v71, &v70, i, v34);
        if ( v99 >= 0x10 )
          j_free(v97[0]);
        v99 = 15;
        v98 = 0;
        LOBYTE(v97[0]) = 0;
        if ( v94 >= 0x10 )
          j_free(v92[0]);
        v94 = 15;
        v93 = 0;
        LOBYTE(v92[0]) = 0;
        if ( v96 >= 0x10 )
          j_free(v95[0]);
        v96 = 15;
        v95[2] = nullptr;
        LOBYTE(v95[0]) = 0;
        if ( *((_QWORD *)a8 + 3) >= 0x10u )
          j_free(*(void **)a8);
        *((_QWORD *)a8 + 3) = 15;
        *((_QWORD *)a8 + 2) = 0;
        *(_BYTE *)a8 = 0;
        return v65;
    }
  }
}
