// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getfmt(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v11; // r13
  std::locale *v12; // rax
  std::locale::facet *v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  _BYTE *v15; // rsi
  char v16; // al
  _DWORD *v17; // rdi
  __int64 v18; // r12
  __int64 v19; // rcx
  __int16 *v20; // r8
  int v21; // edx
  __int16 v22; // ax
  __int64 v23; // rcx
  __int16 *v24; // r8
  int v25; // edx
  __int16 v26; // ax
  int v28; // [rsp+38h] [rbp-90h]
  int v29; // [rsp+40h] [rbp-88h]
  __m128i v30; // [rsp+60h] [rbp-68h] BYREF
  __m128i v31; // [rsp+70h] [rbp-58h] BYREF
  char v32[72]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+10h] BYREF

  v11 = a5;
  v12 = std::ios_base::getloc(a5, (std::locale *)&v34);
  v13 = sub_18034B65C(v12);
  if ( v34 != 0 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    if ( v14 != nullptr )
      (**v14)(v14, 1);
  }
  v15 = a8;
  v16 = *a8;
  v17 = a6;
  if ( *a8 != 0 )
  {
    v18 = a7;
    do
    {
      if ( v16 == 37 )
      {
        ++v15;
        v30 = *a4;
        v31 = *a3;
        LOBYTE(v29) = 0;
        LOBYTE(v28) = *v15;
        *a3 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, char *, __m128i *, __m128i *, __int64, _DWORD *, __int64, int, int))(*(_QWORD *)a1 + 72LL))(
                            a1,
                            v32,
                            &v31,
                            &v30,
                            v11,
                            v17,
                            v18,
                            v28,
                            v29);
      }
      else if ( v16 == 32 )
      {
        while ( (unsigned __int8)unknown_libname_1054(a3, a4) == 0 )
        {
          if ( a3->m128i_i8[8] == 0 )
          {
            v19 = a3->m128i_i64[0];
            if ( a3->m128i_i64[0] == 0
              || ((v20 = **(__int16 ***)(v19 + 56)) == nullptr ? (v21 = 0) : (v21 = **(_DWORD **)(v19 + 80)),
                  v21 <= 0 ? (v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19)) : (v22 = *v20),
                  v22 == -1) )
            {
              a3->m128i_i64[0] = 0;
            }
            else
            {
              a3->m128i_i16[5] = v22;
            }
            a3->m128i_i8[8] = 1;
          }
          if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 72,
                 a3->m128i_u16[5]) == 0 )
            break;
          unknown_libname_948(a3);
        }
      }
      else
      {
        if ( a3->m128i_i8[8] == 0 )
        {
          v23 = a3->m128i_i64[0];
          if ( a3->m128i_i64[0] == 0
            || ((v24 = **(__int16 ***)(v23 + 56)) == nullptr ? (v25 = 0) : (v25 = **(_DWORD **)(v23 + 80)),
                v25 <= 0 ? (v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23)) : (v26 = *v24),
                v26 == -1) )
          {
            a3->m128i_i64[0] = 0;
          }
          else
          {
            a3->m128i_i16[5] = v26;
          }
          a3->m128i_i8[8] = 1;
        }
        if ( (*(unsigned __int8 (__fastcall **)(std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v13 + 112LL))(
               v13,
               a3->m128i_u16[5],
               0) != *v15 )
        {
          *v17 |= 2u;
          break;
        }
        unknown_libname_948(a3);
      }
      v16 = *++v15;
    }
    while ( *v15 != 0 );
  }
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
    *v17 |= 1u;
  *a2 = *a3;
  return a2;
}
