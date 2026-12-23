void __fastcall sub_1802FED90(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+20h] [rbp-18h]

  v1 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32);
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 72),
    1,
    0);
  std::string::_Tidy(v1, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 1, 0);
}
