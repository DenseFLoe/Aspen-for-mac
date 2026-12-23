// Hidden C++ exception states: #wind=1
void __fastcall sub_1803287D0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        char a3)
{
  _BYTE v3[40]; // [rsp+40h] [rbp-38h] BYREF

  sub_1803292F0(v3, a2 - 40);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 - 40), a1);
  *(_DWORD *)(a2 - 40 + 32) = *((_DWORD *)a1 + 8);
  sub_180328050((__int64)a1, 0, (a2 - 40 - (__int64)a1) / 40, (__int64)v3, a3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
}
