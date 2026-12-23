// Hidden C++ exception states: #wind=3
void __fastcall sub_1803267B0(__int64 a1, __int64 a2)
{
  LSTATUS v2; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+30h] [rbp-E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+48h] [rbp-D0h]
  _BYTE v6[32]; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE v7[16]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v8; // [rsp+98h] [rbp-80h]
  __int64 v9; // [rsp+A0h] [rbp-78h]
  LPCSTR v10[4]; // [rsp+A8h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+E8h] [rbp-30h] BYREF

  v8 = 0;
  v9 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 0, 0);
  sub_180243F70((__int64)v10, "SYSTEM\\CurrentControlSet\\Services\\EventLog\\Application\\", a2);
  if ( v10[3] < (LPCSTR)0x10 )
    v2 = RegDeleteKeyA(HKEY_LOCAL_MACHINE, (LPCSTR)v10);
  else
    v2 = RegDeleteKeyA(HKEY_LOCAL_MACHINE, v10[0]);
  if ( v2 != 0 )
  {
    v5 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, v2);
    v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                 (__int64)v12,
                                                                                                 (__int64)"Failed to Uninstall source values: ",
                                                                                                 (__int64)v5);
    std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, v4);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
    v3 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    sub_1802E9DE0(v3);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
}
