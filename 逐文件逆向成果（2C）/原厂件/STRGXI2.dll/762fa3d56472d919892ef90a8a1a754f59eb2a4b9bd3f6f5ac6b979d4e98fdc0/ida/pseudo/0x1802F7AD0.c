// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F7AD0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+50h] [rbp-A8h]
  _BYTE v7[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v8[32]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v9[16]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v10; // [rsp+B0h] [rbp-48h]
  __int64 v11; // [rsp+B8h] [rbp-40h]
  _BYTE v12[32]; // [rsp+C0h] [rbp-38h] BYREF

  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "SLMLOG:Entering GenerateLSERVRCFilePath");
  sub_1802E9DE0(v6);
  v3 = 0;
  v10 = 0;
  v11 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
  if ( (unsigned __int8)sub_1802F8AC0(v9) != 0 && v10 != 0 )
  {
    v5 = sub_18026A7A0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
           a1);
    std::string::operator=(a2, v5);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    v3 = 1;
  }
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "SLMLOG:Exiting GenerateLSERVRCFilePath");
  sub_1802E9DE0(v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  return v3;
}
