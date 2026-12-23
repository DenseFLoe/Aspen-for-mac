// Hidden C++ exception states: #wind=3
__int64 sub_1802A37B0(__int64 a1, ...)
{
  _BYTE v2[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-54h]
  __int64 v4; // [rsp+28h] [rbp-50h]
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  __int64 v9; // [rsp+90h] [rbp+18h] BYREF
  va_list va1; // [rsp+90h] [rbp+18h]
  _WORD *v11; // [rsp+98h] [rbp+20h]
  va_list va2; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, _WORD *);
  v4 = -2;
  v3 = 0x80070057;
  *v11 = 0;
  if ( v7 != 0 && v9 != 0 && v11 != nullptr )
  {
    v3 = 1;
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    if ( (unsigned int)sub_1802DCF10((__int64 *)va, v6) != 0 && (unsigned int)sub_1802DCF10((__int64 *)va1, v5) != 0 )
    {
      unknown_libname_832(v2);
      if ( (unsigned __int8)sub_18030C410(v2, v6, v5) != 0 )
        *v11 = -1;
      else
        *v11 = 0;
      v3 = 0;
      sub_1802FEDF0(v2);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  }
  return v3;
}
