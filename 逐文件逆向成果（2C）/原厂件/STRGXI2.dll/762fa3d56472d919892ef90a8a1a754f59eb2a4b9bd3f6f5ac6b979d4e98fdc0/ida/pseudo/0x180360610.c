// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_time(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        int *a7)
{
  std::locale *v11; // rax
  std::locale::facet *v12; // rsi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int *v14; // r14
  int v15; // eax
  _DWORD *v16; // rdi
  bool v17; // zf
  __int64 v18; // rcx
  __int16 *v19; // r8
  int v20; // edx
  __int16 v21; // ax
  __int64 v22; // rcx
  __int16 *v23; // r8
  int v24; // edx
  __int16 v25; // ax
  __int64 v27; // [rsp+88h] [rbp+10h] BYREF

  v11 = std::ios_base::getloc(a5, (std::locale *)&v27);
  v12 = sub_18034B65C(v11);
  if ( v27 != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  v14 = a7;
  v15 = std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 23, a7 + 2, v12);
  v16 = a6;
  v17 = (v15 | *a6) == 0;
  *a6 |= v15;
  if ( !v17 )
    goto LABEL_19;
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
  if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v12 + 112LL))(
         v12,
         *((unsigned __int16 *)a3 + 5),
         0) == 58 )
  {
    unknown_libname_948((__int64 *)a3);
    *v16 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 59, v14 + 1, v12);
  }
  else
  {
LABEL_19:
    *v16 |= 2u;
  }
  if ( *v16 != 0 )
    goto LABEL_35;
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
  if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v12 + 112LL))(
         v12,
         *((unsigned __int16 *)a3 + 5),
         0) != 58 )
  {
LABEL_35:
    *v16 |= 2u;
  }
  else
  {
    unknown_libname_948((__int64 *)a3);
    *v16 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 59, v14, v12);
  }
  *a2 = *(__m128i *)a3;
  return a2;
}
