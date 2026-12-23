// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::do_get_time(
        std::time_get<char, class std::istreambuf_iterator<char>> *this,
        __m128i *a2,
        std::istreambuf_iterator<char> *a3,
        std::istreambuf_iterator<char> *a4,
        __int64 a5,
        _DWORD *a6,
        int *a7)
{
  std::locale *v11; // rax
  const std::locale::facet *v12; // rsi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int *v14; // r14
  int v15; // eax
  __int64 v16; // rdx
  _DWORD *v17; // rdi
  bool v18; // zf
  __int64 v19; // rcx
  unsigned __int8 *v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int8 *v23; // r8
  int v24; // eax
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  v11 = std::ios_base::getloc(a5, (std::locale *)&v26);
  v12 = sub_1802464E0(v11);
  if ( v26 != 0 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v13 != nullptr )
      (**v13)(v13, 1);
  }
  v14 = a7;
  v15 = std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 0, 23, a7 + 2, v12);
  v17 = a6;
  v18 = (v15 | *a6) == 0;
  *a6 |= v15;
  if ( !v18 )
    goto LABEL_19;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v19 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v20 = **(unsigned __int8 ***)(v19 + 56)) == nullptr ? (v16 = 0) : (v16 = **(unsigned int **)(v19 + 80)),
          (int)v16 <= 0 ? (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19)) : (v21 = *v20),
          v21 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v21;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  LOBYTE(v16) = *((_BYTE *)a3 + 9);
  if ( (*(unsigned __int8 (__fastcall **)(const std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
         v12,
         v16,
         0) == 58 )
  {
    sub_1802ED880((__int64)a3);
    *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 0, 59, v14 + 1, v12);
  }
  else
  {
LABEL_19:
    *v17 |= 2u;
  }
  if ( *v17 != 0 )
    goto LABEL_35;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v22 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v23 = **(unsigned __int8 ***)(v22 + 56)) == nullptr ? (v16 = 0) : (v16 = **(unsigned int **)(v22 + 80)),
          (int)v16 <= 0 ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22)) : (v24 = *v23),
          v24 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_BYTE *)a3 + 9) = v24;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  LOBYTE(v16) = *((_BYTE *)a3 + 9);
  if ( (*(unsigned __int8 (__fastcall **)(const std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
         v12,
         v16,
         0) != 58 )
  {
LABEL_35:
    *v17 |= 2u;
  }
  else
  {
    sub_1802ED880((__int64)a3);
    *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, a3, a4, 0, 59, v14, v12);
  }
  *a2 = *(__m128i *)a3;
  return a2;
}
