// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18033DB80(_QWORD *a1, __int64 a2)
{
  a1[2] = 0;
  a1[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  a1[6] = 0;
  a1[7] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4),
    0,
    0);
  a1[10] = 0;
  a1[11] = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8),
    0,
    0);
  sub_18033DF90(a1, a2);
  return a1;
}
