// Hidden C++ exception states: #wind=2
__int64 __fastcall std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        const wchar_t *a7)
{
  const wchar_t *v11; // rbx
  std::locale *v12; // rax
  std::locale::facet *v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // di
  __int64 v16; // rdx
  unsigned __int64 v17; // r10
  const wchar_t *v18; // rcx
  unsigned __int64 i; // r8
  const wchar_t *v20; // rcx
  __int16 *v21; // rax
  wchar_t v22; // r9
  __int16 v23; // cx
  int v25[4]; // [rsp+58h] [rbp-71h] BYREF
  __int64 v26; // [rsp+68h] [rbp-61h] BYREF
  _WORD v27[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v28; // [rsp+80h] [rbp-49h]
  __int64 v29; // [rsp+88h] [rbp-41h]
  __int64 v30; // [rsp+90h] [rbp-39h]
  void *Block[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-19h]
  __int16 v34[12]; // [rsp+B8h] [rbp-11h] BYREF

  v30 = -2;
  v11 = a7;
  v12 = std::ios_base::getloc(a5, (std::locale *)&v26);
  v13 = sub_18034B65C(v12);
  *(_QWORD *)v25 = 0;
  if ( v26 != 0 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v14 != nullptr )
      (**v14)(v14, 1);
  }
  (*(void (__fastcall **)(std::locale::facet *, const char *, char *, __int16 *))(*(_QWORD *)v13 + 88LL))(
    v13,
    "0123456789-",
    "",
    v34);
  v15 = 0;
  v16 = 0;
  v17 = *((_QWORD *)a7 + 2);
  if ( v17 != 0 )
  {
    v18 = *((_QWORD *)a7 + 3) < 8u ? a7 : *(const wchar_t **)a7;
    if ( *v18 == v34[10] )
    {
      v15 = 1;
      v16 = 1;
    }
  }
  for ( i = v16; i < v17; ++i )
  {
    if ( *((_QWORD *)a7 + 3) < 8u )
      v20 = a7;
    else
      v20 = *(const wchar_t **)a7;
    v21 = v34;
    if ( v34[0] != 0 )
    {
      v22 = v20[i];
      v23 = v34[0];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 != LOWORD(v25[0]) );
    }
    if ( (unsigned __int64)(v21 - v34) >= 0xA )
      break;
  }
  if ( *((_QWORD *)a7 + 3) >= 8u )
    v11 = *(const wchar_t **)a7;
  v33 = 7;
  v32 = 0;
  LOWORD(Block[0]) = 0;
  std::wstring::assign(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
    &v11[v16],
    i - v16);
  if ( v32 == 0 )
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
      1u,
      v34[0]);
  v29 = 7;
  v28 = 0;
  v27[0] = 0;
  std::wstring::assign(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27,
    (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(__m128i *)v25 = *a3;
  sub_18035AFB8(
    a1,
    a2,
    (__m128i *)v25,
    a4,
    a5,
    a6,
    v15,
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27,
    v34[0]);
  if ( v33 >= 8 )
    j_free(Block[0]);
  return a2;
}
