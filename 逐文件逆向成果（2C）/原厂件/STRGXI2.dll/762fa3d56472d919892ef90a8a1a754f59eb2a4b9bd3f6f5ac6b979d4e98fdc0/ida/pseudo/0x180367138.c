// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getfmt(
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
  __int64 v13; // rdx
  const std::locale::facet *v14; // r15
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  _BYTE *v16; // rsi
  char v17; // al
  _DWORD *v18; // rdi
  __int64 v19; // r12
  __int64 v20; // rcx
  unsigned __int8 *v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int8 *v24; // r8
  int v25; // eax
  int v27; // [rsp+38h] [rbp-90h]
  int v28; // [rsp+40h] [rbp-88h]
  __m128i v29; // [rsp+60h] [rbp-68h] BYREF
  __m128i v30; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v31[72]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+10h] BYREF

  v11 = a5;
  v12 = std::ios_base::getloc(a5, (std::locale *)&v33);
  v14 = sub_1802464E0(v12);
  if ( v33 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  v16 = a8;
  v17 = *a8;
  v18 = a6;
  if ( *a8 != 0 )
  {
    v19 = a7;
    do
    {
      if ( v17 == 37 )
      {
        ++v16;
        v29 = *a4;
        v30 = *a3;
        LOBYTE(v28) = 0;
        LOBYTE(v27) = *v16;
        *a3 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __m128i *, __m128i *, __int64, _DWORD *, __int64, int, int))(*(_QWORD *)a1 + 72LL))(
                            a1,
                            v31,
                            &v30,
                            &v29,
                            v11,
                            v18,
                            v19,
                            v27,
                            v28);
      }
      else if ( v17 == 32 )
      {
        while ( !sub_1802EF000((__int64)a3, (__int64)a4) )
        {
          if ( a3->m128i_i8[8] == 0 )
          {
            v20 = a3->m128i_i64[0];
            if ( a3->m128i_i64[0] == 0
              || ((v21 = **(unsigned __int8 ***)(v20 + 56)) == nullptr
                ? (v13 = 0)
                : (v13 = **(unsigned int **)(v20 + 80)),
                  (int)v13 <= 0
                ? (v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20))
                : (v22 = *v21),
                  v22 == -1) )
            {
              a3->m128i_i64[0] = 0;
            }
            else
            {
              a3->m128i_i8[9] = v22;
            }
            a3->m128i_i8[8] = 1;
          }
          if ( (*(_BYTE *)(*((_QWORD *)v14 + 3) + 2LL * a3->m128i_u8[9]) & 0x48) == 0 )
            break;
          sub_1802ED880((__int64)a3);
        }
      }
      else
      {
        if ( a3->m128i_i8[8] == 0 )
        {
          v23 = a3->m128i_i64[0];
          if ( a3->m128i_i64[0] == 0
            || ((v24 = **(unsigned __int8 ***)(v23 + 56)) == nullptr ? (v13 = 0) : (v13 = **(unsigned int **)(v23 + 80)),
                (int)v13 <= 0 ? (v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23)) : (v25 = *v24),
                v25 == -1) )
          {
            a3->m128i_i64[0] = 0;
          }
          else
          {
            a3->m128i_i8[9] = v25;
          }
          a3->m128i_i8[8] = 1;
        }
        LOBYTE(v13) = a3->m128i_i8[9];
        if ( (*(unsigned __int8 (__fastcall **)(const std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v14 + 80LL))(
               v14,
               v13,
               0) != *v16 )
        {
          *v18 |= 2u;
          break;
        }
        sub_1802ED880((__int64)a3);
      }
      v17 = *++v16;
    }
    while ( *v16 != 0 );
  }
  if ( sub_1802EF000((__int64)a3, (__int64)a4) )
    *v18 |= 1u;
  *a2 = *a3;
  return a2;
}
