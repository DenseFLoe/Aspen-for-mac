std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        char a3)
{
  unsigned __int64 v4; // [rsp+20h] [rbp-18h]

  if ( -1LL - *((_QWORD *)this + 2) <= a2 )
    sub_180236AD0();
  if ( a2 != 0 )
  {
    v4 = a2 + *((_QWORD *)this + 2);
    if ( std::string::_Grow(this, v4, 0) )
    {
      sub_18024C850((__int64 *)this, *((_QWORD *)this + 2), a2, a3);
      std::string::_Eos(this, v4);
    }
  }
  return this;
}
