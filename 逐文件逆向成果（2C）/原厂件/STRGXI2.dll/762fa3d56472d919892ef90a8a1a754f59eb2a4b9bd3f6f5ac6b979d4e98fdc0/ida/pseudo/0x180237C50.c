std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180237C50(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        unsigned __int64 a2)
{
  if ( *((_QWORD *)a1 + 2) < a2 )
    sub_180236B10();
  std::string::_Eos(a1, a2);
  return a1;
}
