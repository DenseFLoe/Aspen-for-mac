// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::do_get_date(
        std::time_get<char, class std::istreambuf_iterator<char>> *this,
        __m128i *a2,
        std::istreambuf_iterator<char> *a3,
        std::istreambuf_iterator<char> *a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7)
{
  std::locale *v10; // rax
  const std::locale::facet *v11; // r12
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  int v13; // r13d
  bool v14; // al
  _DWORD *v15; // rsi
  __int64 v16; // rcx
  unsigned __int8 *v17; // r8
  int v18; // edx
  int v19; // eax
  __int64 v20; // rbx
  _DWORD *v21; // rbx
  __int64 v22; // rcx
  unsigned __int8 *v23; // r8
  int v24; // edx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int8 *v28; // r8
  int v29; // eax
  unsigned __int8 v30; // al
  __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned __int8 *v33; // r8
  int v34; // edx
  int v35; // eax
  __int64 v36; // rcx
  unsigned __int8 *v37; // r8
  int v38; // edx
  int v39; // eax
  __int64 v40; // rbx
  int *v41; // rbx
  __int64 v42; // rcx
  unsigned __int8 *v43; // r8
  int v44; // edx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int8 *v48; // r8
  int v49; // eax
  unsigned __int8 v50; // al
  __int64 v51; // rcx
  __int64 v52; // rcx
  unsigned __int8 *v53; // r8
  int v54; // edx
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int8 *v57; // r8
  int v58; // edx
  int v59; // eax
  _DWORD *v60; // rbx
  __m128i *result; // rax
  std::ctype<char> *v62; // [rsp+30h] [rbp-50h]
  __m128i v63; // [rsp+50h] [rbp-30h] BYREF
  __m128i v64; // [rsp+60h] [rbp-20h] BYREF
  __m128i v65; // [rsp+70h] [rbp-10h] BYREF
  __int64 v66; // [rsp+C0h] [rbp+40h] BYREF
  __m128i *v67; // [rsp+C8h] [rbp+48h]

  v67 = a2;
  v10 = std::ios_base::getloc(a5, (std::locale *)&v66);
  v11 = sub_1802464E0(v10);
  if ( v66 != 0 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    if ( v12 != nullptr )
      (**v12)(v12, 1);
  }
  v13 = (*(__int64 (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *))(*(_QWORD *)this + 24LL))(this);
  if ( v13 == 0 )
    v13 = 2;
  v14 = sub_1802EF000((__int64)a3, (__int64)a4);
  v15 = a6;
  if ( v14 )
  {
LABEL_26:
    v20 = a7;
    goto LABEL_41;
  }
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v16 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v17 = **(unsigned __int8 ***)(v16 + 56)) == nullptr ? (v18 = 0) : (v18 = **(_DWORD **)(v16 + 80)),
          v18 <= 0 ? (v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16)) : (v19 = *v17),
          v19 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v19;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( (*(_WORD *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 4) != 0 )
  {
    v20 = a7;
    if ( v13 != 2 )
    {
      if ( v13 == 1 )
      {
        *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 31, (int *)(a7 + 12), v11);
      }
      else
      {
        v65 = *(__m128i *)a4;
        v64 = *(__m128i *)a3;
        (*(void (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 64LL))(
          this,
          &v63,
          &v64,
          &v65,
          a5,
          v15,
          a7);
        *(__m128i *)a3 = v63;
      }
      goto LABEL_41;
    }
    v21 = (_DWORD *)(a7 + 16);
    *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 12, (int *)(a7 + 16), v11);
    --*v21;
    goto LABEL_26;
  }
  v63 = *(__m128i *)a4;
  v64 = *(__m128i *)a3;
  v20 = a7;
  (*(void (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 56LL))(
    this,
    &v65,
    &v64,
    &v63,
    a5,
    v15,
    a7);
  *(__m128i *)a3 = v65;
  v13 = 2;
LABEL_41:
  while ( !sub_1802EF000((__int64)a3, (__int64)a4) )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v22 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v23 = **(unsigned __int8 ***)(v22 + 56)) == nullptr ? (v24 = 0) : (v24 = **(_DWORD **)(v22 + 80)),
            v24 <= 0 ? (v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22)) : (v25 = *v23),
            v25 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v25;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 0x48) == 0 )
      break;
    sub_1802ED880((__int64)a3);
  }
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    goto LABEL_72;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v27 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v28 = **(unsigned __int8 ***)(v27 + 56)) == nullptr ? (v26 = 0) : (v26 = **(unsigned int **)(v27 + 80)),
          (int)v26 <= 0 ? (v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27)) : (v29 = *v28),
          v29 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v29;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  LOBYTE(v26) = *((_BYTE *)a3 + 9);
  v30 = (*(__int64 (__fastcall **)(const std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, v26, 0);
  if ( v30 > 0x3Au )
    goto LABEL_72;
  v31 = 0x400900000000000LL;
  if ( !_bittest64(&v31, v30) )
    goto LABEL_72;
  do
  {
    sub_1802ED880((__int64)a3);
LABEL_72:
    if ( sub_1802EF000((__int64)a3, (__int64)a4) )
      break;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v32 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v33 = **(unsigned __int8 ***)(v32 + 56)) == nullptr ? (v34 = 0) : (v34 = **(_DWORD **)(v32 + 80)),
            v34 <= 0 ? (v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 48LL))(v32)) : (v35 = *v33),
            v35 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v35;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
  }
  while ( (*(_BYTE *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 0x48) != 0 );
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    goto LABEL_94;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v36 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v37 = **(unsigned __int8 ***)(v36 + 56)) == nullptr ? (v38 = 0) : (v38 = **(_DWORD **)(v36 + 80)),
          v38 <= 0 ? (v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 48LL))(v36)) : (v39 = *v37),
          v39 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v39;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( (*(_WORD *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 4) != 0 )
  {
    if ( ((v13 - 1) & 0xFFFFFFFD) != 0 )
    {
      *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 31, (int *)(v20 + 12), v11);
    }
    else
    {
      v41 = (int *)(v20 + 16);
      *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 12, v41, v11);
      --*v41;
    }
    goto LABEL_94;
  }
  if ( v13 == 2 )
  {
    *v15 |= 2u;
LABEL_94:
    v40 = a5;
    goto LABEL_109;
  }
  v65 = *(__m128i *)a4;
  v64 = *(__m128i *)a3;
  v62 = (std::ctype<char> *)v20;
  v40 = a5;
  (*(void (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, std::ctype<char> *))(*(_QWORD *)this + 56LL))(
    this,
    &v63,
    &v64,
    &v65,
    a5,
    v15,
    v62);
  *(__m128i *)a3 = v63;
  if ( v13 == 4 )
    v13 = 3;
