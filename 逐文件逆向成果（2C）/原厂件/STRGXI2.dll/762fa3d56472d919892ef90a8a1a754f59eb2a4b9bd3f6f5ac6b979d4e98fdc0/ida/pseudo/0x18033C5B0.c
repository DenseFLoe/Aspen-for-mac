// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18033C5B0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-158h]
  char v6; // [rsp+23h] [rbp-155h]
  int v7; // [rsp+24h] [rbp-154h]
  __int64 *i; // [rsp+28h] [rbp-150h]
  bool v9; // [rsp+34h] [rbp-144h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+40h] [rbp-138h] BYREF
  __int64 v11; // [rsp+48h] [rbp-130h]
  __int64 v12; // [rsp+50h] [rbp-128h]
  __int64 *v13; // [rsp+58h] [rbp-120h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-118h]
  __int64 v15; // [rsp+68h] [rbp-110h]
  __int64 *v16; // [rsp+70h] [rbp-108h]
  __int64 *v17; // [rsp+78h] [rbp-100h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+80h] [rbp-F8h]
  __int64 *v19; // [rsp+88h] [rbp-F0h]
  __int64 *v21; // [rsp+98h] [rbp-E0h]
  __int64 v22; // [rsp+A0h] [rbp-D8h]
  __int64 *v23; // [rsp+A8h] [rbp-D0h]
  __int64 v24; // [rsp+B0h] [rbp-C8h]
  __int64 *v25; // [rsp+B8h] [rbp-C0h]
  __int64 v26; // [rsp+C0h] [rbp-B8h]
  __int64 v27[2]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-A0h]
  __int64 v29; // [rsp+E0h] [rbp-98h]
  __int64 v30[4]; // [rsp+E8h] [rbp-90h] BYREF
  _QWORD v31[4]; // [rsp+108h] [rbp-70h] BYREF
  _QWORD v32[4]; // [rsp+128h] [rbp-50h] BYREF
  _BYTE v33[32]; // [rsp+148h] [rbp-30h] BYREF

  v26 = -2;
  v7 = 0;
  v5 = 0;
  v28 = 0;
  v29 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 0, 0);
  if ( (unsigned __int8)sub_1802E7BC0(
                          a2,
                          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27) != 0 )
  {
    v22 = v28;
    if ( v28 != 0 )
    {
      v13 = nullptr;
      v14 = nullptr;
      v15 = 0;
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, "\n");
      v6 = sub_1802DDE30(v27, (__int64 *)&v13, v32);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        1,
        0);
      if ( v6 != 0 )
      {
        v24 = (__int64)v13;
        for ( i = v13; ; i += 4 )
        {
          v16 = v14;
          v19 = v14;
          if ( i == v14 )
            break;
          v23 = i;
          if ( !sub_180243A50(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)i,
                  &Default) )
          {
            v10 = nullptr;
            v11 = 0;
            v12 = 0;
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
              "=");
            v7 |= 1u;
            v17 = i;
            v9 = sub_1802DDE30(i, (__int64 *)&v10, v31) != 0 && (v11 - (__int64)v10) >> 5 == 2;
            if ( (v7 & 1) != 0 )
            {
              v7 &= ~1u;
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                1,
                0);
            }
            if ( v9 )
            {
              v18 = v10;
              sub_1802E7220(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
                v10);
              sub_18033B870((const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
              sub_1802E7220(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v10 + 32));
              v3 = sub_18033B700(a3, v30);
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                1,
                0);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
                1,
                0);
            }
            sub_180250C60((__int64 *)&v10);
          }
          v21 = i;
          v25 = v21;
        }
        v5 = 1;
      }
      sub_180250C60((__int64 *)&v13);
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
  return v5;
}
