// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033F380(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 40),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 40),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 40),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
