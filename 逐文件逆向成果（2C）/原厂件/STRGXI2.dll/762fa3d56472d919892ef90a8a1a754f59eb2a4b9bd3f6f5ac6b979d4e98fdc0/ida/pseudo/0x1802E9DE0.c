// Hidden C++ exception states: #wind=5
void __fastcall sub_1802E9DE0(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD CurrentThreadId; // eax
  int v2; // eax
  _QWORD *v3; // [rsp+60h] [rbp-288h]
  const CHAR *lpString; // [rsp+68h] [rbp-280h]
  unsigned __int64 v5; // [rsp+78h] [rbp-270h]
  unsigned __int64 v6; // [rsp+80h] [rbp-268h]
  unsigned __int64 v7; // [rsp+88h] [rbp-260h]
  unsigned __int64 v8; // [rsp+90h] [rbp-258h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+B0h] [rbp-238h]
  _QWORD v10[21]; // [rsp+E0h] [rbp-208h] BYREF
  _QWORD v11[13]; // [rsp+188h] [rbp-160h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+1F0h] [rbp-F8h] BYREF
  _QWORD v13[3]; // [rsp+200h] [rbp-E8h] BYREF
  unsigned __int64 v14; // [rsp+218h] [rbp-D0h]
  char *v15[2]; // [rsp+220h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+230h] [rbp-B8h]
  unsigned __int64 v17; // [rsp+238h] [rbp-B0h]
  char v18[32]; // [rsp+240h] [rbp-A8h] BYREF
  char Str[112]; // [rsp+260h] [rbp-88h] BYREF

  v16 = 0;
  v17 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 0, 0);
  if ( (unsigned __int8)sub_1802F8DA0(v15) != 0 && v16 != 0 )
  {
    sub_18028B2C0(v10, 1);
    if ( v17 < 0x10 )
      sub_18028EDD0((__int64)v10, (char *)v15);
    else
      sub_18028EDD0((__int64)v10, v15[0]);
    if ( v10[19] == 0 )
    {
      sub_18028BD00((__int64)v11);
      sub_180248C30(v11);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        1,
        0);
      std::string::_Tidy(a1, 1, 0);
      return;
    }
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, "(");
    CurrentThreadId = GetCurrentThreadId();
    v9 = sub_1802584D0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
           CurrentThreadId);
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      v9,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, 1, 0);
    if ( asc_1803E5E4C[0] != 0 )
    {
      v5 = strlen(") ");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        ") ",
        v5);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        ") ",
        0);
    }
    GetLocalTime(&SystemTime);
    sprintf_s(
      Str,
      0x64u,
      "%02d/%02d/%04d %02d:%02d:%02d.%03d",
      SystemTime.wMonth,
      SystemTime.wDay,
      SystemTime.wYear,
      SystemTime.wHour,
      SystemTime.wMinute,
      SystemTime.wSecond,
      SystemTime.wMilliseconds);
    if ( Str[0] != 0 )
    {
      v7 = strlen(Str);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        Str,
        v7);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        Str,
        0);
    }
    if ( asc_1803E5E74[0] != 0 )
    {
      v6 = strlen(" ");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        " ",
        v6);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        " ",
        0);
    }
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      a1,
      0,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( asc_1803D92D4[0] != 0 )
    {
      v8 = strlen("\n");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        "\n",
        v8);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        "\n",
        0);
    }
    if ( v14 < 0x10 )
      lpString = (const CHAR *)v13;
    else
      lpString = (const CHAR *)v13[0];
    if ( v14 < 0x10 )
      v3 = v13;
    else
      v3 = (_QWORD *)v13[0];
    v2 = lstrlenA(lpString);
    sub_180290150((__int64)v10, (__int64)v3, v2);
    sub_18028E0D0((__int64)v10);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
    sub_18028BD00((__int64)v11);
    v11[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v11);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
  std::string::_Tidy(a1, 1, 0);
}
