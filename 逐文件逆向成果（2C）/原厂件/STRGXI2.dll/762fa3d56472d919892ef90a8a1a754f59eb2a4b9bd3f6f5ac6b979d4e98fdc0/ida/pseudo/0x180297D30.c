std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180297D30(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  sub_180247840(a1, a2);
  *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
  return a1;
}
