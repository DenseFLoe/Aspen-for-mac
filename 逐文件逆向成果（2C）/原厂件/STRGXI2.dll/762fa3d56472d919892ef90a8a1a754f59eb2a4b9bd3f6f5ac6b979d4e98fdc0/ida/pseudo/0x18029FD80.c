// Hidden C++ exception states: #wind=6
_DWORD *__fastcall sub_18029FD80(
        _DWORD *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3,
        int a4,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6,
        int a7)
{
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 28));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 38));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 46));
  *a1 = a3;
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12), a6);
  a1[2] = a4;
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4), a5);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 20), a2);
  a1[1] = a7;
  return a1;
}
