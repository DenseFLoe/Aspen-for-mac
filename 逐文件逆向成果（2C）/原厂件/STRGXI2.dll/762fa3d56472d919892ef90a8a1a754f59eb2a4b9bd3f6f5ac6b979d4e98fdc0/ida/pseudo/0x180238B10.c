// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180238B10(__int64 a1, unsigned __int8 a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  _BYTE v8[48]; // [rsp+48h] [rbp-30h] BYREF

  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
    byte_1803CBFF3);
  sub_18025E5C0(a1, a2, a3, a4, a5, (unsigned int)v8, a6, a7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  *(_QWORD *)a1 = &UnifiedCheckOutJob::`vftable';
  *(_DWORD *)(a1 + 328) = 60;
  return a1;
}
