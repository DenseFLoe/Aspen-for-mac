std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::operator+=(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        char a2)
{
  return std::string::append(this, 1u, a2);
}
