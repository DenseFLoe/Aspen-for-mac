std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2,
        size_t a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]

  if ( std::string::_Inside(this, a2) )
  {
    v3 = unknown_libname_76((__int64 *)this);
    return std::string::append(this, this, (unsigned __int64)&a2[-v3], a3);
  }
  else
  {
    if ( -1LL - *((_QWORD *)this + 2) <= a3 )
      sub_180236AD0();
    if ( a3 != 0 )
    {
      v6 = a3 + *((_QWORD *)this + 2);
      if ( std::string::_Grow(this, v6, 0) )
      {
        v5 = unknown_libname_76((__int64 *)this);
        unknown_libname_84((void *)(*((_QWORD *)this + 2) + v5), a2, a3);
        std::string::_Eos(this, v6);
      }
    }
    return this;
  }
}
