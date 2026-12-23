// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_18033B5F0(__int64 *a1, __int64 *a2)
{
  _QWORD v3[4]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, ":");
  sub_1802DDE30(a2, a1, v3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  return a1;
}
