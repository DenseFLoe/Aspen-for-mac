// Hidden C++ exception states: #wind=3
void __fastcall sub_180317580(__int64 a1)
{
  unsigned __int64 v1; // [rsp+38h] [rbp-180h]
  unsigned __int64 v2; // [rsp+40h] [rbp-178h]
  unsigned __int64 v3; // [rsp+48h] [rbp-170h]
  unsigned __int64 v4; // [rsp+50h] [rbp-168h]
  unsigned __int64 v5; // [rsp+58h] [rbp-160h]
  unsigned __int64 v6; // [rsp+60h] [rbp-158h]
  unsigned __int64 v7; // [rsp+68h] [rbp-150h]
  unsigned __int64 v8; // [rsp+70h] [rbp-148h]
  unsigned __int64 v9; // [rsp+78h] [rbp-140h]
  unsigned __int64 v10; // [rsp+80h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+88h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+98h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+A0h] [rbp-118h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+A8h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+B0h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+C8h] [rbp-F0h]
  _BYTE v17[32]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v18[32]; // [rsp+100h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+120h] [rbp-98h] BYREF
  _BYTE v20[32]; // [rsp+140h] [rbp-78h] BYREF
  _BYTE v21[32]; // [rsp+160h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+180h] [rbp-38h] BYREF

  v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v21,
                                                                                                a1 + 176,
                                                                                                ":");
  std::string::operator=(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    v11);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21, 1, 0);
  v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v19,
                                                                                                a1 + 16,
                                                                                                ":");
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    v13,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
  v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v17,
                                                                                                a1 + 48,
                                                                                                ":");
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    v16,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
  v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v18,
                                                                                                a1 + 80,
                                                                                                ":");
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    v14,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, 1, 0);
  if ( *(_BYTE *)(a1 + 304) == 0 )
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 144),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
  if ( asc_1803CEB64[0] != 0 )
  {
    v7 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v7);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  if ( *(_BYTE *)(a1 + 305) == 0 )
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
  if ( asc_1803CEB64[0] != 0 )
  {
    v3 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v3);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 240),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (unsigned int)std::string::compare(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 472),
                       &Default) != 0 )
  {
    if ( asc_1803E5D60[0] != 0 )
    {
      v1 = strlen("_");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        "_",
        v1);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        "_",
        0);
    }
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 472),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( asc_1803CEB64[0] != 0 )
  {
    v5 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v5);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  if ( !sub_180243A50(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 504),
          &Default)
    && !sub_180243A50(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 536),
          &Default) )
  {
    sub_1803180E0(a1);
  }
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( asc_1803CEB64[0] != 0 )
  {
    v9 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v9);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 312),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( asc_1803CEB64[0] != 0 )
  {
    v2 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v2);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 344),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( asc_1803CEB64[0] != 0 )
  {
    v4 = strlen(":");
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      v4);
  }
  else
  {
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      ":",
      0);
  }
  std::string::append(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 376),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( !sub_180243A50(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 408),
          &Default) )
  {
    v15 = sub_1802DE3E0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
            a1 + 408);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
      v15);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
  }
  if ( sub_180243A50(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
         &Default) )
  {
    if ( asc_1803CEB64[0] != 0 )
    {
      v6 = strlen(":");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        ":",
        v6);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        ":",
        0);
    }
    if ( a0_41[0] != 0 )
    {
      v8 = strlen("0");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        "0",
        v8);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        "0",
        0);
    }
  }
  else
  {
    if ( asc_1803CEB64[0] != 0 )
    {
      v10 = strlen(":");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        ":",
        v10);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
        ":",
        0);
    }
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 440),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( *(_QWORD *)(a1 + 224) > 0x64u )
  {
    v12 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
            0,
            0x63u);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
      v12);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 1, 0);
  }
}