LABEL_109:
  while ( !sub_1802EF000((__int64)a3, (__int64)a4) )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v42 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v43 = **(unsigned __int8 ***)(v42 + 56)) == nullptr ? (v44 = 0) : (v44 = **(_DWORD **)(v42 + 80)),
            v44 <= 0 ? (v45 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 48LL))(v42)) : (v45 = *v43),
            v45 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v45;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 0x48) == 0 )
      break;
    sub_1802ED880((__int64)a3);
  }
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    goto LABEL_140;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v47 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v48 = **(unsigned __int8 ***)(v47 + 56)) == nullptr ? (v46 = 0) : (v46 = **(unsigned int **)(v47 + 80)),
          (int)v46 <= 0 ? (v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 48LL))(v47)) : (v49 = *v48),
          v49 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v49;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  LOBYTE(v46) = *((_BYTE *)a3 + 9);
  v50 = (*(__int64 (__fastcall **)(const std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, v46, 0);
  if ( v50 > 0x3Au )
    goto LABEL_140;
  v51 = 0x400900000000000LL;
  if ( !_bittest64(&v51, v50) )
    goto LABEL_140;
  do
  {
    sub_1802ED880((__int64)a3);
LABEL_140:
    if ( sub_1802EF000((__int64)a3, (__int64)a4) )
      break;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v52 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v53 = **(unsigned __int8 ***)(v52 + 56)) == nullptr ? (v54 = 0) : (v54 = **(_DWORD **)(v52 + 80)),
            v54 <= 0 ? (v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 48LL))(v52)) : (v55 = *v53),
            v55 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v55;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
  }
  while ( (*(_BYTE *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 0x48) != 0 );
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    goto LABEL_142;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v56 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v57 = **(unsigned __int8 ***)(v56 + 56)) == nullptr ? (v58 = 0) : (v58 = **(_DWORD **)(v56 + 80)),
          v58 <= 0 ? (v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 48LL))(v56)) : (v59 = *v57),
          v59 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v59;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( (*(_WORD *)(*((_QWORD *)v11 + 3) + 2LL * *((unsigned __int8 *)a3 + 9)) & 4) != 0 )
  {
    if ( v13 == 4 )
    {
      v60 = (_DWORD *)(a7 + 16);
      *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 12, (int *)(a7 + 16), v11);
      --*v60;
      goto LABEL_164;
    }
    if ( v13 == 3 )
    {
      *v15 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 1, 31, (int *)(a7 + 12), v11);
      goto LABEL_164;
    }
    v65 = *(__m128i *)a4;
    v64 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 64LL))(
      this,
      &v63,
      &v64,
      &v65,
      v40,
      v15,
      a7);
  }
  else
  {
    if ( v13 != 4 )
    {
LABEL_142:
      *v15 |= 2u;
      goto LABEL_164;
    }
    v65 = *(__m128i *)a4;
    v64 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<char, class std::istreambuf_iterator<char>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 56LL))(
      this,
      &v63,
      &v64,
      &v65,
      v40,
      v15,
      a7);
  }
  *(__m128i *)a3 = v63;
LABEL_164:
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    *v15 |= 1u;
  result = v67;
  *v67 = *(__m128i *)a3;
  return result;
}
