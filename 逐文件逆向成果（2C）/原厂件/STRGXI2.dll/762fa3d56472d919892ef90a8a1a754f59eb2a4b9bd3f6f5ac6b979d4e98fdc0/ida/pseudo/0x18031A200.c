// Hidden C++ exception states: #wind=7
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18031A200(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned __int64 v7; // [rsp+48h] [rbp-2B0h]
  unsigned __int64 v8; // [rsp+50h] [rbp-2A8h]
  unsigned __int64 v9; // [rsp+58h] [rbp-2A0h]
  unsigned __int64 v10; // [rsp+60h] [rbp-298h]
  unsigned __int64 v11; // [rsp+68h] [rbp-290h]
  unsigned __int64 v12; // [rsp+70h] [rbp-288h]
  unsigned __int64 v13; // [rsp+78h] [rbp-280h]
  unsigned __int64 v14; // [rsp+80h] [rbp-278h]
  unsigned __int64 v15; // [rsp+88h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+98h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+B0h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C0h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+C8h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+D8h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+E0h] [rbp-218h]
  _QWORD v22[2]; // [rsp+100h] [rbp-1F8h] BYREF
  _BYTE v23[136]; // [rsp+110h] [rbp-1E8h] BYREF
  _QWORD v24[13]; // [rsp+198h] [rbp-160h] BYREF
  _BYTE v25[16]; // [rsp+200h] [rbp-F8h] BYREF
  unsigned __int64 v26; // [rsp+210h] [rbp-E8h]
  _BYTE v27[32]; // [rsp+220h] [rbp-D8h] BYREF
  _BYTE v28[32]; // [rsp+240h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+260h] [rbp-98h] BYREF
  _BYTE v30[32]; // [rsp+280h] [rbp-78h] BYREF
  _BYTE v31[32]; // [rsp+2A0h] [rbp-58h] BYREF
  _BYTE v32[32]; // [rsp+2C0h] [rbp-38h] BYREF

  try
  {
    sub_180243E50((__int64)v25, (__int64)a3, ":");
    v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v32,
                                                                                                  a4,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      v20,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, 1, 0);
    v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                  (__int64)v27,
                                                                                                  a5,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      v19,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
    sub_180247A80(v22, 3u, 1);
    sub_180249A60((__int64)v23, a6);
    v16 = sub_180258350(
            (__int64)v22,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                  (__int64)v29,
                                                                                                  v16,
                                                                                                  ":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      v17,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
    if ( *(_BYTE *)(a1 + 304) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 144),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v14 = strlen(":");
    else
      v14 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v14);
    if ( *(_BYTE *)(a1 + 305) == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v12 = strlen(":");
    else
      v12 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v12);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 240),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v10 = strlen(":");
    else
      v10 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v10);
    if ( (unsigned int)std::string::compare(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 504),
                         &Default) != 0
      && (unsigned int)std::string::compare(
                         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 536),
                         &Default) != 0 )
    {
      sub_1803180E0((_QWORD *)a1);
    }
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v7 = strlen(":");
    else
      v7 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v7);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 312),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v8 = strlen(":");
    else
      v8 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v8);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 344),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803CEB64[0] != 0 )
      v9 = strlen(":");
    else
      v9 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      ":",
      v9);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 376),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( !sub_180243A50(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 408),
            &Default) )
    {
      v18 = sub_1802DE3E0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
              a1 + 408);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        v18);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        1,
        0);
    }
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
           &Default) )
    {
      if ( asc_1803CEB64[0] != 0 )
        v13 = strlen(":");
      else
        v13 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        ":",
        v13);
      if ( a0_41[0] != 0 )
      {
        v15 = strlen("0");
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
          "0",
          v15);
      }
      else
      {
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
          "0",
          0);
      }
    }
    else
    {
      if ( asc_1803CEB64[0] != 0 )
        v11 = strlen(":");
      else
        v11 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        ":",
        v11);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v26 > 0x64 )
    {
      v21 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              0,
              0x63u);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        v21);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1,
        0);
    }
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::_Assign_rv(
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    sub_180248E40((__int64)v24);
    sub_180248C30(v24);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25, 1, 0);
  }
  catch ( ... )
  {
    sub_180234B70(a2, &Default);
  }
  std::string::_Tidy(a3, 1, 0);
  return a2;
}
