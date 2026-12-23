// Hidden C++ exception states: #wind=5
__m128i *__fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *a1,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        bool *a7)
{
  int v10; // edi
  __int64 *v11; // rax
  __int64 v12; // r13
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rax
  wchar_t *v16; // r9
  std::istreambuf_iterator<wchar_t> *v17; // r13
  std::locale *v18; // rdx
  int v19; // eax
  unsigned int v20; // r13d
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  __int64 v23; // [rsp+30h] [rbp-A1h] BYREF
  std::istreambuf_iterator<wchar_t> *v24; // [rsp+38h] [rbp-99h]
  char *v25; // [rsp+40h] [rbp-91h] BYREF
  std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *v26; // [rsp+48h] [rbp-89h]
  __int64 v27; // [rsp+50h] [rbp-81h] BYREF
  bool *v28; // [rsp+58h] [rbp-79h]
  __int64 v29; // [rsp+60h] [rbp-71h]
  wchar_t *v30[3]; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-51h]
  void *Block[3]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-31h]
  char v34[32]; // [rsp+A8h] [rbp-29h] BYREF

  v29 = -2;
  v24 = a4;
  v26 = a1;
  v28 = a7;
  v10 = -1;
  if ( (*(_DWORD *)(a5 + 24) & 0x4000) != 0 )
  {
    v11 = (__int64 *)std::ios_base::getloc(a5, (std::locale *)&v23);
    v12 = sub_18034C95C(v11);
    if ( v23 != 0 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v13 != nullptr )
        (**v13)(v13, 1);
    }
    v31 = 7;
    LODWORD(v30[0]) = 0;
    v30[2] = (wchar_t *)1;
    v14 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)unknown_libname_1060(v12, Block);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30,
      v14,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( v33 >= 8 )
      j_free(Block[0]);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30,
      1u,
      0);
    v15 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)unknown_libname_1096(v12, Block);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30,
      v15,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( v33 >= 8 )
      j_free(Block[0]);
    v16 = (wchar_t *)v30;
    if ( v31 >= 8 )
      v16 = v30[0];
    v17 = v24;
    v10 = std::_Getloctxt<wchar_t,std::istreambuf_iterator<wchar_t>>(a3, v24, 2u, v16);
    if ( v31 >= 8 )
      j_free(v30[0]);
  }
  else
  {
    LODWORD(v23) = 0;
    v18 = std::ios_base::getloc(a5, (std::locale *)&v27);
    v19 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(v26, v34, a3, a4, *(_DWORD *)(a5 + 24), v18);
    v20 = Stoulx(v34, &v25, v19, &v23);
    if ( v27 != 0 )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( v21 != nullptr )
        (**v21)(v21, 1);
    }
    if ( v25 != v34 && (_DWORD)v23 == 0 && v20 <= 1 )
      v10 = v20;
    v17 = v24;
  }
  if ( (unsigned __int8)unknown_libname_1054(a3, v17) != 0 )
    *a6 |= 1u;
  if ( v10 >= 0 )
    *v28 = v10 != 0;
  else
    *a6 |= 2u;
  *a2 = *(__m128i *)a3;
  return a2;
}
