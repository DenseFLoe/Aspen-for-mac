// Hidden C++ exception states: #wind=6
char sub_1802D6970()
{
  const char *v1; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 *v3; // rax
  char *v4; // rax
  char v5; // [rsp+20h] [rbp-F8h]
  char v6; // [rsp+21h] [rbp-F7h]
  int v7; // [rsp+24h] [rbp-F4h]
  char *v8; // [rsp+28h] [rbp-F0h]
  __int64 v9; // [rsp+30h] [rbp-E8h] BYREF
  void **v10[3]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v11[4]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v13[8]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v14; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v15[8]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-70h]
  _BYTE v17[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v19[40]; // [rsp+F0h] [rbp-28h] BYREF

  v16 = -2;
  if ( byte_18054B063 == 0 )
    return 1;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  sub_1802F8900(v11);
  v1 = (const char *)sub_1802516D0(v11);
  v8 = strdup(v1);
  if ( v8[unknown_libname_263((__int64)v11) - 1] == 92 )
    v8[unknown_libname_263((__int64)v11) - 1] = 0;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, v8);
  sub_1802E7BC0(v17, v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  if ( unknown_libname_263((__int64)v12) != 0 && (unsigned int)sub_180007800("no-net") == 0 )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
    sub_180247F00((__int64)v10);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, "\n");
    v6 = sub_1802DDE30(v12, v10, v18);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    if ( v6 != 0 )
    {
      v5 = 0;
      sub_180327F60();
      v9 = *(_QWORD *)sub_1802515D0(
                        v10,
                        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
      while ( 1 )
      {
        v2 = sub_180253390(
               (__int64)v10,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v15);
        if ( !sub_18024A0F0(v2, &v9) )
          break;
        v3 = (__int64 *)unknown_libname_178((__int64)&v9);
        v4 = (char *)sub_1802516D0(v3);
        v7 = sub_1800204F0(v4);
        if ( v5 == 0 && (v7 == 19 || v7 == 150) )
        {
          if ( (unsigned int)sub_180327A80() == 0 )
            v5 = 1;
        }
        else
        {
          sub_180292E00(&v9, &v14);
        }
      }
    }
    sub_180249010((__int64)v10);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  return 1;
}
