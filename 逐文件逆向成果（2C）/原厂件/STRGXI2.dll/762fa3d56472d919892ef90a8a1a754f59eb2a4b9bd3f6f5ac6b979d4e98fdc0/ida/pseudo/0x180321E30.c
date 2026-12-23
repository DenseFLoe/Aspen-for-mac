// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180321E30(
        int a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned int v3; // [rsp+28h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+40h] [rbp-68h]
  _QWORD v5[4]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+70h] [rbp-38h] BYREF

  v5[2] = 0;
  v5[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
    a2,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  v4 = sub_1803213D0(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
         a1,
         (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v3 = sub_1802DD700(v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  std::string::_Tidy(a2, 1, 0);
  return v3;
}
