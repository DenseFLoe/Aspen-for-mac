// Hidden C++ exception states: #wind=6
void __fastcall sub_1802E51B0(const CHAR *a1)
{
  __int64 v1; // rcx
  _BYTE *v2; // [rsp+28h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+38h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-2E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+78h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+88h] [rbp-2A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+90h] [rbp-298h]
  _BYTE v9[32]; // [rsp+B8h] [rbp-270h] BYREF
  _BYTE v10[32]; // [rsp+D8h] [rbp-250h] BYREF
  _BYTE v11[32]; // [rsp+F8h] [rbp-230h] BYREF
  _BYTE v12[32]; // [rsp+118h] [rbp-210h] BYREF
  _QWORD v13[2]; // [rsp+138h] [rbp-1F0h] BYREF
  __int64 v14; // [rsp+148h] [rbp-1E0h]
  unsigned __int64 v15; // [rsp+150h] [rbp-1D8h]
  _BYTE v16[16]; // [rsp+158h] [rbp-1D0h] BYREF
  __int64 v17; // [rsp+168h] [rbp-1C0h]
  __int64 v18; // [rsp+170h] [rbp-1B8h]
  _BYTE v19[16]; // [rsp+178h] [rbp-1B0h] BYREF
  __int64 v20; // [rsp+188h] [rbp-1A0h]
  __int64 v21; // [rsp+190h] [rbp-198h]
  _BYTE v22[16]; // [rsp+198h] [rbp-190h] BYREF
  __int64 v23; // [rsp+1A8h] [rbp-180h]
  _BYTE v24[32]; // [rsp+1B8h] [rbp-170h] BYREF
  CHAR v25[40]; // [rsp+1D8h] [rbp-150h] BYREF
  CHAR szLongPath[272]; // [rsp+200h] [rbp-128h] BYREF

  GetLongPathNameA(a1, szLongPath, 0x104u);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, szLongPath);
  if ( v23 != 0 )
  {
    v17 = 0;
    v18 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, 0, 0);
    v14 = 0;
    v15 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
    v20 = 0;
    v21 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 0, 0);
    if ( (unsigned __int8)sub_1802F8900(v16) != 0 && v17 != 0 )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      if ( v15 < 0x10 )
        v2 = v13;
      else
        v2 = (_BYTE *)v13[0];
      if ( v2[v14 - 1] != 92 )
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
          1u,
          92);
    }
    else
    {
      v6 = sub_1802DF6B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v6);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
        1,
        0);
    }
    v7 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    v4 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    sub_1802DD8E0(v4, (__int64)v7);
    if ( (unsigned int)sub_1802E5530(v1) != 0 )
    {
      v5 = sub_1802DF900((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
        v5);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
        1,
        0);
      v8 = sub_180247840(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      v3 = sub_180247840(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
      sub_1802DD8E0(v3, (__int64)v8);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, 1, 0);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 1, 0);
}
