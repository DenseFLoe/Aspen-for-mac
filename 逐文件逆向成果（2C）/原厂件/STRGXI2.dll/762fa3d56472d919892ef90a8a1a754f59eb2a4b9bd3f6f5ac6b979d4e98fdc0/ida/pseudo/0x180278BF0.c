// Hidden C++ exception states: #wind=2
void __fastcall sub_180278BF0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 504), a2);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 536), a3);
  sub_180317580(a1);
  std::string::~string(a2);
  std::string::~string(a3);
}
