// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18033E9C0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, a2);
  sub_18033F380((char *)a1 + 32, (char *)a2 + 32);
  return a1;
}
