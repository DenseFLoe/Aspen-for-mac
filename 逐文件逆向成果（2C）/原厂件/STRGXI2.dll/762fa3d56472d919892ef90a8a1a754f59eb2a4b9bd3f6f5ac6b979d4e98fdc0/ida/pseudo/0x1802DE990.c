// Hidden C++ exception states: #wind=1
__int64 sub_1802DE990()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-C8h]
  __int64 v2; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v3; // [rsp+30h] [rbp-B8h]
  __int64 v4; // [rsp+38h] [rbp-B0h]
  _BYTE *v5; // [rsp+40h] [rbp-A8h]
  _BYTE *v6; // [rsp+48h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+58h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+60h] [rbp-88h]
  _BYTE *v10; // [rsp+68h] [rbp-80h]
  __int64 v11; // [rsp+70h] [rbp-78h]
  _BYTE v12[32]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v13[32]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v14[48]; // [rsp+B8h] [rbp-30h] BYREF

  v11 = -2;
  v6 = v13;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
         "SLMLog:Entering DoesLocalOverRideKeyExist");
  sub_1802E9DE0(v7);
  v1 = 0;
  try
  {
    v2 = 0;
    v4 = 0;
    sub_18024CA80((__int64)&v2, 0, 0);
    v3 = v2;
    sub_1802E2E40(&v2);
    if ( (v3 - v2) >> 5 != 0 )
    {
      v10 = v12;
      v9 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
             "SLMLog:DoesLocalOverRideKeyExist: found override licenses");
      sub_1802E9DE0(v9);
      v1 = 1;
    }
    sub_180250C60(&v2);
  }
  catch ( ... )
  {
    return 1;
  }
  v5 = v14;
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
         "SLMLog:exiting DoesLocalOverRideKeyExist");
  sub_1802E9DE0(v8);
  return v1;
}
