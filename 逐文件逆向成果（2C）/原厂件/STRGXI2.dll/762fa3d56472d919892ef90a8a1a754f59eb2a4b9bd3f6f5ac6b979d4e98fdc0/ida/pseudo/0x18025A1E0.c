// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025A1E0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        __int64 a5)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+48h] [rbp+10h]

  v7 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &UncommuteJob::`vftable';
  *(_DWORD *)(a1 + 64) = a4;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 72), v7);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 104), a3);
  *(_QWORD *)(a1 + 136) = a5;
  return a1;
}
