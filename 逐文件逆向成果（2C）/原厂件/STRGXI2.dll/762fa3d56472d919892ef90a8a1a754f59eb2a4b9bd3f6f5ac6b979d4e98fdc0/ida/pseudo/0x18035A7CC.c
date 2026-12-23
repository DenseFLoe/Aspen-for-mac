// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18035A7CC(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        char a7,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a8,
        wchar_t a9)
{
  __m128i *v9; // r15
  __int64 v10; // rsi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 *v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  unsigned int v17; // r14d
  unsigned __int64 v18; // r13
  void **v19; // rax
  void **v20; // rax
  wchar_t v21; // r14
  void **v22; // rbx
  unsigned __int64 v23; // rsi
  char v24; // cl
  __int64 v25; // rax
  void **v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  void **v29; // rbx
  void **v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 i; // r8
  char v33; // cl
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r14
  unsigned __int64 v37; // r14
  __int64 v38; // rbx
  __m128i v39; // xmm0
  __int64 v40; // r13
  char v41; // al
  __int64 v42; // rbx
  unsigned __int16 *v43; // rbx
  __m128i v44; // xmm0
  __int64 v45; // rsi
  unsigned __int64 v46; // rsi
  unsigned __int16 v47; // ax
  __int64 v48; // rbx
  unsigned __int16 v49; // r15
  unsigned __int16 *v50; // rbx
  __int64 v51; // rsi
  unsigned __int16 *v52; // rbx
  __m128i v53; // xmm0
  unsigned __int64 v54; // rsi
  unsigned __int16 v55; // ax
  unsigned __int16 *v56; // rcx
  __int64 v57; // rsi
  unsigned __int16 *v58; // rbx
  unsigned __int16 *v59; // rax
  unsigned __int16 *v60; // rbx
  __int64 v61; // rsi
  unsigned __int16 v62; // si
  void **v63; // rbx
  unsigned __int16 *v64; // rbx
  unsigned __int64 v65; // rsi
  __m128i v66; // xmm0
  __int64 v67; // rbx
  int v69; // [rsp+2Ch] [rbp-DCh] BYREF
  wchar_t v70; // [rsp+30h] [rbp-D8h]
  unsigned int v71; // [rsp+34h] [rbp-D4h]
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v72; // [rsp+38h] [rbp-D0h]
  __m128i *v73; // [rsp+40h] [rbp-C8h]
  __m128i v74; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+58h] [rbp-B0h]
  __int64 v76; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v78[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v79; // [rsp+88h] [rbp-80h] BYREF
  __m128i v80; // [rsp+98h] [rbp-70h] BYREF
  __m128i v81; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v82; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v83; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v84; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v85; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-10h]
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v87; // [rsp+100h] [rbp-8h]
  void *Block[2]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v89; // [rsp+118h] [rbp+10h]
  unsigned __int64 v90; // [rsp+120h] [rbp+18h]
  void *v91[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v92; // [rsp+138h] [rbp+30h]
  unsigned __int64 v93; // [rsp+140h] [rbp+38h]
  void *v94[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v95; // [rsp+160h] [rbp+58h]
  void *v96[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v97; // [rsp+180h] [rbp+78h]

  v86 = -2;
  v9 = a3;
  v73 = a3;
  v78[0] = a2;
  v10 = a5;
  v75 = a5;
  v11 = a8;
  v72 = a8;
  v87 = a8;
  v70 = a9;
  if ( a4 != 0 )
  {
    v12 = (__int64 *)std::ios_base::getloc(a5, (std::locale *)&v77);
    v13 = sub_18034BEAC(v12);
    v14 = v77;
  }
  else
  {
    v15 = (__int64 *)std::ios_base::getloc(a5, (std::locale *)&v76);
    v13 = sub_18034BFDC(v15);
    v14 = v76;
  }
  if ( v14 != 0 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 != nullptr )
      (**v16)(v16, 1);
  }
  unknown_libname_1069(v13, v96);
  v17 = abs32((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13));
  v71 = v17;
  v18 = v17;
  if ( *((_QWORD *)a8 + 2) > (unsigned __int64)v17 )
  {
    v19 = v96;
    if ( v97 >= 0x10 )
      v19 = (void **)v96[0];
    if ( *(_BYTE *)v19 != 127 )
    {
      v20 = v96;
      if ( v97 >= 0x10 )
        v20 = (void **)v96[0];
      if ( *(char *)v20 > 0 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
        v22 = v96;
        if ( v97 >= 0x10 )
          v22 = (void **)v96[0];
        v23 = *((_QWORD *)a8 + 2) - v18;
        v24 = *(_BYTE *)v22;
        if ( *(_BYTE *)v22 != 127 )
        {
          do
          {
            if ( v24 <= 0 || v24 >= v23 )
              break;
            v23 -= v24;
            std::wstring::insert(a8, v23, 1u, v21);
            if ( *((char *)v22 + 1) > 0 )
              v22 = (void **)((char *)v22 + 1);
            v24 = *(_BYTE *)v22;
          }
          while ( *(_BYTE *)v22 != 127 );
          v9 = v73;
        }
        v17 = v71;
        v10 = v75;
      }
    }
  }
  else
  {
    std::wstring::insert(a8, 0, v17 - *((_QWORD *)a8 + 2) + 1LL, a9);
  }
  v90 = 7;
  v89 = 0;
  LOWORD(Block[0]) = 0;
  v25 = *(_QWORD *)v13;
  if ( a7 != 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(v25 + 88))(v13, &v69);
    v26 = (void **)unknown_libname_1083(v13, v94);
  }
  else
  {
    (*(void (__fastcall **)(__int64, int *))(v25 + 80))(v13, &v69);
    v26 = (void **)unknown_libname_1087(v13, v94);
  }
  v29 = v26;
  if ( Block != v26 )
  {
    if ( v90 >= 8 )
      j_free(Block[0]);
    v90 = 7;
    v89 = 0;
    LOWORD(Block[0]) = 0;
    unknown_libname_926(Block, v29);
  }
  if ( v95 >= 8 )
    j_free(v94[0]);
  v93 = 7;
  v92 = 0;
  LOWORD(v91[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v30 = (void **)unknown_libname_989(v13, v94);
    if ( v91 != v30 )
    {
      if ( v93 >= 8 )
        j_free(v91[0]);
      v93 = 7;
      v92 = 0;
      LOWORD(v91[0]) = 0;
      unknown_libname_926(v91, v30);
    }
    if ( v95 >= 8 )
      j_free(v94[0]);
  }
  LOBYTE(v28) = 0;
  v31 = 0;
  for ( i = 0; i < 4; ++i )
  {
    v33 = *((_BYTE *)&v69 + i);
    switch ( v33 )
    {
      case ' ':
        ++v31;
        break;
      case '$':
        v31 += v92;
        continue;
      case '+':
        v31 += v89;
        continue;
      case 'v':
        v34 = *((_QWORD *)a8 + 2);
        if ( v34 > v18 )
          v35 = 0;
        else
          v35 = v18 - v34 + 1;
        v27 = v35 + (v17 != 0) + v34;
        v31 += v27;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v28 = (unsigned __int8)v28;
    if ( i != 3 )
      v28 = 1;
  }
  v36 = *(_QWORD *)(v10 + 40);
  if ( v36 <= 0 || v36 <= v31 )
    v37 = 0;
  else
    v37 = v36 - v31;
  LODWORD(v38) = *(_DWORD *)(v10 + 24) & 0x1C0;
  if ( (_DWORD)v38 != 64 && ((_DWORD)v38 != 256 || (_BYTE)v28 == 0) )
  {
    v39 = *v9;
    v74 = *v9;
    if ( v37 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v74, a6);
        --v37;
      }
      while ( v37 != 0 );
      v39 = v74;
      v11 = v72;
    }
    *v9 = v39;
    v37 = 0;
  }
  v40 = 0;
  v38 = (int)v38;
  v74.m128i_i64[0] = (int)v38;
  while ( 2 )
  {
    v41 = *((_BYTE *)&v69 + v40);
    switch ( v41 )
    {
      case ' ':
        v83 = *v9;
        v62 = a6;
        unknown_libname_896((__int64)&v83, a6);
        *v9 = v83;
LABEL_119:
        if ( v38 != 256 )
          goto LABEL_125;
        v44 = *v9;
        *(__m128i *)v94 = *v9;
        if ( v37 != 0 )
        {
          do
          {
            unknown_libname_896((__int64)v94, v62);
            --v37;
          }
          while ( v37 != 0 );
          v44 = *(__m128i *)v94;
          v38 = v74.m128i_i64[0];
        }
        v37 = 0;
        goto LABEL_124;
      case '$':
        v60 = (unsigned __int16 *)v91;
        if ( v93 >= 8 )
          v60 = (unsigned __int16 *)v91[0];
        v44 = *v9;
        v84 = *v9;
        v61 = v92;
        if ( v92 == 0 )
          goto LABEL_84;
        do
        {
          unknown_libname_896((__int64)&v84, *v60++);
          --v61;
        }
        while ( v61 != 0 );
        v44 = v84;
        goto LABEL_83;
      case '+':
        if ( v89 == 0 )
          goto LABEL_125;
        v59 = (unsigned __int16 *)Block;
        if ( v90 >= 8 )
          v59 = (unsigned __int16 *)Block[0];
        v85 = *v9;
        unknown_libname_896((__int64)&v85, *v59);
        v44 = v85;
        goto LABEL_124;
      case 'v':
        v42 = v71;
        if ( v71 != 0 )
        {
          v46 = *((_QWORD *)v11 + 2);
          if ( v46 > v71 )
          {
            if ( *((_QWORD *)v11 + 3) < 8u )
              v52 = (unsigned __int16 *)v11;
            else
              v52 = *(unsigned __int16 **)v11;
            v53 = *v9;
            v80 = *v9;
            v54 = v46 - v71;
            if ( v54 != 0 )
            {
              do
              {
                unknown_libname_896((__int64)&v80, *v52++);
                --v54;
              }
              while ( v54 != 0 );
              v53 = v80;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v53;
            v55 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    v27,
                    i,
                    v28);
            unknown_libname_896((__int64)v9, v55);
            if ( *((_QWORD *)v11 + 3) < 8u )
              v56 = (unsigned __int16 *)v11;
            else
              v56 = *(unsigned __int16 **)v11;
            v57 = v71;
            v58 = &v56[*((_QWORD *)v11 + 2) - v71];
            v44 = *v9;
            v82 = *v9;
            if ( v71 == 0 )
              goto LABEL_84;
            do
            {
              unknown_libname_896((__int64)&v82, *v58++);
              --v57;
            }
            while ( v57 != 0 );
            v44 = v82;
          }
          else
          {
            unknown_libname_896((__int64)v9, v70);
            v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
            unknown_libname_896((__int64)v9, v47);
            v44 = *v9;
            *(__m128i *)&v78[1] = *v9;
            v48 = v42 - *((_QWORD *)v11 + 2);
            if ( v48 != 0 )
            {
              v49 = v70;
              do
              {
                unknown_libname_896((__int64)&v78[1], v49);
                --v48;
              }
              while ( v48 != 0 );
              v44 = *(__m128i *)&v78[1];
              v11 = v72;
              v9 = v73;
            }
            *v9 = v44;
            if ( *((_QWORD *)v11 + 3) < 8u )
              v50 = (unsigned __int16 *)v11;
            else
              v50 = *(unsigned __int16 **)v11;
            v79 = v44;
            v51 = *((_QWORD *)v11 + 2);
            if ( v51 == 0 )
              goto LABEL_84;
            do
            {
              unknown_libname_896((__int64)&v79, *v50++);
              --v51;
            }
            while ( v51 != 0 );
            v44 = v79;
          }
        }
        else
        {
          if ( *((_QWORD *)v11 + 3) < 8u )
            v43 = (unsigned __int16 *)v11;
          else
            v43 = *(unsigned __int16 **)v11;
          v44 = *v9;
          v81 = *v9;
          v45 = *((_QWORD *)v11 + 2);
          if ( v45 == 0 )
            goto LABEL_84;
          do
          {
            unknown_libname_896((__int64)&v81, *v43++);
            --v45;
          }
          while ( v45 != 0 );
          v44 = v81;
        }
LABEL_83:
        v11 = v72;
        v9 = v73;
LABEL_84:
        v38 = v74.m128i_i64[0];
LABEL_124:
        *v9 = v44;
        goto LABEL_125;
      case 'x':
        v62 = a6;
        goto LABEL_119;
      default:
LABEL_125:
        if ( (unsigned __int64)++v40 < 4 )
          continue;
        if ( v89 > 1 )
        {
          v63 = Block;
          if ( v90 >= 8 )
            v63 = (void **)Block[0];
          v64 = (unsigned __int16 *)v63 + 1;
          *(__m128i *)v94 = *v9;
          v65 = v89 - 1;
          do
          {
            unknown_libname_896((__int64)v94, *v64++);
            --v65;
          }
          while ( v65 != 0 );
          *v9 = *(__m128i *)v94;
        }
        *(_QWORD *)(v75 + 40) = 0;
        v66 = *v9;
        *(__m128i *)v94 = *v9;
        if ( v37 != 0 )
        {
          do
          {
            unknown_libname_896((__int64)v94, a6);
            --v37;
          }
          while ( v37 != 0 );
          v66 = *(__m128i *)v94;
        }
        v67 = v78[0];
        *(__m128i *)v78[0] = v66;
        if ( v93 >= 8 )
          j_free(v91[0]);
        v93 = 7;
        v92 = 0;
        LOWORD(v91[0]) = 0;
        if ( v90 >= 8 )
          j_free(Block[0]);
        v90 = 7;
        v89 = 0;
        LOWORD(Block[0]) = 0;
        if ( v97 >= 0x10 )
          j_free(v96[0]);
        v97 = 15;
        v96[2] = nullptr;
        LOBYTE(v96[0]) = 0;
        if ( *((_QWORD *)v11 + 3) >= 8u )
          j_free(*(void **)v11);
        *((_QWORD *)v11 + 3) = 7;
        *((_QWORD *)v11 + 2) = 0;
        *(_WORD *)v11 = 0;
        return v67;
    }
  }
}
