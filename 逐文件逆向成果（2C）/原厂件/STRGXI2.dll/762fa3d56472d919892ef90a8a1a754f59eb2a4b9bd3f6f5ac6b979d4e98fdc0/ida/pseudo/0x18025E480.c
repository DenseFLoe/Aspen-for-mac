// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18025E480(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        int a4,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        int a6,
        int a7,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a8,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a9,
        int a10)
{
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &CheckOutJob::`vftable';
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 72));
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 104), a5);
  *(_QWORD *)(a1 + 136) = a3;
  *(_DWORD *)(a1 + 144) = a7;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 152), a8);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 184), a9);
  *(_DWORD *)(a1 + 216) = a10;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 264));
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 296));
  *(_DWORD *)(a1 + 64) = a4;
  *(_BYTE *)(a1 + 256) = 0;
  return a1;
}
