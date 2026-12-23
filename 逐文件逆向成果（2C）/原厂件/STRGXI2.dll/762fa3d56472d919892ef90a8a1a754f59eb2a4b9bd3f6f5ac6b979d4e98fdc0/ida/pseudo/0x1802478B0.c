std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802478B0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, 0, 0);
  std::string::assign(a1, a2, a3, a4);
  return a1;
}
