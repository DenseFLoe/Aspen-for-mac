// Hidden C++ exception states: #wind=5
__int64 sub_1802A3D70(__int64 a1, ...)
{
  __int64 v1; // rax
  _BYTE v3[4]; // [rsp+30h] [rbp-128h] BYREF
  int v4; // [rsp+34h] [rbp-124h]
  unsigned int v5; // [rsp+38h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-118h]
  __int64 v7; // [rsp+48h] [rbp-110h]
  _BYTE *v8; // [rsp+50h] [rbp-108h]
  _BYTE *v9; // [rsp+58h] [rbp-100h]
  _BYTE *v10; // [rsp+60h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+68h] [rbp-F0h]
  _BYTE v12[32]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v13[24]; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v14[32]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+C8h] [rbp-90h] BYREF
  __int64 v16; // [rsp+E8h] [rbp-70h]
  _BYTE v17[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v19[40]; // [rsp+130h] [rbp-28h] BYREF
  __int64 v20; // [rsp+168h] [rbp+10h] BYREF
  va_list va; // [rsp+168h] [rbp+10h]
  __int64 v22; // [rsp+170h] [rbp+18h] BYREF
  va_list va1; // [rsp+170h] [rbp+18h]
  __int64 *v24; // [rsp+178h] [rbp+20h]
  va_list va2; // [rsp+180h] [rbp+28h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, __int64 *);
  v16 = -2;
  v4 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v10 = v17;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
          "SLMLog:entering UnCommuteLicenses");
  sub_1802E9DE0(v11);
  if ( (unsigned int)sub_1802DCF10((__int64 *)va, v14) != 0
    && unknown_libname_263((__int64)v14) != 0
    && (unsigned int)sub_1802DCF10((__int64 *)va1, v12) != 0
    && unknown_libname_263((__int64)v12) != 0
    && v24 != nullptr
    && byte_1804EE274 != 0 )
  {
    v4 = 1;
    unknown_libname_832(v3);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    sub_180247DE0((__int64)v13);
    sub_180332460(v12, v13);
    v9 = v18;
    v7 = sub_180243F70((__int64)v18, "SLMLog:UnCommuteLicenses:", (__int64)v12);
    sub_1802E9DE0(v7);
    if ( (unsigned __int8)sub_1803101F0((unsigned int)v3, (unsigned int)v14, (unsigned int)v13, (unsigned int)v15, 0) != 0 )
      v4 = 0;
    v1 = sub_1802DC840(v15);
    *v24 = v1;
    std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    sub_1802FEDF0(v3);
  }
  v8 = v19;
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
         "SLMLog:exiting UnCommuteLicenses");
  sub_1802E9DE0(v6);
  v5 = v4;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  return v5;
}
