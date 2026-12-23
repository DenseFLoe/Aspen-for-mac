std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::`scalar deleting destructor'(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        char a2)
{
  std::string::~string(this);
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
