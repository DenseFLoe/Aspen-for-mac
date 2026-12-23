std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18031BF20(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const char *a3)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+30h] [rbp-18h]

  memset(v4, 0, 1u);
  v4[8] = v4[0];
  for ( i = a1;
        i != a2 && !sub_180243A50(i, a3);
        i = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
  {
    ;
  }
  return i;
}
