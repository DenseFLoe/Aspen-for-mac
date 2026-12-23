// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A2E30(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, __int64 *a6)
{
  __int64 v6; // rax
  unsigned int v8; // [rsp+30h] [rbp-78h]
  _BYTE v9[32]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v11[32]; // [rsp+78h] [rbp-30h] BYREF
  __int64 v12; // [rsp+98h] [rbp-10h]
  __int64 v13; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+18h] BYREF
  int v15; // [rsp+C8h] [rbp+20h]

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v12 = -2;
  v8 = 0x80070057;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  if ( (unsigned int)sub_1802DCF10(&v13, v9) != 0
    && unknown_libname_263((__int64)v9) != 0
    && (unsigned int)sub_1802DCF10(&v14, v11) != 0
    && unknown_libname_263((__int64)v11) != 0
    && a6 != nullptr
    && a5 <= 2 )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    sub_180259F70(
      qword_1804EE248,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
      v15,
      a5,
      (__int64)v10);
    if ( unknown_libname_263((__int64)v10) != 0 )
    {
      v6 = sub_1802DC840(v10);
      *a6 = v6;
    }
    v8 = 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  return v8;
}
