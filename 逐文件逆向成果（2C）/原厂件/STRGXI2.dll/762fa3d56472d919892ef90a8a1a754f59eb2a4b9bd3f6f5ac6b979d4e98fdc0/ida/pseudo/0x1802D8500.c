// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802D8500(
        _QWORD *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  a1[2] = 0;
  a1[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    v4,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[6] = 0;
  a1[7] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4),
    0,
    0);
  return a1;
}
