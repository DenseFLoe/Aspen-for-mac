// Hidden C++ exception states: #wind=2
__m128i *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  __int64 *v9; // rax
  __int64 v10; // rbx
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  void **v12; // rax
  void **v13; // rbx
  __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  unsigned __int16 *v19; // rsi
  __m128i v20; // xmm0
  __m128i v22; // [rsp+30h] [rbp-59h] BYREF
  __int64 v23; // [rsp+40h] [rbp-49h]
  void *Block[2]; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-31h]
  unsigned __int64 v26; // [rsp+60h] [rbp-29h]
  void *v27[4]; // [rsp+68h] [rbp-21h] BYREF

  v23 = -2;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v9 = (__int64 *)std::ios_base::getloc(a4, (std::locale *)&v22);
    v10 = sub_18034C82C(v9);
    if ( v22.m128i_i64[0] != 0 )
    {
      v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22.m128i_i64[0]
                                                                                       + 16LL))(v22.m128i_i64[0]);
      if ( v11 != nullptr )
        (**v11)(v11, 1);
    }
    v26 = 7;
    v25 = 0;
    LOWORD(Block[0]) = 0;
    if ( a6 != 0 )
      v12 = (void **)unknown_libname_1095(v10, v27);
    else
      v12 = (void **)unknown_libname_1059(v10, v27);
    v13 = v12;
    if ( Block != v12 )
    {
      if ( v26 >= 8 )
        j_free(Block[0]);
      v26 = 7;
      v25 = 0;
      LOWORD(Block[0]) = 0;
      unknown_libname_926(Block, v13);
    }
    if ( v27[3] >= (void *)8 )
      j_free(v27[0]);
    v14 = *(_QWORD *)(a4 + 40);
    v15 = v25;
    if ( v14 <= 0 || v14 <= v25 )
      v16 = 0;
    else
      v16 = v14 - v25;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v17 = *a3;
      v22 = *a3;
      if ( v16 != 0 )
      {
        do
        {
          unknown_libname_896((__int64)&v22, a5);
          --v16;
        }
        while ( v16 != 0 );
        v15 = v25;
        v17 = v22;
      }
      *a3 = v17;
      v16 = 0;
    }
    v18 = *a3;
    v22 = *a3;
    v19 = (unsigned __int16 *)Block;
    if ( v26 >= 8 )
      v19 = (unsigned __int16 *)Block[0];
    if ( v15 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v22, *v19++);
        --v15;
      }
      while ( v15 != 0 );
      v18 = v22;
    }
    *a3 = v18;
    *(_QWORD *)(a4 + 40) = 0;
    v20 = *a3;
    v22 = *a3;
    if ( v16 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v22, a5);
        --v16;
      }
      while ( v16 != 0 );
      v20 = v22;
    }
    *a2 = v20;
    if ( v26 >= 8 )
      j_free(Block[0]);
  }
  else
  {
    v22 = *a3;
    (*(void (__fastcall **)(__int64, __m128i *, __m128i *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v22);
  }
  return a2;
}
