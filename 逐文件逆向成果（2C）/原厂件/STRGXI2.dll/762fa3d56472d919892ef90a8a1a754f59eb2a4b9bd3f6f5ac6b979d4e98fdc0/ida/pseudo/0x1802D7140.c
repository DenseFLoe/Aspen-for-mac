std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802D7140(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  while ( a1 != a2 )
  {
    sub_1802495B0(a3, a1);
    a3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)a3 + 32);
    a1 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)a1 + 32);
  }
  return a3;
}
