std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__thiscall std::string::string(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const std::allocator<char> *a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 15;
  *(_BYTE *)this = 0;
  return this;
}
