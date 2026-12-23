std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802477E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_180235ED0(a2, (__int64)v4);
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, 0, 0);
  v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_140(a2);
  std::string::_Assign_rv(a1, v2);
  return a1;
}
