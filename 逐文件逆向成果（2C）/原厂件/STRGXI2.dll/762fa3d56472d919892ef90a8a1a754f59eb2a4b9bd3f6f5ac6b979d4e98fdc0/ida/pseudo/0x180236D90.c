std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rax

  if ( std::string::_Inside(this, a2) )
  {
    v3 = unknown_libname_76((__int64 *)this);
    return std::string::assign(this, this, (unsigned __int64)&a2[-v3], a3);
  }
  else
  {
    if ( std::string::_Grow(this, a3, 0) )
    {
      v5 = unknown_libname_76((__int64 *)this);
      unknown_libname_84(v5, a2, a3);
      std::string::_Eos(this, a3);
    }
    return this;
  }
}
