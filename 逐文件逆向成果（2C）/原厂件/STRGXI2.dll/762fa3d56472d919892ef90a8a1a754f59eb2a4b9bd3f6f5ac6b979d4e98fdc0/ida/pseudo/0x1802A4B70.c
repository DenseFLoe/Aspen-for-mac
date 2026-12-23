// Hidden C++ exception states: #wind=9
__int64 sub_1802A4B70(__int64 a1, ...)
{
  __int64 v1; // rax
  const char *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v7[4]; // [rsp+20h] [rbp-1B8h] BYREF
  int v8; // [rsp+24h] [rbp-1B4h] BYREF
  int v9; // [rsp+28h] [rbp-1B0h]
  unsigned int v10; // [rsp+2Ch] [rbp-1ACh]
  unsigned int v11; // [rsp+34h] [rbp-1A4h]
  unsigned int v12; // [rsp+38h] [rbp-1A0h]
  _BYTE v13[32]; // [rsp+40h] [rbp-198h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-178h]
  __int64 *v15; // [rsp+68h] [rbp-170h]
  _BYTE v16[24]; // [rsp+70h] [rbp-168h] BYREF
  __int64 v17; // [rsp+88h] [rbp-150h]
  _BYTE v18[32]; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v19[32]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v20[32]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v21[32]; // [rsp+F0h] [rbp-E8h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-C8h] BYREF
  _BYTE v23[168]; // [rsp+130h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+1E8h] [rbp+10h] BYREF
  va_list va; // [rsp+1E8h] [rbp+10h]
  __int64 *v26; // [rsp+1F0h] [rbp+18h]
  __int64 *v27; // [rsp+1F8h] [rbp+20h]
  __int64 *v28; // [rsp+200h] [rbp+28h]
  va_list va1; // [rsp+208h] [rbp+30h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, __int64 *);
  v27 = va_arg(va1, __int64 *);
  v28 = va_arg(va1, __int64 *);
  v17 = -2;
  v9 = -2147024809;
  sub_18031C900(v23);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  if ( (unsigned int)sub_1802DCF10((__int64 *)va, v13) != 0 && unknown_libname_263((__int64)v13) != 0 )
  {
    v8 = -939519985;
    unknown_libname_832(v7);
    if ( (unsigned __int8)sub_18030C2C0(v7, v13, &v8) == 0 )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
        "Server not running or disconnected. Please verify the license server is running on the specified machine.");
      v1 = sub_1802DC840(v19);
      *v28 = v1;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      v10 = v8;
      sub_1802FEDF0(v7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
      sub_18031CB00(v23);
      return v10;
    }
    if ( (unsigned __int8)sub_18031E680(v23, v13, &v8) == 0 || v8 != 0 )
    {
      v9 = v8;
    }
    else
    {
      if ( (unsigned __int8)unknown_libname_622(v23) == 0 )
      {
        v12 = 1;
        sub_1802FEDF0(v7);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
        sub_18031CB00(v23);
        return v12;
      }
      sub_180247F00((__int64)v16);
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      if ( (unsigned __int8)sub_18031DB50(v23, v16) != 0 )
      {
        v15 = (__int64 *)sub_1802B0A60(v23, v22);
        v14 = v15;
        v3 = (const char *)sub_1802516D0(v15);
        sub_180249650((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, v3);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
        v4 = sub_1802DC840(v18);
        *v26 = v4;
        sub_1802E7460(v21, v16);
        v5 = sub_1802DC840(v21);
        *v27 = v5;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
      }
      v9 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      sub_180249010((__int64)v16);
    }
    sub_1802FEDF0(v7);
    v11 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    sub_18031CB00(v23);
    return v11;
  }
  else
  {
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
      "Invalid server name.");
    v6 = sub_1802DC840(v20);
    *v28 = v6;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    sub_18031CB00(v23);
    return 1;
  }
}
