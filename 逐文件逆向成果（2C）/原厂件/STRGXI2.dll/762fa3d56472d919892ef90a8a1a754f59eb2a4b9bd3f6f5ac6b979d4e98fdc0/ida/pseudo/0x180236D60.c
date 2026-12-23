std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2)
{
  unsigned __int64 v2; // rax

  v2 = std::char_traits<char>::length(a2);
  return std::string::assign(this, a2, v2);
}
