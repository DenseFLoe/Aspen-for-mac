// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180310D20(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+38h] [rbp-B0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-A0h]
  __int64 v8; // [rsp+50h] [rbp-98h]
  unsigned __int64 v9; // [rsp+58h] [rbp-90h]
  unsigned __int64 v10; // [rsp+60h] [rbp-88h]
  __int64 v11; // [rsp+68h] [rbp-80h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+70h] [rbp-78h]
  __int64 v13; // [rsp+78h] [rbp-70h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+80h] [rbp-68h]
  __int64 v15; // [rsp+88h] [rbp-60h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-58h]
  int v17[4]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-40h]
  __int64 v19; // [rsp+B0h] [rbp-38h]
  int v20[4]; // [rsp+B8h] [rbp-30h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-20h]
  __int64 v22; // [rsp+D0h] [rbp-18h]

  v15 = -2;
  v4 = 0;
  v13 = *((_QWORD *)a2 + 2);
  if ( v13 != 0 )
  {
    v6 = nullptr;
    v7 = 0;
    v8 = 0;
    v21 = 0;
    v22 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 0, 0);
    v18 = 0;
    v19 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
    if ( (unsigned __int8)sub_180306710(a1, (__int64 *)&v6) != 0 && (__int64)(v7 - (_QWORD)v6) >> 5 != 0 )
    {
      v4 = 1;
      v11 = (__int64)v6;
      for ( i = v6;
            ;
            i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
      {
        v9 = v7;
        v10 = v7;
        if ( (unsigned __int64)i >= v7 )
          break;
        v12 = i;
        sub_18030F620(
          a1,
          i,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
        sub_18030E4B0(
          a1,
          (__int64)v20,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          a2,
          a3);
        v14 = i;
        v16 = v14;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
    sub_180250C60((__int64 *)&v6);
  }
  return v4;
}
