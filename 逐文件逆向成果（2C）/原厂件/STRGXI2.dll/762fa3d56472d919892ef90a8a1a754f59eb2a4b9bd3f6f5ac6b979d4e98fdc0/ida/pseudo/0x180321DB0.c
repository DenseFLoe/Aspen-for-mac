// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180321DB0(unsigned int a1)
{
  unsigned int v2; // [rsp+20h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-50h]
  _BYTE v4[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = sub_1803212C0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, a1);
  v2 = sub_1802DD700(v3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  return v2;
}
