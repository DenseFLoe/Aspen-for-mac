// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180261F20(__int64 a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-138h]
  __int64 v3; // [rsp+30h] [rbp-128h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+60h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+68h] [rbp-F0h]
  _BYTE v8[32]; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v9[32]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v10[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v11[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+130h] [rbp-28h] BYREF

  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
         "Entering CheckForPresenceOfShareLimit");
  sub_1802E9DE0(v6);
  v2 = 0;
  v5 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, "kkhat");
  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                               (__int64)v10,
                                                                                               v5,
                                                                                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224));
  sub_180243D90(
    (__int64)v8,
    v7,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  if ( (unsigned __int8)sub_18031FBB0(v8) != 0 )
  {
    v3 = sub_180243F70(
           (__int64)v12,
           "CheckForPresenceOfShareLimit: Exists: shareLimitIdentificationBytes:",
           (__int64)v8);
    sub_1802E9DE0(v3);
    v2 = 1;
  }
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
         "Exiting CheckForPresenceOfShareLimit");
  sub_1802E9DE0(v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  return v2;
}
