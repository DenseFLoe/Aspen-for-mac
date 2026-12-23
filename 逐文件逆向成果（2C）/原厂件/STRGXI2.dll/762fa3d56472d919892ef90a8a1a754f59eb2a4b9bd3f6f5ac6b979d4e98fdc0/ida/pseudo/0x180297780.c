// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180297780(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+20h] [rbp-28h]

  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_64(32, a2);
  if ( v5 == nullptr )
    return nullptr;
  v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_138(a3);
  return sub_180247840(v5, v3);
}
