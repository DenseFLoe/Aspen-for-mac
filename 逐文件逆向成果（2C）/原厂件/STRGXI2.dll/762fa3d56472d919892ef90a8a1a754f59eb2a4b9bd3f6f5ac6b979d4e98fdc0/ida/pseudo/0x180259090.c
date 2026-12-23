// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180259090(__int64 a1)
{
  __int64 result; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  __int64 v5; // rax
  char v6; // [rsp+30h] [rbp-D8h] BYREF
  char v7; // [rsp+31h] [rbp-D7h] BYREF
  char v8; // [rsp+32h] [rbp-D6h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-C0h] BYREF
  void **v12[3]; // [rsp+50h] [rbp-B8h] BYREF
  void **v13[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v16; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v17[24]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-58h]
  _BYTE v19[24]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v20[8]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v21[48]; // [rsp+D8h] [rbp-30h] BYREF

  v18 = -2;
  **(_BYTE **)(a1 + 128) = 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21, "no-net");
  **(_BYTE **)(a1 + 128) = sub_180259340(a1, v21);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  result = (unsigned int)**(char **)(a1 + 128);
  if ( **(_BYTE **)(a1 + 128) == 0 )
  {
    sub_180247F00((__int64)v12);
    sub_180247F00((__int64)v19);
    sub_180247F00((__int64)v17);
    if ( (unsigned __int8)sub_1802FB5A0(
                            (unsigned int)v12,
                            (unsigned int)v19,
                            (unsigned int)v17,
                            (unsigned int)&v8,
                            (__int64)v11,
                            (__int64)&v7) != 0
      && v8 == 0 )
    {
      sub_1802515D0(v12, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v9);
      while ( 1 )
      {
        v2 = sub_180253390(
               (__int64)v12,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v15);
        if ( !sub_18024A0F0(&v9, v2) )
          break;
        v3 = sub_18024A4F0((__int64)&v9);
        if ( (unsigned __int8)sub_180259340(a1, v3) != 0 )
        {
          **(_BYTE **)(a1 + 128) = 1;
          break;
        }
        sub_18024AA60(&v9, &v14);
      }
      if ( v7 == 0 && **(_BYTE **)(a1 + 128) == 0 )
      {
        sub_180247F00((__int64)v13);
        unknown_libname_832(&v6);
        if ( (unsigned __int8)sub_180303CD0(&v6, v13, 0) != 0 )
        {
          sub_1802515D0(
            v13,
            (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v10);
          while ( 1 )
          {
            v4 = sub_180253390(
                   (__int64)v13,
                   (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20);
            if ( !sub_18024A0F0(&v10, v4) )
              break;
            v5 = sub_18024A4F0((__int64)&v10);
            if ( (unsigned __int8)sub_180259340(a1, v5) != 0 )
            {
              **(_BYTE **)(a1 + 128) = 1;
              break;
            }
            sub_18024AA60(&v10, &v16);
          }
        }
        sub_1802FEDF0(&v6);
        sub_180249010((__int64)v13);
      }
    }
    sub_180249010((__int64)v17);
    sub_180249010((__int64)v19);
    return sub_180249010((__int64)v12);
  }
  return result;
}
