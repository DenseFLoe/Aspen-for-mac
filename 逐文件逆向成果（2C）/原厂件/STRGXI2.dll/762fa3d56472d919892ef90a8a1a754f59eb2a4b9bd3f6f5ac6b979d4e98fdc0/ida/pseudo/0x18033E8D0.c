__int64 __fastcall sub_18033E8D0(__int64 a1, unsigned __int64 *a2)
{
  int i; // [rsp+24h] [rbp-44h]
  _BYTE v4[32]; // [rsp+38h] [rbp-30h] BYREF

  sub_1802583A0(
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    4u,
    a2[2]);
  for ( i = 0; i < 5; ++i )
  {
    if ( (unsigned int)sub_180251B10((__int64)v4, &qword_18054D700[4 * i]) == 0 )
    {
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
      return 1;
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  return 0;
}
