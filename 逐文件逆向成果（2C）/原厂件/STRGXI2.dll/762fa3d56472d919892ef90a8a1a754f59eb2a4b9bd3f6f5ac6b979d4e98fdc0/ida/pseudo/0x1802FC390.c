// Hidden C++ exception states: #wind=3
__int64 sub_1802FC390()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-E8h]
  bool v2; // [rsp+21h] [rbp-E7h]
  int v3; // [rsp+24h] [rbp-E4h] BYREF
  __int64 v4; // [rsp+28h] [rbp-E0h]
  BOOL v5; // [rsp+30h] [rbp-D8h]
  BOOL v6; // [rsp+34h] [rbp-D4h]
  BOOL v7; // [rsp+38h] [rbp-D0h]
  __int64 v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h]
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+68h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+70h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+90h] [rbp-78h]
  __int64 v19; // [rsp+98h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A0h] [rbp-68h]
  __int64 v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-58h]
  _BYTE v23[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v24[32]; // [rsp+D8h] [rbp-30h] BYREF

  v21 = -2;
  v1 = 0;
  v4 = 0;
  if ( !sub_1802F4DA0((__int64)byte_18054B660) )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( (unsigned int)sub_1802F4CB0((__int64)byte_18054B660, &v8) != 0 && (v9 - v8) >> 5 != 0 )
    {
      v1 = 1;
    }
    else
    {
      v1 = 1;
      v3 = 0;
      v16 = qword_18054B5E8;
      v17 = qword_18054B5E8;
      v4 = qword_18054B5E8;
      while ( 1 )
      {
        v11 = *(_QWORD *)algn_18054B5F0;
        v15 = *(_QWORD *)algn_18054B5F0;
        v5 = v4 == *(_QWORD *)algn_18054B5F0;
        v6 = v4 != *(_QWORD *)algn_18054B5F0;
        if ( v4 == *(_QWORD *)algn_18054B5F0 )
          break;
        v18 = sub_1802F5F80(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                &v3);
        v12 = v18;
        v20 = sub_1802F9220((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        v14 = v20;
        v19 = v4;
        v7 = (char)sub_1802F5880(HKEY_LOCAL_MACHINE, (__int64)v20, (__int64)v12, v4) == 0;
        v2 = v7;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          1,
          0);
        if ( v2 )
        {
          v1 = 0;
          break;
        }
        v13 = v4;
        v4 += 32;
        v22 = v13;
        ++v3;
      }
      sub_1802FBE60();
    }
    sub_180250C60(&v8);
  }
  return v1;
}
