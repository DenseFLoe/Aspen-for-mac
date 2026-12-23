// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A3B00(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  __int64 v5; // rax
  _BYTE v7[4]; // [rsp+40h] [rbp-128h] BYREF
  int v8; // [rsp+44h] [rbp-124h]
  unsigned int v9; // [rsp+48h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-118h]
  __int64 v11; // [rsp+58h] [rbp-110h]
  _BYTE *v12; // [rsp+60h] [rbp-108h]
  _BYTE *v13; // [rsp+68h] [rbp-100h]
  _BYTE *v14; // [rsp+70h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+78h] [rbp-F0h]
  _BYTE v16[32]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v17[24]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v18[32]; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-70h]
  _BYTE v21[32]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+120h] [rbp-48h] BYREF
  _BYTE v23[40]; // [rsp+140h] [rbp-28h] BYREF
  __int64 v24; // [rsp+178h] [rbp+10h] BYREF
  __int64 v25; // [rsp+180h] [rbp+18h] BYREF
  int v26; // [rsp+188h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v20 = -2;
  v8 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  v14 = v21;
  v15 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
          "SLMLog:entering CommuteLicenses");
  sub_1802E9DE0(v15);
  if ( (unsigned int)sub_1802DCF10(&v24, v18) != 0
    && unknown_libname_263((__int64)v18) != 0
    && (unsigned int)sub_1802DCF10(&v25, v16) != 0
    && unknown_libname_263((__int64)v16) != 0
    && a5 != nullptr
    && byte_1804EE274 != 0 )
  {
    sub_180247DE0((__int64)v17);
    sub_180332460(v16, v17);
    v13 = v22;
    v11 = sub_180243F70((__int64)v22, "SLMLog:CommuteLicenses:", (__int64)v16);
    sub_1802E9DE0(v11);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
    unknown_libname_832(v7);
    v8 = (char)sub_1802FFE60((unsigned int)v7, (unsigned int)v18, (unsigned int)v17, v26, (__int64)v19, 0, 0) != 1;
    v5 = sub_1802DC840(v19);
    *a5 = v5;
    sub_1802FEDF0(v7);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
    std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v17);
  }
  v12 = v23;
  v10 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
          "SLMLog:exiting CommuteLicenses");
  sub_1802E9DE0(v10);
  v9 = v8;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  return v9;
}
