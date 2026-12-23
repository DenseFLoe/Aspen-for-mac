std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F9180(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+28h] [rbp-20h]

  if ( sub_1802F61D0() )
    v2 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B568;
  else
    v2 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B508;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::assign(a1, v2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
