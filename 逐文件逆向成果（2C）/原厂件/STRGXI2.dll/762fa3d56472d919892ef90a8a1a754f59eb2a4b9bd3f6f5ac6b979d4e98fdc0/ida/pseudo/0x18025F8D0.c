// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025F8D0(__int64 a1, char a2)
{
  __int64 v2; // rdx
  _BYTE v4[48]; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &Job::`vftable';
  unknown_libname_829(a1 + 8);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    byte_1803D2EAE);
  LOBYTE(v2) = 1;
  sub_1802F04B0(a1 + 48, v2, 0, v4, -2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  *(_BYTE *)(a1 + 56) = a2;
  return a1;
}
