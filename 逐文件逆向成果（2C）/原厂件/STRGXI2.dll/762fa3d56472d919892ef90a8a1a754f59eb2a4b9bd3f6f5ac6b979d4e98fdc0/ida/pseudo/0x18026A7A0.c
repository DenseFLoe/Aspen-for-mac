// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18026A7A0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+28h] [rbp-40h]
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  v5 = unknown_libname_91((__int64)a2);
  v3 = unknown_libname_91((__int64)a3);
  std::string::reserve(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    v3 + v5);
  sub_18024AC10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, a2);
  sub_18024AC10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, a3);
  sub_1802477E0(a1, (__int64)v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return a1;
}
