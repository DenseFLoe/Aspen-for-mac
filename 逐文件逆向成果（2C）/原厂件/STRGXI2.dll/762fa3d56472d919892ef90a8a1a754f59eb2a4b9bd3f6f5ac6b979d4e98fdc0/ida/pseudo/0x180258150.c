std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180258150(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const char *v2; // rax
  const char *v4; // rax
  __int64 v5; // [rsp+28h] [rbp-90h]
  __int64 v6; // [rsp+30h] [rbp-88h]
  unsigned __int64 v7; // [rsp+38h] [rbp-80h]
  unsigned __int64 v8; // [rsp+40h] [rbp-78h]
  _BYTE v9[32]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+88h] [rbp-30h] BYREF

  if ( (*(_DWORD *)(a1 + 112) & 2) != 0 || unknown_libname_269(a1) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 4) != 0 || unknown_libname_260(a1) == 0 )
    {
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      sub_1802477E0(a2, (__int64)v11);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      return a2;
    }
    else
    {
      v6 = unknown_libname_253(a1);
      v8 = v6 - unknown_libname_252(a1);
      v4 = (const char *)unknown_libname_252(a1);
      sub_180247910((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v4, v8);
      sub_1802477E0(a2, (__int64)v10);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      return a2;
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 104) >= (unsigned __int64)unknown_libname_269(a1) )
      v5 = *(_QWORD *)(a1 + 104);
    else
      v5 = unknown_libname_269(a1);
    v7 = v5 - unknown_libname_267(a1);
    v2 = (const char *)unknown_libname_267(a1);
    sub_180247910((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, v2, v7);
    sub_1802477E0(a2, (__int64)v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    return a2;
  }
}
