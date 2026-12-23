// Hidden C++ exception states: #wind=2 #try_helpers=1
char __fastcall sub_180341580(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+28h] [rbp-E0h]
  const char *v5; // [rsp+40h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-C0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-B8h]
  __int64 v8; // [rsp+58h] [rbp-B0h]
  __int64 v9; // [rsp+60h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+68h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+70h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+78h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+80h] [rbp-88h]
  _QWORD *v14; // [rsp+88h] [rbp-80h]
  unsigned __int64 v15; // [rsp+90h] [rbp-78h]
  __int64 v16; // [rsp+98h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+A0h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A8h] [rbp-60h]
  _QWORD v19[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v20[4]; // [rsp+D8h] [rbp-30h] BYREF

  v16 = -2;
  v15 = *((_QWORD *)a2 + 2);
  v17 = sub_1802583A0(
          a2,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          4u,
          v15);
  v6 = nullptr;
  v7 = nullptr;
  v8 = 0;
  v19[2] = 0;
  v19[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
    a3,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  v14 = v19;
  sub_1803406B0(
    a1,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
    (__int64 *)&v6);
  v9 = (__int64)v6;
  for ( i = v6; ; i = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
  {
    v10 = v7;
    v11 = v7;
    if ( i == v7 )
      break;
    if ( v20[3] < 0x10u )
      v5 = (const char *)v20;
    else
      v5 = (const char *)v20[0];
    v13 = i;
    if ( sub_180243A50(i, v5) )
    {
      sub_180250C60((__int64 *)&v6);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
        1,
        0);
      return 1;
    }
    v12 = i;
    v18 = v12;
  }
  sub_180250C60((__int64 *)&v6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
  return 0;
}
