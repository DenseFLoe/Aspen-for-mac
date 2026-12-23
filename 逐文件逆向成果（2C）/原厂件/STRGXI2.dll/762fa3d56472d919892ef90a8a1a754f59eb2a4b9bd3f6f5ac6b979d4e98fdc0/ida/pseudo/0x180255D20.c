std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Iostream_error_category::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3)
{
  if ( a3 == 1 )
    sub_180234B70(a2, "iostream stream error");
  else
    sub_180255CB0(a1, a2, a3);
  return a2;
}
