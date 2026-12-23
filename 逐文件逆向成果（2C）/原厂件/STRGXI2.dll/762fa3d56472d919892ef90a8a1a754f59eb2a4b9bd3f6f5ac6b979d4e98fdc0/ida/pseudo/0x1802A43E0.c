// Hidden C++ exception states: #wind=6
__int64 sub_1802A43E0(__int64 a1, ...)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  _BYTE v5[4]; // [rsp+30h] [rbp-148h] BYREF
  int v6; // [rsp+34h] [rbp-144h]
  int v7; // [rsp+38h] [rbp-140h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-13Ch]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+40h] [rbp-138h]
  std::vector<void *, class std::allocator<void *>> *v10; // [rsp+48h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+50h] [rbp-128h]
  _BYTE *v12; // [rsp+58h] [rbp-120h]
  std::vector<void *, class std::allocator<void *>> *v13; // [rsp+60h] [rbp-118h]
  _BYTE *v14; // [rsp+68h] [rbp-110h]
  _BYTE v15[24]; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp-D0h] BYREF
  _BYTE v18[32]; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-90h]
  _BYTE v20[32]; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v21[24]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+128h] [rbp-50h] BYREF
  _BYTE v23[48]; // [rsp+148h] [rbp-30h] BYREF
  __int64 v24; // [rsp+188h] [rbp+10h] BYREF
  va_list va; // [rsp+188h] [rbp+10h]
  __int64 *v26; // [rsp+190h] [rbp+18h]
  __int64 *v27; // [rsp+198h] [rbp+20h]
  va_list va1; // [rsp+1A0h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, __int64 *);
  v27 = va_arg(va1, __int64 *);
  v19 = -2;
  v6 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  v14 = v22;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          "SLMLog:entering GetCommuterLicensesOnServer");
  sub_1802E9DE0(v11);
  if ( byte_1804EE274 != 0
    && (unsigned int)sub_1802DCF10((__int64 *)va, v16) != 0
    && unknown_libname_263((__int64)v16) != 0
    && v26 != nullptr
    && v27 != nullptr )
  {
    v6 = 1;
    sub_180247DE0((__int64)v15);
    v7 = 0;
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    unknown_libname_832(v5);
    if ( (unsigned __int8)sub_180309D80(
                            (unsigned int)v5,
                            (unsigned int)v16,
                            (unsigned int)v15,
                            (unsigned int)v17,
                            (__int64)&v7) != 0 )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      v13 = (std::vector<void *, class std::allocator<void *>> *)v21;
      v10 = std::vector<void *>::vector<void *>(
              (std::vector<void *, class std::allocator<void *>> *)v21,
              (const std::vector<void *, class std::allocator<void *>> *)v15);
      sub_180332A90(v10, v18);
      v1 = sub_1802DC840(v18);
      *v26 = v1;
      v2 = sub_1802DC840(v17);
      *v27 = v2;
      v6 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    }
    else
    {
      v3 = sub_1802DC840(v17);
      *v27 = v3;
      v6 = 1;
    }
    sub_1802FEDF0(v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    std::vector<void *>::~vector<void *>((std::vector<void *, class std::allocator<void *>> *)v15);
  }
  v12 = v23;
  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
         "SLMLog:exiting GetCommuterLicensesOnServer");
  sub_1802E9DE0(v9);
  v8 = v6;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  return v8;
}
