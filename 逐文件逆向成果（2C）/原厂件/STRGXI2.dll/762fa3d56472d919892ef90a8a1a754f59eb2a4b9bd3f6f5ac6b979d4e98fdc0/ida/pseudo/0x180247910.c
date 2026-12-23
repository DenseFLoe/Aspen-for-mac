std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180247910(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const char *a2,
        unsigned __int64 a3)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  unknown_libname_58((__int64)v4);
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, 0, 0);
  std::string::assign(a1, a2, a3);
  return a1;
}
