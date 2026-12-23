// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030BEE0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-2A8h]
  int v5; // [rsp+24h] [rbp-2A4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+80h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+88h] [rbp-240h]
  _BYTE v10[32]; // [rsp+A8h] [rbp-220h] BYREF
  _BYTE v11[32]; // [rsp+C8h] [rbp-200h] BYREF
  _BYTE v12[40]; // [rsp+E8h] [rbp-1E0h] BYREF
  _QWORD v13[2]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v14[17]; // [rsp+120h] [rbp-1A8h] BYREF
  _QWORD v15[13]; // [rsp+1A8h] [rbp-120h] BYREF
  _BYTE v16[16]; // [rsp+210h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+220h] [rbp-A8h]
  __int64 v18; // [rsp+228h] [rbp-A0h]
  UUID Uuid; // [rsp+230h] [rbp-98h] BYREF
  _BYTE v20[32]; // [rsp+240h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+260h] [rbp-68h] BYREF

  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    UuidCreate(&Uuid);
    memset(sz, 0, sizeof(sz));
    if ( StringFromGUID2(&Uuid, sz, 40) != 0 )
    {
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v12,
                                                                                                   "SLMLog:sntlInitStanda"
                                                                                                   "loneSystem, license name:",
                                                                                                   a2);
      sub_1802E9DE0(v8);
      v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v11,
                                                                                                   "SLMLog:sntlInitStanda"
                                                                                                   "loneSystem, bucket number:",
                                                                                                   a3);
      sub_1802E9DE0(v7);
      sub_1802F0DE0(&stru_18054D1B0);
      v5 = sub_1801884F0((char *)sz);
      sub_1802F1950(&stru_18054D1B0);
      v17 = 0;
      v18 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        0,
        0);
      sub_180247A80(v13, 3u, 1);
      sub_180249A60((__int64)v14, v5);
      v6 = sub_180258350(
             (__int64)v13,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        v6);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        1,
        0);
      v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v10,
                                                                                                   "SLMLog:sntlInitStanda"
                                                                                                   "loneSystem returned code:",
                                                                                                   (__int64)v16);
      sub_1802E9DE0(v9);
      sub_180248E40((__int64)v15);
      v15[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v15);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
    }
    if ( v5 != 0 && v5 != 8 )
      return (unsigned __int8)v5;
    else
      return 0;
  }
  return v4;
}
