// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180259340(__int64 a1, __int64 a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  _BYTE *v4; // rax
  _BYTE *v5; // rax
  _BYTE *v6; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v7; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  const char *v9; // rax
  unsigned __int8 v11; // [rsp+30h] [rbp-F8h]
  _BYTE v12[3]; // [rsp+31h] [rbp-F7h] BYREF
  int v13; // [rsp+34h] [rbp-F4h] BYREF
  __int64 v14; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE *v16; // [rsp+48h] [rbp-E0h]
  _BYTE v17[8]; // [rsp+50h] [rbp-D8h] BYREF
  void **v18[3]; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE *v19; // [rsp+70h] [rbp-B8h]
  _BYTE *v20; // [rsp+78h] [rbp-B0h]
  __int64 v21[4]; // [rsp+80h] [rbp-A8h] BYREF
  void **v22[3]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v23[4]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v24[5]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+100h] [rbp-28h] BYREF
  __int64 v26; // [rsp+108h] [rbp-20h] BYREF
  _BYTE v27[8]; // [rsp+110h] [rbp-18h] BYREF
  _BYTE v28[16]; // [rsp+118h] [rbp-10h] BYREF

  v24[4] = -2;
  v11 = 0;
  if ( (unsigned __int64)unknown_libname_263(a1 + 64) >= 3 )
  {
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 64));
    sub_1802E9320(v21);
    sub_180247F00((__int64)v22);
    sub_180238CB0((__int64)v22);
    sub_1802515D0(v22, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v15);
    while ( v11 == 0 )
    {
      v2 = sub_180253390(
             (__int64)v22,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v28);
      if ( !sub_18024A0F0(&v15, v2) )
        break;
      v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v15);
      sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24, v3);
      v16 = (_BYTE *)sub_18024A1B0(v24, 0);
      v4 = (_BYTE *)sub_18024A1B0(v21, 0);
      *v4 = *v16;
      v19 = (_BYTE *)sub_18024A1B0(v24, 1);
      v5 = (_BYTE *)sub_18024A1B0(v21, 1);
      *v5 = *v19;
      v20 = (_BYTE *)sub_18024A1B0(v24, 2);
      v6 = (_BYTE *)sub_18024A1B0(v21, 2);
      *v6 = *v20;
      sub_180247F00((__int64)v18);
      if ( (unsigned __int8)sub_1802390C0(a2, (__int64)v18, (__int64)v17) != 0 && sub_180258080(v18) != 0 )
      {
        sub_1802515D0(
          v18,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v14);
        while ( v11 == 0 )
        {
          v7 = sub_180253390(
                 (__int64)v18,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v27);
          if ( !sub_18024A0F0(&v14, v7) )
            break;
          unknown_libname_832(v12);
          v8 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v14);
          sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, v8);
          v9 = (const char *)sub_1802516D0(v23);
          if ( stricmp(v9, "default") == 0 )
            sub_180249650(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              byte_1803CEDCA);
          v13 = 0;
          v11 = sub_1802FFDC0((unsigned int)v12, a2, (unsigned int)v21, (unsigned int)v23, (__int64)&v13);
          if ( v13 == 5 || v13 == 1011 || v13 == 3 || v13 == -939519992 || v13 == 55 )
          {
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
            sub_1802FEDF0(v12);
            break;
          }
          sub_18024AA60(&v14, &v25);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
          sub_1802FEDF0(v12);
        }
      }
      sub_18024AA60(&v15, &v26);
      sub_180249010((__int64)v18);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    }
    sub_180249010((__int64)v22);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  }
  return v11;
}
