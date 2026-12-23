int sub_18022CEB0()
{
  unk_18054B578 = 0;
  unk_18054B580 = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B568,
    false,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B568,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B508,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return atexit(sub_1803C7E60);
}
