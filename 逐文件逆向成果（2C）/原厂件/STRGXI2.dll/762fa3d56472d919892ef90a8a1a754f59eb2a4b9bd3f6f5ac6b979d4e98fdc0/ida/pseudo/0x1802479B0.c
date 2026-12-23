std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::string(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        char a3)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  unknown_libname_58((__int64)v4);
  sub_180234770((__int64)this);
  std::string::_Tidy(this, 0, 0);
  std::string::assign(this, a2, a3);
  return this;
}
