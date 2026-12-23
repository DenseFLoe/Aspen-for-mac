// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180310700(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-D8h]
  unsigned __int64 i; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-C0h]
  __int64 v8; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v9; // [rsp+58h] [rbp-B0h]
  __int64 v10; // [rsp+60h] [rbp-A8h]
  __int64 v11; // [rsp+68h] [rbp-A0h]
  int v12[2]; // [rsp+70h] [rbp-98h]
  unsigned __int64 v13; // [rsp+78h] [rbp-90h]
  unsigned __int64 v14; // [rsp+80h] [rbp-88h]
  __int64 v15; // [rsp+88h] [rbp-80h]
  unsigned __int64 v16; // [rsp+90h] [rbp-78h]
  _BYTE v17[16]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-60h]
  __int64 v19; // [rsp+B0h] [rbp-58h]
  int v20[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v21[8]; // [rsp+D8h] [rbp-30h] BYREF

  v15 = -2;
  v4 = 0;
  v10 = *((_QWORD *)a2 + 2);
  if ( v10 != 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    if ( (unsigned __int8)sub_180306710(a1, (__int64 *)&v6) != 0 && (__int64)(v7 - v6) >> 5 != 0 )
    {
      v4 = 1;
      v11 = v6;
      for ( i = v6; ; i += 32LL )
      {
        v13 = v7;
        v9 = v7;
        if ( i >= v7 )
          break;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          &Default);
        *(_QWORD *)v12 = i;
        sub_18030E4B0(
          a1,
          i,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          a2,
          a3);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          1,
          0);
        v14 = i;
        v16 = v14;
      }
    }
    v18 = 0;
    v19 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21, &Default);
    sub_18030E4B0(
      a1,
      (__int64)qword_18054D0C0,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
    sub_180250C60((__int64 *)&v6);
  }
  return v4;
}
