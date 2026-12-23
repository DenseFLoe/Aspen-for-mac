// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_date(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        __int64 *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7)
{
  std::locale *v10; // rax
  std::locale::facet *v11; // r15
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  int v13; // r13d
  char v14; // al
  _DWORD *v15; // rsi
  __int64 v16; // rcx
  __int16 *v17; // r8
  int v18; // edx
  __int16 v19; // ax
  char v20; // al
  __int64 v21; // rbx
  _DWORD *v22; // rbx
  __int64 v23; // rcx
  __int16 *v24; // r8
  int v25; // edx
  __int16 v26; // ax
  __int64 v27; // rcx
  __int16 *v28; // r8
  int v29; // edx
  __int16 v30; // ax
  unsigned __int8 v31; // al
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int16 *v34; // r8
  int v35; // edx
  __int16 v36; // ax
  __int64 v37; // rcx
  __int16 *v38; // r8
  int v39; // edx
  __int16 v40; // ax
  __int64 v41; // rbx
  int *v42; // rbx
  __int64 v43; // rcx
  __int16 *v44; // r8
  int v45; // edx
  __int16 v46; // ax
  __int64 v47; // rcx
  __int16 *v48; // r8
  int v49; // edx
  __int16 v50; // ax
  unsigned __int8 v51; // al
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int16 *v54; // r8
  int v55; // edx
  __int16 v56; // ax
  __int64 v57; // rcx
  __int16 *v58; // r8
  int v59; // edx
  __int16 v60; // ax
  _DWORD *v61; // rbx
  __m128i *result; // rax
  std::ctype<wchar_t> *v63; // [rsp+30h] [rbp-50h]
  __m128i v64; // [rsp+50h] [rbp-30h] BYREF
  __m128i v65; // [rsp+60h] [rbp-20h] BYREF
  __m128i v66; // [rsp+70h] [rbp-10h] BYREF
  __int64 v67; // [rsp+C0h] [rbp+40h] BYREF
  __m128i *v68; // [rsp+C8h] [rbp+48h]

  v68 = a2;
  v10 = std::ios_base::getloc(a5, (std::locale *)&v67);
  v11 = sub_18034B52C(v10);
  if ( v67 != 0 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    if ( v12 != nullptr )
      (**v12)(v12, 1);
  }
  v13 = (*(__int64 (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *))(*(_QWORD *)this + 24LL))(this);
  if ( v13 == 0 )
    v13 = 2;
  v14 = unknown_libname_1053(a3, a4);
  v15 = a6;
  if ( v14 != 0 )
    goto LABEL_26;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v16 = *a3;
    if ( *a3 == 0
      || ((v17 = **(__int16 ***)(v16 + 56)) == nullptr ? (v18 = 0) : (v18 = **(_DWORD **)(v16 + 80)),
          v18 <= 0 ? (v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16)) : (v19 = *v17),
          v19 == -1) )
    {
      *a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v19;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  v20 = (*(__int64 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
          v11,
          4,
          *((unsigned __int16 *)a3 + 5));
  v21 = a7;
  if ( v20 == 0 )
  {
    v64 = *(__m128i *)a4;
    v65 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 56LL))(
      this,
      &v66,
      &v65,
      &v64,
      a5,
      v15,
      a7);
    *(__m128i *)a3 = v66;
    v13 = 2;
    goto LABEL_27;
  }
  if ( v13 == 2 )
  {
    v22 = (_DWORD *)(a7 + 16);
    *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
              this,
              (std::istreambuf_iterator<wchar_t> *)a3,
              a4,
              1,
              12,
              (int *)(a7 + 16),
              v11);
    --*v22;
LABEL_26:
    v21 = a7;
    goto LABEL_27;
  }
  if ( v13 == 1 )
  {
    *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
              this,
              (std::istreambuf_iterator<wchar_t> *)a3,
              a4,
              1,
              31,
              (int *)(a7 + 12),
              v11);
  }
  else
  {
    v66 = *(__m128i *)a4;
    v65 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 64LL))(
      this,
      &v64,
      &v65,
      &v66,
      a5,
      v15,
      a7);
    *(__m128i *)a3 = v64;
  }
