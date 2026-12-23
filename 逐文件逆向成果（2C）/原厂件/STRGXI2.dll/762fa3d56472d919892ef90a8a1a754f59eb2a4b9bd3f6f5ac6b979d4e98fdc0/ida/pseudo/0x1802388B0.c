// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802388B0(__int64 a1, unsigned __int8 a2, int a3, int a4, __int64 a5)
{
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    (const char *)&unk_1803CBFC2);
  sub_18025E240(a1, a2, a3, a4, a5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  *(_QWORD *)a1 = &UnifiedCheckOutJob::`vftable';
  *(_DWORD *)(a1 + 328) = 60;
  return a1;
}
