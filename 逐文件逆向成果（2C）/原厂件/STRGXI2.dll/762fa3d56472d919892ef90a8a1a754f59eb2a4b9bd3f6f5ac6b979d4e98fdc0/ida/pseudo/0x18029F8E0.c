std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18029F8E0(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax

  while ( a1 != a2 )
  {
    v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_142(a1);
    std::string::operator=(a3, v3);
    a3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)a3 + 32);
    a1 += 32;
  }
  return a3;
}