LABEL_27:
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v23 = *a3;
        if ( *a3 == 0
          || ((v24 = **(__int16 ***)(v23 + 56)) == nullptr ? (v25 = 0) : (v25 = **(_DWORD **)(v23 + 80)),
              v25 <= 0 ? (v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23)) : (v26 = *v24),
              v26 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v26;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
             v11,
             72,
             *((unsigned __int16 *)a3 + 5)) == 0 )
        break;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 );
    v15 = a6;
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v27 = *a3;
      if ( *a3 == 0
        || ((v28 = **(__int16 ***)(v27 + 56)) == nullptr ? (v29 = 0) : (v29 = **(_DWORD **)(v27 + 80)),
            v29 <= 0 ? (v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27)) : (v30 = *v28),
            v30 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v30;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v31 = (*(__int64 (__fastcall **)(std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v11 + 112LL))(
            v11,
            *((unsigned __int16 *)a3 + 5),
            0);
    if ( v31 <= 0x3Au )
    {
      v32 = 0x400900000000000LL;
      if ( _bittest64(&v32, v31) )
        unknown_libname_947(a3);
    }
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v33 = *a3;
        if ( *a3 == 0
          || ((v34 = **(__int16 ***)(v33 + 56)) == nullptr ? (v35 = 0) : (v35 = **(_DWORD **)(v33 + 80)),
              v35 <= 0 ? (v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 48LL))(v33)) : (v36 = *v34),
              v36 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v36;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
             v11,
             72,
             *((unsigned __int16 *)a3 + 5)) == 0 )
        break;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 );
    v21 = a7;
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    goto LABEL_96;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v37 = *a3;
    if ( *a3 == 0
      || ((v38 = **(__int16 ***)(v37 + 56)) == nullptr ? (v39 = 0) : (v39 = **(_DWORD **)(v37 + 80)),
          v39 <= 0 ? (v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 48LL))(v37)) : (v40 = *v38),
          v40 == -1) )
    {
      *a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v40;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
         v11,
         4,
         *((unsigned __int16 *)a3 + 5)) != 0 )
  {
    if ( ((v13 - 1) & 0xFFFFFFFD) != 0 )
    {
      *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
                this,
                (std::istreambuf_iterator<wchar_t> *)a3,
                a4,
                1,
                31,
                (int *)(v21 + 12),
                v11);
    }
    else
    {
      v42 = (int *)(v21 + 16);
      *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
                this,
                (std::istreambuf_iterator<wchar_t> *)a3,
                a4,
                1,
                12,
                v42,
                v11);
      --*v42;
    }
    goto LABEL_96;
  }
  if ( v13 == 2 )
  {
    *v15 |= 2u;
LABEL_96:
    v41 = a5;
    goto LABEL_97;
  }
  v66 = *(__m128i *)a4;
  v65 = *(__m128i *)a3;
  v63 = (std::ctype<wchar_t> *)v21;
  v41 = a5;
  (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, std::ctype<wchar_t> *))(*(_QWORD *)this + 56LL))(
    this,
    &v64,
    &v65,
    &v66,
    a5,
    v15,
    v63);
  *(__m128i *)a3 = v64;
  if ( v13 == 4 )
    v13 = 3;
LABEL_97:
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v43 = *a3;
        if ( *a3 == 0
          || ((v44 = **(__int16 ***)(v43 + 56)) == nullptr ? (v45 = 0) : (v45 = **(_DWORD **)(v43 + 80)),
              v45 <= 0 ? (v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 48LL))(v43)) : (v46 = *v44),
              v46 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v46;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
             v11,
             72,
             *((unsigned __int16 *)a3 + 5)) == 0 )
        break;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 );
    v41 = a5;
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v47 = *a3;
      if ( *a3 == 0
        || ((v48 = **(__int16 ***)(v47 + 56)) == nullptr ? (v49 = 0) : (v49 = **(_DWORD **)(v47 + 80)),
            v49 <= 0 ? (v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 48LL))(v47)) : (v50 = *v48),
            v50 == -1) )
      {
        *a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v50;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    v51 = (*(__int64 (__fastcall **)(std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v11 + 112LL))(
            v11,
            *((unsigned __int16 *)a3 + 5),
            0);
    if ( v51 <= 0x3Au )
    {
      v52 = 0x400900000000000LL;
      if ( _bittest64(&v52, v51) )
        unknown_libname_947(a3);
    }
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a3 + 8) == 0 )
      {
        v53 = *a3;
        if ( *a3 == 0
          || ((v54 = **(__int16 ***)(v53 + 56)) == nullptr ? (v55 = 0) : (v55 = **(_DWORD **)(v53 + 80)),
              v55 <= 0 ? (v56 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 48LL))(v53)) : (v56 = *v54),
              v56 == -1) )
        {
          *a3 = 0;
        }
        else
        {
          *((_WORD *)a3 + 5) = v56;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
             v11,
             72,
             *((unsigned __int16 *)a3 + 5)) == 0 )
        break;
      unknown_libname_947(a3);
    }
    while ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 );
    v15 = a6;
  }
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    goto LABEL_146;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v57 = *a3;
    if ( *a3 == 0
      || ((v58 = **(__int16 ***)(v57 + 56)) == nullptr ? (v59 = 0) : (v59 = **(_DWORD **)(v57 + 80)),
          v59 <= 0 ? (v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v57 + 48LL))(v57)) : (v60 = *v58),
          v60 == -1) )
    {
      *a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v60;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
         v11,
         4,
         *((unsigned __int16 *)a3 + 5)) != 0 )
  {
    if ( v13 == 4 )
    {
      v61 = (_DWORD *)(a7 + 16);
      *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
                this,
                (std::istreambuf_iterator<wchar_t> *)a3,
                a4,
                1,
                12,
                (int *)(a7 + 16),
                v11);
      --*v61;
      goto LABEL_168;
    }
    if ( v13 == 3 )
    {
      *v15 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
                this,
                (std::istreambuf_iterator<wchar_t> *)a3,
                a4,
                1,
                31,
                (int *)(a7 + 12),
                v11);
      goto LABEL_168;
    }
    v66 = *(__m128i *)a4;
    v65 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 64LL))(
      this,
      &v64,
      &v65,
      &v66,
      v41,
      v15,
      a7);
  }
  else
  {
    if ( v13 != 4 )
    {
LABEL_146:
      *v15 |= 2u;
      goto LABEL_168;
    }
    v66 = *(__m128i *)a4;
    v65 = *(__m128i *)a3;
    (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, __int64))(*(_QWORD *)this + 56LL))(
      this,
      &v64,
      &v65,
      &v66,
      v41,
      v15,
      a7);
  }
  *(__m128i *)a3 = v64;
LABEL_168:
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    *v15 |= 1u;
  result = v68;
  *v68 = *(__m128i *)a3;
  return result;
}
