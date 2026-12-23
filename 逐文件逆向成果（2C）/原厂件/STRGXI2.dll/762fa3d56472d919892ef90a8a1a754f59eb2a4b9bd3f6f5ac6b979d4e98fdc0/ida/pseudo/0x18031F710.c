_QWORD *__fastcall sub_18031F710(
        _QWORD *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+20h] [rbp-18h]

  *a1 = 0;
  v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1);
  a1[3] = 0;
  a1[4] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1),
    0,
    0);
  std::string::assign(v3, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
