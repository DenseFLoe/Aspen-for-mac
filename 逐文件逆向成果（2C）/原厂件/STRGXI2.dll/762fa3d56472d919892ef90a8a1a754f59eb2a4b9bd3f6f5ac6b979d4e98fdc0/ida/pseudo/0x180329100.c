// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180329100(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+20h] [rbp-38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+70h] [rbp+18h]

  v7 = a3;
  v4 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v7 != nullptr )
        sub_1803292F0(v7, a1);
      v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v7 + 40);
      a1 += 40;
    }
  }
  catch ( ... )
  {
    while ( v4 != v7 )
    {
      std::string::_Tidy(v4, 1, 0);
      v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v4 + 40);
    }
    throw;
  }
  return v7;
}
