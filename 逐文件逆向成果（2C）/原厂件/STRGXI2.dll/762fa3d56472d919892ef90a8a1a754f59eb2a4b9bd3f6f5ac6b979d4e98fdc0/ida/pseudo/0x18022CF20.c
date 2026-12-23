int sub_18022CF20()
{
  unk_18054B598 = 0;
  unk_18054B5A0 = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B588,
    false,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B588,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B528,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return atexit(sub_1803C7E80);
}
