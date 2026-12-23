// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802CA4F0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        char a5,
        int a6)
{
  sub_1802CD8F0(a1);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 24), a2);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 56), a3);
  *(_DWORD *)(a1 + 88) = a4;
  *(_BYTE *)(a1 + 92) = a5;
  *(_DWORD *)(a1 + 96) = 0;
  sub_1802CA490(a1, a6);
  return a1;
}
