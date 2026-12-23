// Hidden C++ exception states: #wind=14
void __fastcall sub_180238CB0(__int64 a1)
{
  __int64 v1; // rax
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  _BYTE v5[32]; // [rsp+28h] [rbp-1F0h] BYREF
  __int64 v6; // [rsp+48h] [rbp-1D0h]
  __int64 v7; // [rsp+50h] [rbp-1C8h]
  __int64 v8; // [rsp+58h] [rbp-1C0h]
  __int64 v9; // [rsp+60h] [rbp-1B8h]
  __int64 v10; // [rsp+68h] [rbp-1B0h]
  _BYTE v11[32]; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-188h] BYREF
  _BYTE v13[32]; // [rsp+B0h] [rbp-168h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-148h] BYREF
  _BYTE v15[32]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v16[32]; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v17[32]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v18[32]; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v19[64]; // [rsp+170h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+1B0h] [rbp-68h] BYREF
  _BYTE v21[32]; // [rsp+1D0h] [rbp-48h] BYREF
  _BYTE v22[40]; // [rsp+1F0h] [rbp-28h] BYREF

  v10 = -2;
  if ( byte_18054B063 != 0 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, "SLM");
    sub_180256700(a1, v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, "AET");
    sub_180256700(a1, v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, "AEA");
    sub_180256700(a1, v18);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  }
  else
  {
    if ( byte_1804ED420 == 0 )
    {
      byte_1804ED420 = 1;
      v1 = sub_1802F92C0();
      sub_180248040(v19, v1);
      if ( (unsigned __int8)sub_1802F4DA0(v19) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
          "USE_SLM_LICENSES");
        sub_1802F4560(v19, v5, v15);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
        if ( unknown_libname_263(v5) != 0 )
        {
          v2 = (const char *)sub_1802516D0(v5);
          byte_1804ED421 = atoi(v2) != 0;
        }
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          "USE_AET_LICENSES");
        v8 = sub_1802F4560(v19, v21, v20);
        v6 = v8;
        sub_1802495B0(v5, v8);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        if ( unknown_libname_263(v5) != 0 )
        {
          v3 = (const char *)sub_1802516D0(v5);
          byte_1804ED422 = atoi(v3) != 0;
        }
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          "USE_AEA_LICENSES");
        v9 = sub_1802F4560(v19, v22, v17);
        v7 = v9;
        sub_1802495B0(v5, v9);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
        if ( unknown_libname_263(v5) != 0 )
        {
          v4 = (const char *)sub_1802516D0(v5);
          byte_1804ED423 = atoi(v4) != 0;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
      }
      if ( byte_1804ED421 == 0 && byte_1804ED422 == 0 && byte_1804ED423 == 0 )
      {
        byte_1804ED423 = 1;
        byte_1804ED422 = 1;
        byte_1804ED421 = 1;
      }
      sub_1802F3DE0(v19);
    }
    if ( byte_1804ED421 != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, "SLM");
      sub_180256700(a1, v12);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
    }
    if ( byte_1804ED422 != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, "AET");
      sub_180256700(a1, v14);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    }
    if ( byte_1804ED423 != 0 )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, "AEA");
      sub_180256700(a1, v16);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
    }
  }
}
