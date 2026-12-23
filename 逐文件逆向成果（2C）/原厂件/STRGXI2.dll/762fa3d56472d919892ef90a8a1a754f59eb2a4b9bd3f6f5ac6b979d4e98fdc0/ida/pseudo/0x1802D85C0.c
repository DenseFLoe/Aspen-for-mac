__int64 __fastcall sub_1802D85C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 i; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp+10h]

  v10 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    if ( (int)sub_180251B10(32 * i + a1, (__int64 *)(32 * (i - 1) + a1)) < 0 )
      --i;
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * v10 + a1),
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * i + a1));
    v10 = i;
  }
  if ( i == a3 )
  {
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * v10 + a1),
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * (a3 - 1) + a1));
    v10 = a3 - 1;
  }
  return sub_1802DA730(a1, v10, a2, a4, a5);
}
