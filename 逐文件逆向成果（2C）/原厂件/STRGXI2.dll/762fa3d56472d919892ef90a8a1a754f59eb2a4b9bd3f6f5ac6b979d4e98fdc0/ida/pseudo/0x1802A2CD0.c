__int64 __fastcall sub_1802A2CD0(__int64 a1, unsigned int a2, int *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6)
{
  unsigned int v7; // [rsp+30h] [rbp-58h]
  int v8; // [rsp+34h] [rbp-54h] BYREF
  int v9; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+60h] [rbp-28h] BYREF

  v7 = 0x80070057;
  if ( byte_1804EE274 != 0 )
  {
    if ( a3 != nullptr && a4 != nullptr )
    {
      v8 = *a3;
      v9 = 0;
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      sub_18025AE10(qword_1804EE248, a2, (__int64)&v8, (__int64)&v9, (__int64)v11, (__int64)v10);
      *a3 = v8;
      *a4 = v9;
      if ( a5 != nullptr && unknown_libname_263((__int64)v11) != 0 )
        *a5 = sub_1802DC840(v11);
      if ( a6 != nullptr && unknown_libname_263((__int64)v10) != 0 )
        *a6 = sub_1802DC840(v10);
      v7 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v7;
}
