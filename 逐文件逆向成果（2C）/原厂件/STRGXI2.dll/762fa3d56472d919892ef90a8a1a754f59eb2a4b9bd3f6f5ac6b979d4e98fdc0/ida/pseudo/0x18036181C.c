// Hidden C++ exception states: #wind=2
__m128i *__fastcall std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        double a7)
{
  char v9; // r12
  double v10; // xmm3_8
  unsigned __int64 i; // r14
  int v12; // eax
  unsigned __int64 v13; // rbx
  std::locale *v14; // rax
  __int64 v15; // rdx
  std::locale::facet *v16; // rdi
  void (__fastcall ***v17)(_QWORD, __int64); // rax
  __int16 v18; // di
  void **v19; // r9
  __int64 v23; // [rsp+68h] [rbp-91h] BYREF
  _QWORD v24[3]; // [rsp+70h] [rbp-89h] BYREF
  _WORD v25[8]; // [rsp+88h] [rbp-71h] BYREF
  __int64 v26; // [rsp+98h] [rbp-61h]
  __int64 v27; // [rsp+A0h] [rbp-59h]
  __int64 v28; // [rsp+A8h] [rbp-51h]
  void *Block[3]; // [rsp+B0h] [rbp-49h] BYREF
  unsigned __int64 v30; // [rsp+C8h] [rbp-31h]
  char Buffer[40]; // [rsp+D0h] [rbp-29h] BYREF

  v28 = -2;
  v9 = 0;
  v10 = a7;
  if ( a7 < 0.0 )
  {
    v9 = 1;
    v10 = -a7;
  }
  for ( i = 0; v10 >= 1.0e35 && i < 0x1388; i += 10LL )
    v10 = v10 / 10000000000.0;
  v12 = sprintf_s(Buffer, 0x28u, "%.0Lf", v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = std::ios_base::getloc(a5, (std::locale *)&v23);
    v16 = sub_18034B52C(v14);
    v24[1] = v16;
    if ( v23 != 0 )
    {
      v17 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v17 != nullptr )
        (**v17)(v17, 1);
    }
    LOBYTE(v15) = 48;
    v18 = (*(__int64 (__fastcall **)(std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(v16, v15);
    v30 = 7;
    Block[2] = nullptr;
    LOWORD(Block[0]) = 0;
    std::wstring::assign(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
      v13,
      0);
    v19 = Block;
    if ( v30 >= 8 )
      v19 = (void **)Block[0];
    (*(void (__fastcall **)(_QWORD, char *, char *, void **))(*(_QWORD *)v24[1] + 88LL))(
      v24[1],
      Buffer,
      &Buffer[v13],
      v19);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
      i,
      v18);
    v27 = 7;
    v26 = 0;
    v25[0] = 0;
    std::wstring::assign(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25,
      (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    *(__m128i *)&v24[1] = *a3;
    sub_18035A7CC(
      a1,
      (__int64)a2,
      (__m128i *)&v24[1],
      a4,
      a5,
      a6,
      v9,
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25,
      v18);
    if ( v30 >= 8 )
      j_free(Block[0]);
  }
  else
  {
    *a2 = *a3;
  }
  return a2;
}
