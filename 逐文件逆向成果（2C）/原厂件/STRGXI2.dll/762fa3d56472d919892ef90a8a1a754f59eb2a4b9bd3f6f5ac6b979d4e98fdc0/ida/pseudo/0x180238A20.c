// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180238A20(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  _BYTE v10[48]; // [rsp+58h] [rbp-30h] BYREF

  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    (const char *)&unk_1803CBDC0);
  sub_18025E480(a1, a2, a3, a4, a5, (unsigned int)v10, a6, a7, a8, a9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  *(_QWORD *)a1 = &UnifiedCheckOutJob::`vftable';
  *(_DWORD *)(a1 + 328) = 60;
  return a1;
}
