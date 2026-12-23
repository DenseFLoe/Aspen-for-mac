// Hidden C++ exception states: #wind=3
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803213D0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  _QWORD *v4; // [rsp+30h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+40h] [rbp-68h]
  _BYTE v6[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+70h] [rbp-38h] BYREF

  v5 = sub_1802E8CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, a2);
  v4 = (_QWORD *)sub_180243D90((__int64)v6, v5, a3);
  sub_1802E6DE0(a1, v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  std::string::_Tidy(a3, 1, 0);
  return a1;
}
