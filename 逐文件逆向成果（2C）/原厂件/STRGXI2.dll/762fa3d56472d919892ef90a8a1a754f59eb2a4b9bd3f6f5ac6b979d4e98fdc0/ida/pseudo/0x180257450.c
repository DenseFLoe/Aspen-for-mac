std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::replace(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        size_t a3,
        const char *a4,
        size_t a5)
{
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  size_t v10; // [rsp+30h] [rbp-28h]
  unsigned __int64 v11; // [rsp+38h] [rbp-20h]
  const void *v12; // [rsp+40h] [rbp-18h]
  const void *v13; // [rsp+48h] [rbp-10h]

  if ( std::string::_Inside(this, a4) )
  {
    v5 = unknown_libname_76((__int64 *)this);
    return std::string::replace(this, a2, a3, this, (unsigned __int64)&a4[-v5], a5);
  }
  else
  {
    if ( *((_QWORD *)this + 2) < a2 )
      sub_180236B10();
    if ( *((_QWORD *)this + 2) - a2 < a3 )
      a3 = *((_QWORD *)this + 2) - a2;
    if ( -1LL - a5 <= *((_QWORD *)this + 2) - a3 )
      sub_180236AD0();
    v10 = *((_QWORD *)this + 2) - a3 - a2;
    if ( a5 < a3 )
    {
      v12 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
      v7 = unknown_libname_76((__int64 *)this);
      unknown_libname_89((void *)(a5 + a2 + v7), v12, v10);
    }
    if ( a5 != 0 || a3 != 0 )
    {
      v11 = a5 + *((_QWORD *)this + 2) - a3;
      if ( std::string::_Grow(this, v11, 0) )
      {
        if ( a3 < a5 )
        {
          v13 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
          v8 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a5 + a2 + v8), v13, v10);
        }
        v9 = unknown_libname_76((__int64 *)this);
        unknown_libname_84((void *)(a2 + v9), a4, a5);
        std::string::_Eos(this, v11);
      }
    }
    return this;
  }
}
