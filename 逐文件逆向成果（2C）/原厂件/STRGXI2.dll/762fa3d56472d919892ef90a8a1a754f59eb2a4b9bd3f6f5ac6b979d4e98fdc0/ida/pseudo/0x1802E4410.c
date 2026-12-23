// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802E4410(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-A8h]
  Concurrency::details::_TaskCollectionBase *v3; // [rsp+48h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+50h] [rbp-88h]
  _BYTE v5[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v6[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+A0h] [rbp-38h] BYREF

  v4 = sub_1802E0DE0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  v3 = (Concurrency::details::_TaskCollectionBase *)sub_1802E4B90(v5);
  v2 = sub_180243C80((__int64)v6, v3, v4);
  sub_1802E6DE0(a1, v2);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return a1;
}
