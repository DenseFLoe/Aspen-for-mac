// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180292150(__int64 a1, __int64 a2, __int64 a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax

  v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_135(a2);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, v3);
  v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_135(a3);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32), v4);
  return a1;
}
