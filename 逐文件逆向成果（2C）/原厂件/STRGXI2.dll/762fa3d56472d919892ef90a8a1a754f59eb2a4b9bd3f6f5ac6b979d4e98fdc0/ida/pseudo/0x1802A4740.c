// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A4740(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int64 v6; // rax
  _BYTE v8[4]; // [rsp+40h] [rbp-128h] BYREF
  int v9; // [rsp+44h] [rbp-124h]
  unsigned int v10; // [rsp+48h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+50h] [rbp-118h]
  __int64 v12; // [rsp+58h] [rbp-110h]
  _BYTE *v13; // [rsp+60h] [rbp-108h]
  _BYTE *v14; // [rsp+68h] [rbp-100h]
  _BYTE *v15; // [rsp+70h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+78h] [rbp-F0h]
  _BYTE v17[32]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v18[24]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v20[32]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-70h]
  _BYTE v22[32]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE v23[32]; // [rsp+120h] [rbp-48h] BYREF
  _BYTE v24[40]; // [rsp+140h] [rbp-28h] BYREF
  __int64 v25; // [rsp+178h] [rbp+10h] BYREF
  __int64 v26; // [rsp+180h] [rbp+18h] BYREF
  int v27; // [rsp+188h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v21 = -2;
  v9 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  v15 = v22;
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          "SLMLog:entering CommuteLicensesByTokens");
  sub_1802E9DE0(v16);
  if ( (unsigned int)sub_1802DCF10(&v25, v19) != 0
    && unknown_libname_263((__int64)v19) != 0
    && (unsigned int)sub_1802DCF10(&v26, v17) != 0
    && unknown_libname_263((__int64)v17) != 0
    && a6 != nullptr
    && byte_1804EE274 != 0 )
  {
    sub_180247DE0((__int64)v18);
    sub_180332460(v17, v18);
    v14 = v23;
    v12 = sub_180243F70((__int64)v23, "SLMLog:CommuteLicenses:", (__int64)v17);
    sub_1802E9DE0(v12);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    unknown_libname_832(v8);
    v9 = (char)sub_1802FFE60((unsigned int)v8, (unsigned int)v19, (unsigned int)v18, a5, (__int64)v20, 0, v27) != 1;
    v6 = sub_1802DC840(v20);
    *a6 = v6;
    sub_1802FEDF0(v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v18);
  }
  v13 = v24;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          "SLMLog:exiting CommuteLicensesByTokens");
  sub_1802E9DE0(v11);
  v10 = v9;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  return v10;
}
