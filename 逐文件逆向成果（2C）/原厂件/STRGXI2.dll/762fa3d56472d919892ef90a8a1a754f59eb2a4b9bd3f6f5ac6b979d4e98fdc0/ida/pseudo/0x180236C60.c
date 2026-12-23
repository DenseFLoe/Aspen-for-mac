std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]
  unsigned __int64 v7; // [rsp+28h] [rbp-10h]

  if ( unknown_libname_91(a2) < a3 )
    sub_180236B10();
  v6 = unknown_libname_91(a2) - a3;
  if ( a4 < v6 )
    v6 = a4;
  if ( this == a2 )
  {
    sub_180237C50(this, v6 + a3);
    std::string::erase(this, 0, a3);
  }
  else if ( std::string::_Grow(this, v6, 0) )
  {
    v7 = a3 + unknown_libname_77((__int64 *)a2);
    v4 = unknown_libname_76((__int64 *)this);
    unknown_libname_84(v4, v7, v6);
    std::string::_Eos(this, v6);
  }
  return this;
}
