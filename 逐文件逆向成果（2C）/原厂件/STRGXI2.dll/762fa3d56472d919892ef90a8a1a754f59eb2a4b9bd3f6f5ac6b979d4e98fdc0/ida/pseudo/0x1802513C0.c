std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        char a3)
{
  if ( a2 == -1 )
    sub_180236AD0();
  if ( std::string::_Grow(this, a2, 0) )
  {
    sub_18024C850((__int64 *)this, 0, a2, a3);
    std::string::_Eos(this, a2);
  }
  return this;
}
