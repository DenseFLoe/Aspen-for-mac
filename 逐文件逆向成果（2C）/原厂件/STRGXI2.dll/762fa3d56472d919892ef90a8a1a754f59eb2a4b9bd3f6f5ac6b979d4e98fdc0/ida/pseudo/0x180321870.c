// Hidden C++ exception states: #wind=1
__int64 sub_180321870()
{
  unsigned int v1; // [rsp+24h] [rbp-54h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+30h] [rbp-48h]
  _BYTE v3[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = sub_1803212C0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
         0x212300u);
  v1 = sub_1802DD700(v2);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  return v1;
}
