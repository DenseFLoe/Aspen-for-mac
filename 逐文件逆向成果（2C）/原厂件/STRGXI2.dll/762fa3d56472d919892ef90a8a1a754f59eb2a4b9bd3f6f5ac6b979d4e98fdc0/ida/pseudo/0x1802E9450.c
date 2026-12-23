// Hidden C++ exception states: #wind=2
__int64 sub_1802E9450()
{
  __int64 v1; // [rsp+0h] [rbp-248h] BYREF
  char v2; // [rsp+20h] [rbp-228h]
  unsigned __int8 v3; // [rsp+21h] [rbp-227h]
  unsigned __int8 v4; // [rsp+22h] [rbp-226h]
  char *String1; // [rsp+28h] [rbp-220h]
  size_t v6; // [rsp+30h] [rbp-218h]
  size_t v7; // [rsp+38h] [rbp-210h]
  size_t v8; // [rsp+40h] [rbp-208h]
  __int64 v9; // [rsp+48h] [rbp-200h]
  __int64 v10; // [rsp+50h] [rbp-1F8h]
  unsigned __int64 v11; // [rsp+58h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-1E8h]
  unsigned __int64 v13; // [rsp+68h] [rbp-1E0h]
  __int64 v14; // [rsp+70h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+78h] [rbp-1D0h]
  __int64 v16; // [rsp+80h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+90h] [rbp-1B8h]
  _QWORD v18[4]; // [rsp+98h] [rbp-1B0h] BYREF
  _BYTE v19[16]; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-180h]
  __int64 v21; // [rsp+D0h] [rbp-178h]
  _BYTE v22[32]; // [rsp+D8h] [rbp-170h] BYREF
  CHAR v23[40]; // [rsp+F8h] [rbp-150h] BYREF
  CHAR Filename[272]; // [rsp+120h] [rbp-128h] BYREF

  v16 = -2;
  v2 = 0;
  v20 = 0;
  v21 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 0, 0);
  try
  {
    if ( GetModuleFileNameA(nullptr, Filename, 0x104u) != 0 && &v1 != (__int64 *)-288LL )
    {
      v17 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              Filename);
      if ( SubBlock[0] != 0 )
        v7 = strlen("\\");
      else
        v7 = 0;
      v10 = sub_1802F0190(v18, "\\", -1, v7);
      v14 = v10;
      v12 = sub_1802583A0(
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              v10 + 1,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
        v12);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
        1,
        0);
      if ( aExe[0] != 0 )
        v6 = strlen(".exe");
      else
        v6 = 0;
      v9 = sub_1802F0190(v18, ".exe", -1, v6);
      if ( v9 != -1 )
      {
        if ( aExe[0] != 0 )
          v8 = strlen(".exe");
        else
          v8 = 0;
        v11 = sub_1802F0190(v18, ".exe", -1, v8);
        v13 = v11;
        v15 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                0,
                v11);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
          v15);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          1,
          0);
      }
      if ( v18[3] < 0x10u )
        String1 = (char *)v18;
      else
        String1 = (char *)v18[0];
      if ( stricmp(String1, "SLMCommute") == 0 )
        v2 = 1;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
        1,
        0);
    }
  }
  catch ( ... )
  {
    v3 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
    return v3;
  }
  v4 = v2;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
  return v4;
}
