__int64 __fastcall sub_1802A22E0(__int64 a1, unsigned int a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  __int64 v3; // rax
  _BYTE v5[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v6[48]; // [rsp+48h] [rbp-30h] BYREF

  v2 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, a2);
  v3 = sub_180243F10((__int64)v6, (__int64)"SLMLog:ReleaseLicense is called by application. cookie ", (__int64)v2);
  sub_1802E9DE0(v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 104LL))(a1, a2, 1);
}
