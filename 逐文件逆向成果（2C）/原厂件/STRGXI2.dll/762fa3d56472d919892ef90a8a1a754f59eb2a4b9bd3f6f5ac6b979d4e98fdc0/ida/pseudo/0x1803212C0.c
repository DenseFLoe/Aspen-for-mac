// Hidden C++ exception states: #wind=3
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803212C0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        unsigned int a2)
{
  _QWORD *v3; // [rsp+30h] [rbp-A8h]
  Concurrency::details::_TaskCollectionBase *v4; // [rsp+48h] [rbp-90h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-88h]
  _BYTE v6[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp-38h] BYREF

  v5 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1803232C0(v8, a2);
  v4 = sub_1802E8CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, a2);
  v3 = (_QWORD *)sub_180243C80((__int64)v7, v4, v5);
  sub_1802E6DE0(a1, v3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
  return a1;
}
