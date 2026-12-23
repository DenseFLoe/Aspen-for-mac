std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802CE020(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        char a2)
{
  sub_1802CD9D0(a1);
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
