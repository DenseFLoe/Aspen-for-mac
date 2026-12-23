// Hidden C++ exception states: #wind=2
__int64 __fastcall std::money_put<char,std::ostreambuf_iterator<char>>::do_put(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        char a6,
        const char *a7)
{
  const char *v11; // rbx
  std::locale *v12; // rax
  const std::locale::facet *v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // di
  __int64 v16; // rdx
  unsigned __int64 v17; // r10
  const char *v18; // rcx
  unsigned __int64 i; // r8
  const char *v20; // rcx
  char *v21; // rax
  char v22; // r9
  char v23; // cl
  int v25[4]; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v27; // [rsp+78h] [rbp-41h]
  __int64 v28; // [rsp+80h] [rbp-39h]
  __int64 v29; // [rsp+88h] [rbp-31h]
  void *Block[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-19h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-11h]
  char v33[16]; // [rsp+B0h] [rbp-9h] BYREF

  v29 = -2;
  v11 = a7;
  v12 = std::ios_base::getloc(a5, (std::locale *)v25);
  v13 = sub_1802464E0(v12);
  if ( *(_QWORD *)v25 != 0 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
    if ( v14 != nullptr )
      (**v14)(v14, 1);
  }
  (*(void (__fastcall **)(const std::locale::facet *, const char *, char *, char *))(*(_QWORD *)v13 + 56LL))(
    v13,
    "0123456789-",
    "",
    v33);
  v15 = 0;
  v16 = 0;
  v17 = *((_QWORD *)a7 + 2);
  if ( v17 != 0 )
  {
    v18 = *((_QWORD *)a7 + 3) < 0x10u ? a7 : *(const char **)a7;
    if ( *v18 == v33[10] )
    {
      v15 = 1;
      v16 = 1;
    }
  }
  for ( i = v16; i < v17; ++i )
  {
    if ( *((_QWORD *)a7 + 3) < 0x10u )
      v20 = a7;
    else
      v20 = *(const char **)a7;
    v21 = v33;
    if ( v33[0] != 0 )
    {
      v22 = v20[i];
      v23 = v33[0];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 != 0 );
    }
    if ( (unsigned __int64)(v21 - v33) >= 0xA )
      break;
  }
  if ( *((_QWORD *)a7 + 3) >= 0x10u )
    v11 = *(const char **)a7;
  v32 = 15;
  v31 = 0;
  LOBYTE(Block[0]) = 0;
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    &v11[v16],
    i - v16);
  if ( v31 == 0 )
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
      1u,
      v33[0]);
  v28 = 15;
  v27 = 0;
  v26[0] = 0;
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(__m128i *)v25 = *a3;
  std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
    a1,
    a2,
    (__m128i *)v25,
    a4,
    a5,
    a6,
    v15,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
    v33[0]);
  if ( v32 >= 0x10 )
    j_free(Block[0]);
  return a2;
}
