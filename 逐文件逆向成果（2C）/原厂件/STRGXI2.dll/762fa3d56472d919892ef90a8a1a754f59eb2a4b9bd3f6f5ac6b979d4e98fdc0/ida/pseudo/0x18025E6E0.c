// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18025E6E0(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        int a4,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a7,
        int a8,
        char a9)
{
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &CheckOutJob::`vftable';
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 72));
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 104), a5);
  *(_QWORD *)(a1 + 136) = a3;
  *(_DWORD *)(a1 + 144) = a8;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 152));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 184));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
  *(_BYTE *)(a1 + 256) = a9;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 264), a7);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 296), a6);
  *(_DWORD *)(a1 + 64) = a4;
  return a1;
}
