// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        int a5,
        struct tm *Timeptr,
        char a7,
        char a8)
{
  unsigned __int64 i; // rbx
  void **v12; // rcx
  size_t v13; // rax
  void **v14; // rcx
  void **v15; // rdx
  __m128i v17; // [rsp+40h] [rbp-59h] BYREF
  __m128i v18; // [rsp+50h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+60h] [rbp-39h] BYREF
  size_t Max_size; // [rsp+70h] [rbp-29h]
  unsigned __int64 v21; // [rsp+78h] [rbp-21h]
  wchar_t Format[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v23; // [rsp+88h] [rbp-11h]

  wcscpy(Format, L"!%x");
  v23 = 0;
  v21 = 7;
  Max_size = 0;
  LOWORD(Block[0]) = 0;
  if ( a8 != 0 )
  {
    Format[2] = a8;
    Format[3] = a7;
  }
  else
  {
    Format[2] = a7;
  }
  for ( i = 16; ; i *= 2LL )
  {
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Block,
      i,
      0);
    v12 = Block;
    if ( v21 >= 8 )
      v12 = (void **)Block[0];
    v13 = Wcsftime((wchar_t *)v12, Max_size, Format, Timeptr, *(void **)(a1 + 16));
    if ( v13 != 0 )
      break;
  }
  v14 = Block;
  if ( v21 >= 8 )
    v14 = (void **)Block[0];
  v15 = Block;
  if ( v21 >= 8 )
    v15 = (void **)Block[0];
  v18 = *a3;
  std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<wchar_t>>(
    &v17,
    (unsigned __int16 *)v15 + 1,
    (unsigned __int64)v14 + 2 * v13,
    &v18);
  *a2 = v17;
  if ( v21 >= 8 )
    j_free(Block[0]);
  return a2;
}
