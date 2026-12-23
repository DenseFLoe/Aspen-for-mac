__int64 __fastcall sub_1803292F0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    a2,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_DWORD *)(a1 + 32) = *((_DWORD *)a2 + 8);
  return a1;
}
