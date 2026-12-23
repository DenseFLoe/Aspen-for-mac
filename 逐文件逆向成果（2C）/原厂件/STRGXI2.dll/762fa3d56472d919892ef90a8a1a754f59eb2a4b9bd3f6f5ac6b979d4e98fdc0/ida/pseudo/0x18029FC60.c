// Hidden C++ exception states: #wind=5
_DWORD *__fastcall sub_18029FC60(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 4));
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 12));
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 20));
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 28),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 28));
  a1[36] = a2[36];
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 38),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 38));
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 46),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 46));
  return a1;
}
