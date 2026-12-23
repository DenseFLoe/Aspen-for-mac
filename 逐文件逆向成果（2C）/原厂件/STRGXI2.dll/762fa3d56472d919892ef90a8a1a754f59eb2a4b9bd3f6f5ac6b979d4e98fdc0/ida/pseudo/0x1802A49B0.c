// Hidden C++ exception states: #wind=5
__int64 sub_1802A49B0(__int64 a1, ...)
{
  __int64 v1; // rax
  char v3; // [rsp+30h] [rbp-108h] BYREF
  char v4; // [rsp+31h] [rbp-107h]
  int v5; // [rsp+34h] [rbp-104h]
  unsigned int v6; // [rsp+38h] [rbp-100h]
  _BYTE *v7; // [rsp+40h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+48h] [rbp-F0h]
  _BYTE v9[8]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE *v10; // [rsp+58h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-D8h]
  _BYTE v12[24]; // [rsp+68h] [rbp-D0h] BYREF
  _BYTE v13[32]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-98h]
  _BYTE v15[32]; // [rsp+A8h] [rbp-90h] BYREF
  _BYTE v16[32]; // [rsp+C8h] [rbp-70h] BYREF
  _BYTE v17[32]; // [rsp+E8h] [rbp-50h] BYREF
  _BYTE v18[48]; // [rsp+108h] [rbp-30h] BYREF
  __int64 v19; // [rsp+148h] [rbp+10h] BYREF
  va_list va; // [rsp+148h] [rbp+10h]
  __int64 *v21; // [rsp+150h] [rbp+18h]
  va_list va1; // [rsp+158h] [rbp+20h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, __int64 *);
  v14 = -2;
  v5 = -2147024809;
  v10 = v17;
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
         "SLMLog:entering GetBucketListOnServer");
  sub_1802E9DE0(v8);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  if ( (unsigned int)sub_1802DCF10((__int64 *)va, v13) != 0 && unknown_libname_263((__int64)v13) != 0 )
  {
    sub_180247F00((__int64)v12);
    unknown_libname_832(&v3);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, "SLM_Pool");
    v4 = sub_180305570((unsigned int)&v3, (unsigned int)v13, (unsigned int)v15, (unsigned int)v12, (__int64)v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    if ( v4 != 0 )
    {
      sub_1802DCCA0(v12);
      sub_1802E7460(v16, v12);
      v1 = sub_1802DC840(v16);
      *v21 = v1;
      v5 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
    }
    sub_1802FEDF0(&v3);
    sub_180249010((__int64)v12);
  }
  v7 = v18;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
          "SLMLog:exiting GetBucketListOnServer");
  sub_1802E9DE0(v11);
  v6 = 0;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  return v6;
}
