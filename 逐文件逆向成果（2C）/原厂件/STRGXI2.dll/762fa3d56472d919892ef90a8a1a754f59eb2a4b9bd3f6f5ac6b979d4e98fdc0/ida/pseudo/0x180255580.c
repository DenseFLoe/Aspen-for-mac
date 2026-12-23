__int64 *__fastcall sub_180255580(__int64 *a1, unsigned __int64 a2, __int64 *a3, unsigned __int64 a4, size_t a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v9; // [rsp+20h] [rbp-38h]
  unsigned __int64 v10; // [rsp+20h] [rbp-38h]
  unsigned __int64 v11; // [rsp+28h] [rbp-30h]
  size_t v12; // [rsp+30h] [rbp-28h]
  const void *v13; // [rsp+38h] [rbp-20h]
  const void *v14; // [rsp+40h] [rbp-18h]
  const void *v15; // [rsp+48h] [rbp-10h]

  if ( a1[2] < a2 || unknown_libname_91((__int64)a3) < a4 )
    sub_180236B10();
  v9 = unknown_libname_91((__int64)a3) - a4;
  if ( v9 < a5 )
    a5 = v9;
  if ( -1 - a1[2] <= a5 )
    sub_180236AD0();
  if ( a5 != 0 )
  {
    v10 = a5 + a1[2];
    if ( std::string::_Grow(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
           v10,
           0) )
    {
      v12 = a1[2] - a2;
      v13 = (const void *)(a2 + unknown_libname_76(a1));
      v5 = unknown_libname_76(a1);
      unknown_libname_89((void *)(a5 + a2 + v5), v13, v12);
      if ( a1 == a3 )
      {
        if ( a2 >= a4 )
          v11 = a4;
        else
          v11 = a5 + a4;
        v14 = (const void *)(v11 + unknown_libname_76(a1));
        v6 = unknown_libname_76(a1);
        unknown_libname_89((void *)(a2 + v6), v14, a5);
      }
      else
      {
        v15 = (const void *)(a4 + unknown_libname_77(a3));
        v7 = unknown_libname_76(a1);
        unknown_libname_84((void *)(a2 + v7), v15, a5);
      }
      std::string::_Eos((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, v10);
    }
  }
  return a1;
}
