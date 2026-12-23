std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 a3,
        size_t a4)
{
  __int64 v4; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]
  const void *v8; // [rsp+28h] [rbp-10h]

  if ( unknown_libname_91((__int64)a2) < a3 )
    sub_180236B10();
  v6 = unknown_libname_91((__int64)a2) - a3;
  if ( v6 < a4 )
    a4 = v6;
  if ( -1LL - *((_QWORD *)this + 2) <= a4 )
    sub_180236AD0();
  if ( a4 != 0 )
  {
    v7 = a4 + *((_QWORD *)this + 2);
    if ( std::string::_Grow(this, v7, 0) )
    {
      v8 = (const void *)(a3 + unknown_libname_77((__int64 *)a2));
      v4 = unknown_libname_76((__int64 *)this);
      unknown_libname_84((void *)(*((_QWORD *)this + 2) + v4), v8, a4);
      std::string::_Eos(this, v7);
    }
  }
  return this;
}
