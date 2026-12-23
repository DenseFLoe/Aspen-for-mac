std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::insert(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4)
{
  __int64 v4; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-28h]
  size_t v7; // [rsp+28h] [rbp-20h]
  const void *v8; // [rsp+30h] [rbp-18h]

  if ( *((_QWORD *)this + 2) < a2 )
    sub_180236B10();
  if ( -1LL - *((_QWORD *)this + 2) <= a3 )
    sub_180236AD0();
  if ( a3 != 0 )
  {
    v6 = a3 + *((_QWORD *)this + 2);
    if ( std::string::_Grow(this, v6, 0) )
    {
      v7 = *((_QWORD *)this + 2) - a2;
      v8 = (const void *)(a2 + unknown_libname_76((__int64 *)this));
      v4 = unknown_libname_76((__int64 *)this);
      unknown_libname_89((void *)(a3 + a2 + v4), v8, v7);
      sub_18024C850((__int64 *)this, a2, a3, a4);
      std::string::_Eos(this, v6);
    }
  }
  return this;
}
