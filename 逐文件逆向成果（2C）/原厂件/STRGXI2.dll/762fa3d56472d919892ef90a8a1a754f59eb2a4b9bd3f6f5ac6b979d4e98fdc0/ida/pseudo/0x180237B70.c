std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::erase(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rax
  unsigned __int64 v5; // [rsp+28h] [rbp-10h]

  if ( *((_QWORD *)this + 2) < a2 )
    sub_180236B10();
  if ( *((_QWORD *)this + 2) - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      v3 = unknown_libname_76((__int64 *)this);
      v5 = *((_QWORD *)this + 2) - a3;
      unknown_libname_89(a2 + v3, a3 + a2 + v3, v5 - a2);
      std::string::_Eos(this, v5);
    }
  }
  else
  {
    std::string::_Eos(this, a2);
  }
  return this;
}
