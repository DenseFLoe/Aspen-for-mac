// Hidden C++ exception states: #wind=1
__int64 sub_1802FC300()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+28h] [rbp-50h]
  _BYTE v3[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = sub_1802F9180((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  v1 = sub_1802F5880(HKEY_LOCAL_MACHINE, (__int64)v2, (__int64)&unk_18054B428, (__int64)&unk_18054B5C8);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  sub_1802FBE60();
  return v1;
}
