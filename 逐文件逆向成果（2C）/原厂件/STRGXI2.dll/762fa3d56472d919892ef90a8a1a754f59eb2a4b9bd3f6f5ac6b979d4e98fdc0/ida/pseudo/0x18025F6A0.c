// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025F6A0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-98h]
  __int64 v5; // [rsp+38h] [rbp-80h]
  __int64 v6; // [rsp+40h] [rbp-78h]
  _BYTE v7[32]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v8; // [rsp+68h] [rbp-50h]
  _BYTE v9[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+90h] [rbp-28h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  v8 = -2;
  v4 = 0;
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
    (const char *)&unk_1803D2EAA);
  if ( v12 != 0 )
  {
    sub_180249650(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      byte_1803D2EAB);
    v6 = sub_180243F70((__int64)v9, "SLMLog:Entering JobQueue::Queue ", (__int64)v7);
    sub_1802E9DE0(v6);
    sub_1802F0DE0(a1);
    sub_180260680(a1 + 40, &v12);
    sub_1802F1950(a1);
    sub_1802F1090(v13);
    v4 = 1;
  }
  if ( (unsigned __int8)sub_180260040(v12) != 0 )
    sub_18025F9B0(v12);
  v5 = sub_180243F70((__int64)v10, "SLMLog:JobQueue::Queue completed ", (__int64)v7);
  sub_1802E9DE0(v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  return v4;
}
