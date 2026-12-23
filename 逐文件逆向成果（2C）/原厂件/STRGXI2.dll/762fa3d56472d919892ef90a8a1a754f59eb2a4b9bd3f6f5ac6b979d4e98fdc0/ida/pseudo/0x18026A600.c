// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18026A600(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = unknown_libname_140(a2);
  sub_1802477E0(a1, v2);
  *((_DWORD *)a1 + 8) = *(_DWORD *)unknown_libname_385(a2 + 32);
  return a1;
}
