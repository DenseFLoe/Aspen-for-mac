std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18025EDA0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE v3[48]; // [rsp+28h] [rbp-30h] BYREF

  sub_180316B00(&dword_1804ED870, v3);
  sub_1802477E0(a2, (__int64)v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  return a2;
}
