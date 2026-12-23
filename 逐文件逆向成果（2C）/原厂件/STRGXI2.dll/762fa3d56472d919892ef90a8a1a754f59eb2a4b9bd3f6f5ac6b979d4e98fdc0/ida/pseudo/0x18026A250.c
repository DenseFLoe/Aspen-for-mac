// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18026A250(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        __int64 a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax

  v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_135(a2);
  sub_180247840(a1, v3);
  *((_DWORD *)a1 + 8) = *(_DWORD *)unknown_libname_367(a3);
  return a1;
}
