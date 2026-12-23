std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803281F0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *result; // rax

  while ( 1 )
  {
    result = a2;
    if ( a1 == a2 )
      break;
    std::string::_Tidy(a1, 1, 0);
    a1 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)a1 + 40);
  }
  return result;
}
