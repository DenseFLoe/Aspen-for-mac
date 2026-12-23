// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180251DD0(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+20h] [rbp-28h]

  v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_64(40, a2);
  if ( v4 != nullptr )
    return sub_1802480C0(v4, a3);
  else
    return nullptr;
}
