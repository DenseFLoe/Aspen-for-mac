std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__thiscall std::string::string(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_DWORD *)a2 + 4) = 0;
  *((_DWORD *)a2 + 5) = 15;
  *(_BYTE *)a2 = 0;
  return this;
}
