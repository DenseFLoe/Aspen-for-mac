// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802956B0(__int64 a1)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v1; // rax
  __int64 v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  __int64 v6; // rax
  char v8; // [rsp+30h] [rbp-128h] BYREF
  char v9; // [rsp+31h] [rbp-127h] BYREF
  _BYTE v10[6]; // [rsp+32h] [rbp-126h] BYREF
  __int64 v11; // [rsp+38h] [rbp-120h] BYREF
  __int64 v12; // [rsp+40h] [rbp-118h] BYREF
  __int64 v13; // [rsp+48h] [rbp-110h] BYREF
  void **v14[2]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v18[8]; // [rsp+90h] [rbp-C8h] BYREF
  void **v19[3]; // [rsp+98h] [rbp-C0h] BYREF
  void **v20[3]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v21[8]; // [rsp+C8h] [rbp-90h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-80h] BYREF
  _BYTE v24[8]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v26[24]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v27[8]; // [rsp+108h] [rbp-50h] BYREF
  _BYTE v28[24]; // [rsp+110h] [rbp-48h] BYREF
  __int64 v29; // [rsp+128h] [rbp-30h]
  _BYTE v30[40]; // [rsp+130h] [rbp-28h] BYREF

  v29 = -2;
  sub_180293500(*(__int64 **)(a1 + 64));
  sub_180247DB0((__int64)v14);
  sub_180247DB0((__int64)v17);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, "no-net");
  sub_180295A30(a1, v30, v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  sub_180295B70(a1, v14, v17);
  sub_180247F00((__int64)v19);
  sub_180247F00((__int64)v28);
  sub_180247F00((__int64)v26);
  if ( (unsigned __int8)sub_1802FB5A0(
                          (unsigned int)v19,
                          (unsigned int)v28,
                          (unsigned int)v26,
                          (unsigned int)&v9,
                          (__int64)v18,
                          (__int64)v10) != 0
    && v9 == 0 )
  {
    sub_1802515D0(v19, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v12);
    while ( 1 )
    {
      v1 = sub_180253390(
             (__int64)v19,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v27);
      if ( !sub_18024A0F0(&v12, v1) )
        break;
      sub_180247DB0((__int64)v15);
      v2 = sub_18024A4F0((__int64)&v12);
      sub_180295A30(a1, v2, v15);
      sub_180295B70(a1, v14, v15);
      sub_180248FB0((__int64)v15);
      sub_18024AA60(&v12, &v23);
    }
    if ( v10[0] == 0 )
    {
      sub_180247F00((__int64)v20);
      unknown_libname_832(&v8);
      if ( (unsigned __int8)sub_180303CD0(&v8, v20, 0) != 0 )
      {
        sub_1802515D0(
          v20,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v13);
        while ( 1 )
        {
          v3 = sub_180253390(
                 (__int64)v20,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v21);
          if ( !sub_18024A0F0(&v13, v3) )
            break;
          sub_180247DB0((__int64)v16);
          v4 = sub_18024A4F0((__int64)&v13);
          sub_180295A30(a1, v4, v16);
          sub_180295B70(a1, v14, v16);
          sub_180248FB0((__int64)v16);
          sub_18024AA60(&v13, &v25);
        }
      }
      sub_1802FEDF0(&v8);
      sub_180249010((__int64)v20);
    }
  }
  sub_1802514F0(
    (__int64 *)v14,
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
  while ( 1 )
  {
    v5 = sub_1802532C0(
           v14,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v24);
    if ( !sub_18024A030(&v11, v5) )
      break;
    v6 = unknown_libname_1685(&v11);
    sub_180256880(*(__int64 **)(a1 + 64), v6);
    sub_18024A620(&v11, &v22);
  }
  sub_180249010((__int64)v26);
  sub_180249010((__int64)v28);
  sub_180249010((__int64)v19);
  sub_180248FB0((__int64)v17);
  return sub_180248FB0((__int64)v14);
}
