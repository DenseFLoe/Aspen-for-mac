// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall sub_18031EFD0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  int i; // [rsp+24h] [rbp-74h]
  __int64 v4[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+60h] [rbp-38h] BYREF

  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, a2);
  sub_1802E9320(v4);
  sub_1802583A0(
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
    4u,
    0xFFFFFFFFFFFFFFFFuLL);
  for ( i = 0; i < 7; ++i )
  {
    if ( (unsigned int)sub_180251B10((__int64)v5, &qword_18054D2B0[4 * i]) == 0 )
    {
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
      return 1;
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  return 0;
}
