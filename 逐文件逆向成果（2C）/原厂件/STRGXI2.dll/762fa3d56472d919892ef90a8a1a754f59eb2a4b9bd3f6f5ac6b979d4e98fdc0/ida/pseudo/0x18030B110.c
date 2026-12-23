// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall sub_18030B110(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3)
{
  int v4; // eax
  bool v6; // [rsp+30h] [rbp-EA8h]
  char v7; // [rsp+31h] [rbp-EA7h]
  int v8; // [rsp+34h] [rbp-EA4h]
  int v9; // [rsp+38h] [rbp-EA0h]
  __int64 i; // [rsp+40h] [rbp-E98h]
  const CHAR *lpNewFileName; // [rsp+58h] [rbp-E80h]
  size_t v12; // [rsp+68h] [rbp-E70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+80h] [rbp-E58h]
  _QWORD v14[3]; // [rsp+D0h] [rbp-E08h] BYREF
  unsigned __int64 v15; // [rsp+E8h] [rbp-DF0h]
  __int64 v16[4]; // [rsp+F0h] [rbp-DE8h] BYREF
  _BYTE v17[16]; // [rsp+110h] [rbp-DC8h] BYREF
  __int64 v18; // [rsp+120h] [rbp-DB8h]
  __int64 v19; // [rsp+128h] [rbp-DB0h]
  _BYTE v20[32]; // [rsp+130h] [rbp-DA8h] BYREF
  _BYTE v21[32]; // [rsp+150h] [rbp-D88h] BYREF
  __int64 v22[426]; // [rsp+170h] [rbp-D68h] BYREF

  v6 = false;
  if ( *((_QWORD *)a2 + 2) != 0 )
  {
    v18 = 0;
    v19 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
    sub_1802E7220((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, a2);
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
           "no-net") )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
      v14[2] = 0;
      v15 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        0,
        0);
      if ( (unsigned __int8)sub_1802F7AD0(
                              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B600,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14) != 0 )
      {
        lpNewFileName = v15 < 0x10 ? (const CHAR *)v14 : (const CHAR *)v14[0];
        if ( unk_18054B5E0 < 0x10u
           ? CopyFileA((LPCSTR)qword_18054B5C8, lpNewFileName, false)
           : CopyFileA(qword_18054B5C8[0], lpNewFileName, false) )
        {
          v6 = true;
        }
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
    }
    else
    {
      v6 = (unsigned __int8)sub_180307EA0(
                              a1,
                              a2,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17) != 0;
    }
    if ( v6 )
    {
      v6 = false;
      if ( (unsigned __int8)sub_18030F880(a1, v17, 0) != 0 )
      {
        v9 = 0;
        v8 = 0;
        while ( v8 == 0 )
        {
          memset(v22, 0, 0xD45u);
          LODWORD(v22[0]) = 3397;
          v8 = sub_180019890(nullptr, (char *)&Default, v9, 0, (__int64)v22);
          if ( v8 == 0 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              (const char *)&v22[328] + 7);
            if ( asc_1803E9174[0] != 0 )
            {
              v12 = strlen("$");
              v4 = sub_180258D40((__int64)v16, "$", 0, v12);
            }
            else
            {
              v4 = sub_180258D40((__int64)v16, "$", 0, 0);
            }
            if ( v4 != -1 )
            {
              v13 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                      0,
                      v4);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
                v13);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                1,
                0);
            }
            v7 = 0;
            for ( i = *a3; i != a3[1]; i += 32 )
            {
              if ( (unsigned int)sub_180251B10(i, v16) == 0 )
              {
                v7 = 1;
                break;
              }
            }
            if ( v7 == 0 )
              sub_180256880(a3, (__int64)v16);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              1,
              0);
          }
          ++v9;
        }
        v6 = true;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
  }
  return v6;
}
