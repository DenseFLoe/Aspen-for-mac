std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2)
{
  size_t v2; // rax

  v2 = std::char_traits<char>::length(a2);
  return std::string::append(this, a2, v2);
}
