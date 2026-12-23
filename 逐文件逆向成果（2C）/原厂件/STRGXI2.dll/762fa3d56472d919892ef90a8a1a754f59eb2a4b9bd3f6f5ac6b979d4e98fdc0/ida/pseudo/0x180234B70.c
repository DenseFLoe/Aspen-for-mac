std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180234B70(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const char *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  unknown_libname_58((__int64)v3);
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, false, 0);
  std::string::assign(a1, a2);
  return a1;
}
