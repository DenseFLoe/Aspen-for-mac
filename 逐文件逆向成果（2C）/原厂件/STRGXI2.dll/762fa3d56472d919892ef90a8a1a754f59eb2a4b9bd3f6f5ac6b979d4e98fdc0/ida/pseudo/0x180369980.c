std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::messages<char>::do_get(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6)
{
  *((_QWORD *)a2 + 3) = 15;
  *((_QWORD *)a2 + 2) = 0;
  *(_BYTE *)a2 = 0;
  std::string::assign(a2, a6, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
