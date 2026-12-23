// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180259E70(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        int a4,
        int a5,
        __int64 a6)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *(_QWORD *)a1 = &CommuteJob::`vftable';
  *(_DWORD *)(a1 + 64) = a4;
  *(_DWORD *)(a1 + 68) = a5;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 72), v8);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 104), a3);
  *(_QWORD *)(a1 + 136) = a6;
  return a1;
}
