// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802D6410(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF

  sub_1802F0610(a1, 0, 300000);
  *(_QWORD *)a1 = &Worker::`vftable';
  *(_BYTE *)(a1 + 88) = 0;
  unknown_libname_829(a1 + 96);
  sub_18025F610(a1 + 136);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    (const char *)&unk_1803DFA10);
  LOBYTE(v1) = 1;
  sub_1802F04B0(a1 + 200, v1, 0, v6, -2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  *(_BYTE *)(a1 + 208) = 0;
  sub_1802D77E0(a1 + 216);
  v2 = unknown_libname_817(a1 + 200);
  sub_1802D7F70(a1 + 216, v2);
  v3 = sub_1802F0D50(a1);
  v4 = unknown_libname_818(v3);
  sub_1802D7F70(a1 + 216, v4);
  if ( dword_1804EE7C8 == 0 )
    sub_1802F7E90(&dword_1804EE7C8);
  return a1;
}
