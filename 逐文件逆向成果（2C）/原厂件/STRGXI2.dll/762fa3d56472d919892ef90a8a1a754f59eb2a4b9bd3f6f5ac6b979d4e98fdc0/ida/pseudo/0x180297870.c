// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180297870(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+20h] [rbp-28h]

  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_64(32, a2);
  if ( v5 == nullptr )
    return nullptr;
  v3 = unknown_libname_140(a3);
  return sub_1802477E0(v5, v3);
}
