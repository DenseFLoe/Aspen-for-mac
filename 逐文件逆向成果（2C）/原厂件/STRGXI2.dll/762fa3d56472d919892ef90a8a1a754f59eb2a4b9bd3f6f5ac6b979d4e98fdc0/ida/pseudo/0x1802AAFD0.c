__int64 sub_1802AAFD0(__int64 a1, ...)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  __int64 v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  __int64 v6; // [rsp+0h] [rbp-228h] BYREF
  unsigned __int8 v7; // [rsp+20h] [rbp-208h]
  _BYTE v8[3]; // [rsp+21h] [rbp-207h] BYREF
  int v9; // [rsp+24h] [rbp-204h]
  unsigned int v10; // [rsp+28h] [rbp-200h]
  __int64 *v11; // [rsp+30h] [rbp-1F8h]
  _BYTE *v12; // [rsp+38h] [rbp-1F0h]
  int v13; // [rsp+40h] [rbp-1E8h]
  _BYTE *v14; // [rsp+48h] [rbp-1E0h]
  _BYTE *v15; // [rsp+50h] [rbp-1D8h]
  _BYTE v16[32]; // [rsp+58h] [rbp-1D0h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp-1B0h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp-190h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp-170h] BYREF
  _BYTE v20[32]; // [rsp+D8h] [rbp-150h] BYREF
  _BYTE v21[40]; // [rsp+F8h] [rbp-130h] BYREF
  _QWORD v22[2]; // [rsp+120h] [rbp-108h] BYREF
  __int64 v23; // [rsp+130h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+238h] [rbp+10h] BYREF
  va_list va; // [rsp+238h] [rbp+10h]
  __int64 v26; // [rsp+240h] [rbp+18h]
  __int64 *v27; // [rsp+248h] [rbp+20h]
  va_list va1; // [rsp+250h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  v27 = va_arg(va1, __int64 *);
  v9 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  v15 = v21;
  v1 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
         "SLMLog:entering InitStandaloneSystem");
  sub_1802E9DE0(v1);
  if ( byte_1804EE274 != 0
    && (unsigned int)sub_1802DCF10((__int64 *)va, v16) != 0
    && unknown_libname_263((__int64)v16) != 0 )
  {
    v13 = 0;
    unknown_libname_832(v8);
    v7 = sub_18030BEE0(v8, v16, v18);
    if ( v7 != 0 )
    {
      sub_180247A80(v22, 3u, 1);
      if ( &v6 == (__int64 *)-288LL )
        v11 = nullptr;
      else
        v11 = &v23;
      sub_1802AE950(v11, v7);
      sub_180258350(
        (__int64)v22,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      v3 = sub_1802DC840(v17);
      *v27 = v3;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
      sub_18024AD00((__int64)v22);
    }
    else
    {
      v12 = v19;
      v2 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
             "SLMLog:InitStandaloneSystem succeeded");
      sub_1802E9DE0(v2);
      v9 = 0;
    }
    sub_1802FEDF0(v8);
  }
  v14 = v20;
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
         "SLMLog:exiting InitStandaloneSystem");
  sub_1802E9DE0(v4);
  v10 = v9;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  return v10;
}
