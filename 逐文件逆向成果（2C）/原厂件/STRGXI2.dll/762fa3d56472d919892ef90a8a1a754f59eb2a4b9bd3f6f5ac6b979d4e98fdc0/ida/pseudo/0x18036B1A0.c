// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::time_put<char,std::ostreambuf_iterator<char>>::do_put(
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
  char *v12; // rcx
  size_t v13; // rax
  void **v14; // rcx
  void **v15; // rdx
  __m128i v17; // [rsp+48h] [rbp-39h] BYREF
  __m128i v18; // [rsp+58h] [rbp-29h] BYREF
  void *Block[2]; // [rsp+68h] [rbp-19h] BYREF
  size_t Max_size; // [rsp+78h] [rbp-9h]
  unsigned __int64 v21; // [rsp+80h] [rbp-1h]
  char Format[4]; // [rsp+88h] [rbp+7h] BYREF
  char v23; // [rsp+8Ch] [rbp+Bh]

  strcpy(Format, "!%x");
  v23 = 0;
  v21 = 15;
  Max_size = 0;
  LOBYTE(Block[0]) = 0;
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
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
      i,
      0);
    v12 = (char *)Block;
    if ( v21 >= 0x10 )
      v12 = (char *)Block[0];
    v13 = Strftime(v12, Max_size, Format, Timeptr, *(void **)(a1 + 16));
    if ( v13 != 0 )
      break;
  }
  v14 = Block;
  if ( v21 >= 0x10 )
    v14 = (void **)Block[0];
  v15 = Block;
  if ( v21 >= 0x10 )
    v15 = (void **)Block[0];
  v17 = *a3;
  std::_Copy_impl<char *,std::ostreambuf_iterator<char>>(
    &v18,
    (unsigned __int8 *)v15 + 1,
    (unsigned __int64)v14 + v13,
    &v17);
  *a2 = v18;
  if ( v21 >= 0x10 )
    j_free(Block[0]);
  return a2;
}
