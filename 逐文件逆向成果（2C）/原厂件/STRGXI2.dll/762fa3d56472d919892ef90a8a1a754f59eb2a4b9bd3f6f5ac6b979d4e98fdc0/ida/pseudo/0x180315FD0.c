// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sub_180315FD0(_QWORD *a1, __int64 a2)
{
  a1[2] = 0;
  a1[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[6] = 0;
  a1[7] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 32),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[10] = 0;
  a1[11] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 64),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[14] = 0;
  a1[15] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 96),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[18] = 0;
  a1[19] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 128),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  a1[22] = 0;
  a1[23] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 160),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
