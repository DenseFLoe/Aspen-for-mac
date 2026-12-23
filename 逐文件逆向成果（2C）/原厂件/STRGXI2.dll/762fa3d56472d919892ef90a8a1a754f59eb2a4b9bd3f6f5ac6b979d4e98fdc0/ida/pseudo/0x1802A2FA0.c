// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A2FA0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-78h]
  _BYTE v8[32]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v9[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+78h] [rbp-30h] BYREF
  __int64 v11; // [rsp+98h] [rbp-10h]
  __int64 v12; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+C8h] [rbp+20h]

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = -2;
  v7 = 0x80070057;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  if ( (unsigned int)sub_1802DCF10(&v12, v8) != 0
    && unknown_libname_263((__int64)v8) != 0
    && (unsigned int)sub_1802DCF10(&v13, v10) != 0
    && unknown_libname_263((__int64)v10) != 0
    && a5 != nullptr
    && v14 <= 2 )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    sub_18025A2D0(
      qword_1804EE248,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
      v14,
      (__int64)v9);
    if ( unknown_libname_263((__int64)v9) != 0 )
    {
      v5 = sub_1802DC840(v9);
      *a5 = v5;
    }
    v7 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  return v7;
}
