std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803358E0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::assign(
    a2,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
