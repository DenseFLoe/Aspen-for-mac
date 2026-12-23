// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall sub_18030A9E0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3,
        char a4)
{
  bool v6; // [rsp+30h] [rbp-E38h]
  int v7; // [rsp+34h] [rbp-E34h]
  int v8; // [rsp+38h] [rbp-E30h]
  const CHAR *lpNewFileName; // [rsp+48h] [rbp-E20h]
  __time64_t Time; // [rsp+58h] [rbp-E10h] BYREF
  __int64 v11; // [rsp+60h] [rbp-E08h]
  __int64 v12; // [rsp+70h] [rbp-DF8h]
  _QWORD v13[3]; // [rsp+80h] [rbp-DE8h] BYREF
  unsigned __int64 v14; // [rsp+98h] [rbp-DD0h]
  _BYTE v15[16]; // [rsp+A0h] [rbp-DC8h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-DB8h]
  __int64 v17; // [rsp+B8h] [rbp-DB0h]
  _BYTE v18[32]; // [rsp+C0h] [rbp-DA8h] BYREF
  _BYTE v19[32]; // [rsp+E0h] [rbp-D88h] BYREF
  __int64 v20[426]; // [rsp+100h] [rbp-D68h] BYREF

  v12 = -2;
  v6 = false;
  v11 = *((_QWORD *)a2 + 2);
  if ( v11 != 0 )
  {
    v16 = 0;
    v17 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 0, 0);
    sub_1802E7220((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, a2);
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
           "no-net") )
    {
      v6 = true;
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      v13[2] = 0;
      v14 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        0,
        0);
      if ( (unsigned __int8)sub_1802F7AD0(
                              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B600,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13) != 0 )
      {
        lpNewFileName = v14 < 0x10 ? (const CHAR *)v13 : (const CHAR *)v13[0];
        if ( unk_18054B5E0 < 0x10u
           ? CopyFileA((LPCSTR)qword_18054B5C8, lpNewFileName, false)
           : CopyFileA(qword_18054B5C8[0], lpNewFileName, false) )
        {
          v6 = true;
        }
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
    }
    else
    {
      v6 = (unsigned __int8)sub_180307EA0(
                              a1,
                              a2,
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15) != 0;
    }
    if ( v6 )
    {
      v6 = false;
      if ( (unsigned __int8)sub_18030F880(a1, v15, 0) != 0 )
      {
        v8 = 0;
        v7 = 0;
        while ( v7 == 0 )
        {
          memset(v20, 0, 0xD45u);
          LODWORD(v20[0]) = 3397;
          v7 = sub_180019890(nullptr, (char *)&Default, v8, 0, (__int64)v20);
          if ( v7 == 0 )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              (const char *)v20 + 4);
            if ( a4 == 0 || (unsigned int)sub_180251B10((__int64)v18, qword_18054D0C0) != 0 )
            {
              Time = 0;
              time64(&Time);
              if ( Time < *(__int64 *)((char *)&v20[423] + 5) )
                sub_180256880(a3, (__int64)v18);
            }
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              1,
              0);
          }
          ++v8;
        }
        v6 = true;
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
  }
  return v6;
}
