std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DA730(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 i; // [rsp+28h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp+10h]

  v7 = a2;
  for ( i = (a2 - 1) / 2; a3 < v7 && (int)sub_180251B10(32 * i + a1, a4) < 0; i = (i - 1) / 2 )
  {
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * v7 + a1),
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * i + a1));
    v7 = i;
  }
  return std::string::operator=(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * v7 + a1),
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4);
}
