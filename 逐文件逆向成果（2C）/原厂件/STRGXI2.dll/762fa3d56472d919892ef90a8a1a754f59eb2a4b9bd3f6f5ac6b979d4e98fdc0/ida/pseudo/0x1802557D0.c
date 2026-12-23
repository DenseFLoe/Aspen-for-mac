__int64 *__fastcall sub_1802557D0(__int64 *a1, unsigned __int64 a2, const void *a3, size_t a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // [rsp+30h] [rbp-28h]
  size_t v9; // [rsp+38h] [rbp-20h]
  const void *v10; // [rsp+40h] [rbp-18h]

  if ( std::string::_Inside(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
         (const char *)a3) )
  {
    v4 = unknown_libname_76(a1);
    return sub_180255580(a1, a2, a1, (unsigned __int64)a3 - v4, a4);
  }
  else
  {
    if ( a1[2] < a2 )
      sub_180236B10();
    if ( -1 - a1[2] <= a4 )
      sub_180236AD0();
    if ( a4 != 0 )
    {
      v8 = a4 + a1[2];
      if ( std::string::_Grow(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
             v8,
             0) )
      {
        v9 = a1[2] - a2;
        v10 = (const void *)(a2 + unknown_libname_76(a1));
        v6 = unknown_libname_76(a1);
        unknown_libname_89((void *)(a4 + a2 + v6), v10, v9);
        v7 = unknown_libname_76(a1);
        unknown_libname_84((void *)(a2 + v7), a3, a4);
        std::string::_Eos((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, v8);
      }
    }
    return a1;
  }
}
