__int64 __fastcall sub_180243D90(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  __int64 v4; // rax

  v3 = std::string::append(a2, a3);
  v4 = unknown_libname_142(v3);
  sub_1802477E0(a1, v4);
  return a1;
}
