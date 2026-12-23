// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A0630(
        __int64 a1,
        int a2,
        int a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        int a5)
{
  sub_1802F0610(a1, 0, 300000);
  *(_QWORD *)a1 = &Messenger::`vftable';
  *(_DWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 92) = a3;
  *(_DWORD *)(a1 + 96) = a5;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 104), a4);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 136));
  sub_1802F1190(a1);
  return a1;
}
