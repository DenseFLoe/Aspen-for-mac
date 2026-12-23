void __fastcall std::string::~string(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this)
{
  std::string::_Tidy(this, 1, 0);
}
