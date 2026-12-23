// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180329370(
        __int64 a1,
        int a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, a3);
  *(_DWORD *)(a1 + 32) = a2;
  return a1;
}
